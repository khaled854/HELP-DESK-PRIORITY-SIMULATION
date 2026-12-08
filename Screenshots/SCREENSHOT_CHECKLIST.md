# Screenshot Checklist for Project Documentation
## CS212 - Project #89 - Help Desk Priority Simulation

**Purpose**: Capture 10-15 screenshots demonstrating the working application for the PDF documentation.

**Status**: ⚠️ **HUMAN CAPTURE REQUIRED**

---

## Instructions

1. Run the program: `cd Source_Code && ./HelpDesk.exe`
2. For each screenshot below:
   - Follow the menu path
   - Perform the action
   - Press `Win + Shift + S` (Windows Snip & Sketch) or use Print Screen
   - Save as `screenshot_01.png`, `screenshot_02.png`, etc.
   - Save in this `Screenshots/` folder

3. Verify screenshots are clear and readable
4. Add screenshots to PDF documentation in appropriate sections

---

## Required Screenshots (Minimum 10)

### Screenshot 1: Main Menu ✅
**Menu Path**: Program Start  
**Action**: Just display the main menu  
**Shows**: 
- Help Desk Priority Simulation title
- CS212 - Data Structures Project
- Main menu with 7 options (1-6 + 0 for Exit)

**Save as**: `screenshot_01_main_menu.png`

---

### Screenshot 2: Create Request ✅
**Menu Path**: 1 (Request Management) → 1 (Create New Request)  
**Action**: Create a request with:
- Customer name: "Ahmed Ali"
- Issue type: "Server Down"
- Description: "Production server not responding"
- Priority: 1 (High)

**Shows**:
- Input prompts
- Successful request creation
- Generated Request ID

**Save as**: `screenshot_02_create_request.png`

---

### Screenshot 3: Add Agent ✅
**Menu Path**: 2 (Agent Management) → 1 (Add New Agent)  
**Action**: Add an agent:
- Agent ID: 1
- Name: "Sara Mohamed"
- Specialization: "Hardware"
- Email: "sara@example.com"
- Phone: "0123456789"

**Shows**:
- Input prompts
- Successful agent addition
- Agent details displayed

**Save as**: `screenshot_03_add_agent.png`

---

### Screenshot 4: View Pending Requests (Queue) ✅
**Menu Path**: After creating 2-3 requests with different priorities, go to:  
1 (Request Management) → 5 (View Pending Requests)

**Action**: Create requests with priorities 3, 1, 2 first, then view queue

**Shows**:
- Priority Queue display
- [NEXT] indicator on highest priority
- Multiple requests with priority numbers
- Queue demonstrates priority ordering

**Save as**: `screenshot_04_pending_queue.png`

---

### Screenshot 5: Process Request (Priority Dequeue) ✅
**Menu Path**: 1 (Request Management) → 2 (Process Next Request)

**Action**: Process the next request (highest priority)

**Shows**:
- Request details being processed
- Agent assignment
- Status change to "InProgress"
- Demonstrates priority-based dequeue

**Save as**: `screenshot_05_process_request.png`

---

### Screenshot 6: Escalate Request (Stack) ✅
**Menu Path**: 1 (Request Management) → 4 (Escalate Request)

**Action**: Escalate a request:
- Request ID: (choose existing)
- Agent name: "Sara Mohamed"
- Reason: "Customer VIP - urgent attention needed"

**Shows**:
- Escalation confirmation
- Push operation to Stack

**Save as**: `screenshot_06_escalate_request.png`

---

### Screenshot 7: View Escalations (Stack Display) ✅
**Menu Path**: After escalating 2-3 requests, go to:  
1 (Request Management) → 6 (View Escalations)

**Shows**:
- Stack display (LIFO order)
- Multiple escalations
- Position numbers
- Request details, reasons, timestamps

**Save as**: `screenshot_07_view_escalations.png`

---

### Screenshot 8: View All Agents (LinkedList) ✅
**Menu Path**: 2 (Agent Management) → 3 (View All Agents)

**Action**: After adding 2-3 agents, view the list

**Shows**:
- LinkedList display
- Agent table with columns:
  - ID, Name, Specialization, Email, Phone
  - Assigned requests count
  - Availability status

**Save as**: `screenshot_08_view_agents.png`

---

### Screenshot 9: Search Request by ID (BST) ✅
**Menu Path**: 4 (Search Operations) → 1 (Search Request by ID)

**Action**: Search for an existing request ID

**Shows**:
- Input prompt for ID
- "Request found!" message
- Request details from BST
- Demonstrates BST search operation

**Save as**: `screenshot_09_search_request_bst.png`

---

### Screenshot 10: Linear Search Agent ✅
**Menu Path**: 4 (Search Operations) → 2 (Search Agent by Name)

**Action**: Search for agent "Sara Mohamed"

**Shows**:
- Search prompt
- "Agent found!" message
- Complete agent details
- Demonstrates linear search in LinkedList

**Save as**: `screenshot_10_linear_search_agent.png`

---

### Screenshot 11: Resolve Request ✅
**Menu Path**: 1 (Request Management) → 3 (Resolve Request)

**Action**: Resolve a processed request

**Shows**:
- Request ID input
- "Request RESOLVED!" confirmation
- Resolution timestamp
- Total resolved count
- Demonstrates BST update + agent freeing

**Save as**: `screenshot_11_resolve_request.png`

---

### Screenshot 12: Display Statistics ✅
**Menu Path**: 5 (Display Statistics)

**Action**: View system statistics after several operations

**Shows**:
- Total requests created
- Pending requests
- Resolved requests
- Escalated requests
- Total agents
- Requests in BST
- Resolution rate percentage

**Save as**: `screenshot_12_statistics.png`

---

### Screenshot 13: Input Validation - Invalid Input ✅
**Menu Path**: Try entering letters when prompted for a number

**Action**: At main menu, type "abc" instead of a number

**Shows**:
- Error message: "Please enter a number."
- Prompt repeats
- Demonstrates input validation

**Save as**: `screenshot_13_input_validation_error.png`

---

### Screenshot 14: Input Validation - Out of Range ✅
**Menu Path**: Try entering number outside valid range

**Action**: At main menu, type "99"

**Shows**:
- Error message: "Please enter a number between 0 and 6."
- Prompt repeats
- Demonstrates range validation

**Save as**: `screenshot_14_input_validation_range.png`

---

### Screenshot 15: Test Suite Results ✅
**Menu Path**: 6 (Run System Tests)

**Action**: Run the automated test suite

**Shows**:
- Test execution output
- [PASS] indicators
- Test categories (Stack, Queue, LinkedList, BST, Integration, Algorithms, Edge Cases, Validation)
- Final result: "49 passed, 0 failed"
- Demonstrates comprehensive testing

**Save as**: `screenshot_15_test_suite_results.png`

---

## Optional Additional Screenshots

### Screenshot 16: Agent Assignment (Optional)
**Menu Path**: 2 (Agent Management) → 4 (Assign Agent to Request)  
**Shows**: Manual agent assignment feature

### Screenshot 17: Process Escalation (Optional)
**Menu Path**: 1 (Request Management) → 7 (Process Latest Escalation)  
**Shows**: Stack pop operation (LIFO)

### Screenshot 18: Error Handling - Remove Busy Agent (Optional)
**Menu Path**: Try to remove an agent with assigned requests  
**Shows**: Safety check preventing deletion

### Screenshot 19: View All Requests (BST Traversal) (Optional)
**Menu Path**: 3 (View Operations) → 2 (View All Requests)  
**Shows**: BST inorder traversal

### Screenshot 20: Empty Structure Handling (Optional)
**Menu Path**: Try to process request when queue is empty  
**Shows**: "No pending requests to process" message

---

## Screenshot Quality Guidelines

✅ **DO**:
- Capture full console window
- Ensure text is readable (at least 12pt font size visible)
- Show relevant output (not just prompts)
- Include context (menu path visible if possible)
- Save in PNG format for best quality
- Use descriptive filenames

❌ **DON'T**:
- Crop too tightly (lose context)
- Use low resolution (blurry text)
- Include unrelated windows/desktop
- Take photos of screen (use screenshot tool)
- Save in JPEG (compression artifacts)

---

## Verification Checklist

Before completing, verify you have:
- [ ] At least 10 screenshots captured
- [ ] All key features demonstrated:
  - [ ] Stack (escalations)
  - [ ] Queue (priority ordering)
  - [ ] LinkedList (agents)
  - [ ] BST (search)
  - [ ] Integration (request lifecycle)
  - [ ] Input validation
  - [ ] Test results
- [ ] All screenshots are clear and readable
- [ ] Filenames match the checklist
- [ ] Screenshots saved in `Screenshots/` folder

---

## Next Steps After Capture

1. ✅ Verify all screenshots are saved
2. ✅ Open `Report/PROJECT_DOCUMENTATION_TEMPLATE.md`
3. ✅ Convert template to Word/Google Docs
4. ✅ Insert screenshots in appropriate sections:
   - Section 10: Code Snippets & Screenshots
   - Section 11: Screenshots (dedicated section)
   - Section 12: Testing & Results
5. ✅ Add captions explaining what each screenshot shows
6. ✅ Format document professionally
7. ✅ Export as PDF: `Project_Documentation_Team89.pdf`
8. ✅ Upload PDF to `Report/` folder in GitHub

---

## Estimated Time

**Total Time**: 15-20 minutes  
- Setup and run program: 2 minutes
- Capture 15 screenshots: 10-12 minutes
- Verify and organize: 3-5 minutes

---

## Tips for Efficiency

1. Plan your sequence before starting
2. Have the program running in one window
3. Have screenshot tool ready (Win+Shift+S)
4. Work through screenshots in order
5. Don't restart program unless necessary
6. Save immediately after each capture

---

**Status**: ⚠️ AWAITING HUMAN CAPTURE  
**Priority**: HIGH  
**Deadline**: Before PDF creation (by December 12, 2026)

---

**Last Updated**: December 8, 2026  
**Team**: 89  
**Project**: Help Desk Priority Simulation - CS212
