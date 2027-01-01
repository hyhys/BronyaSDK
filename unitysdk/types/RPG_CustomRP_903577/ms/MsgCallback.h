#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_MSGCALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC37110)
#define RPG_CUSTOMRP_MSGCALLBACK_PROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1EC48CA0)
#define RPG_CUSTOMRP_MSGCALLBACK_ADDMSGCREATOR_OFFSET UNITYSDK_OFFSET(0x1EC48CB0)
#define RPG_CUSTOMRP_MSGCALLBACK_PROCESS_OFFSET UNITYSDK_OFFSET(0x1EC38D20)
#define RPG_CUSTOMRP_MSGCALLBACK_FINDMSGCREATOR_OFFSET UNITYSDK_OFFSET(0x1EC373C0)
#define RPG_CUSTOMRP_MSGCALLBACK_GET_MSGCB_OFFSET UNITYSDK_OFFSET(0x1EC386A0)
#define RPG_CUSTOMRP_MSGCALLBACK_ONREADMESSAGE_OFFSET UNITYSDK_OFFSET(0x1EC48F90)
#define RPG_CUSTOMRP_MSGCALLBACK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EC492C0)

namespace RPG::CustomRP {
namespace offsets {
struct MsgCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39507u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__messagesToProcess = 0x10u;
    static constexpr ::std::size_t kField__msgCb = 0x18u;
    static constexpr ::std::size_t kField__messageCreators = 0x20u;
    static constexpr ::std::size_t kField__msgFactory = 0x28u;
    static constexpr ::std::size_t kField_m_DelayProcess = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC37110u;
    static constexpr ::std::uintptr_t kRva_ProcessMessage = 0x1EC48CA0u;
    static constexpr int kSlot_ProcessMessage = 4;
    static constexpr ::std::uintptr_t kRva_AddMsgCreator = 0x1EC48CB0u;
    static constexpr ::std::uintptr_t kRva_Process = 0x1EC38D20u;
    static constexpr ::std::uintptr_t kRva_FindMsgCreator = 0x1EC373C0u;
    static constexpr ::std::uintptr_t kRva_get_MsgCb = 0x1EC386A0u;
    static constexpr ::std::uintptr_t kRva_m_OnReadMessage = 0x1EC48F90u;
    static constexpr int kSlot_m_OnReadMessage = 5;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EC492C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MsgCallback_TypeDefinitionIndex = 39507u;
#pragma pack(push, 1)
class MsgCallback : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::IRPMessage*>* _messagesToProcess; // 0x10
    ::Il2CppObject* _msgCb; // 0x18
    ::Il2CppDictionary<::System::String*, ::RPG::CustomRP::IRPMsgCreator*>* _messageCreators; // 0x20
    ::RPG::CustomRP::IMsgFactory* _msgFactory; // 0x28
    ::System::Boolean m_DelayProcess; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC37110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::RPG::CustomRP::IMsgFactory* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::CustomRP::IMsgFactory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ProcessMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ProcessMessage { static constexpr ::std::uintptr_t rva = 0x1EC48CA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ProcessMessage"; using Fn = Fn_ProcessMessage; };
    ::System::Void ProcessMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_PROCESSMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_PROCESSMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ProcessMessage() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AddMsgCreator = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMsgCreator*, const ::MethodInfo*);
    struct Hook_AddMsgCreator { static constexpr ::std::uintptr_t rva = 0x1EC48CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMsgCreator"; using Fn = Fn_AddMsgCreator; };
    ::System::Void AddMsgCreator(::RPG::CustomRP::IRPMsgCreator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_ADDMSGCREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMsgCreator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_ADDMSGCREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Process = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0x1EC38D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Void Process(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_PROCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_PROCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindMsgCreator = ::RPG::CustomRP::IRPMsgCreator* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindMsgCreator { static constexpr ::std::uintptr_t rva = 0x1EC373C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMsgCreator"; using Fn = Fn_FindMsgCreator; };
    ::RPG::CustomRP::IRPMsgCreator* FindMsgCreator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_FINDMSGCREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::IRPMsgCreator* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_FINDMSGCREATOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MsgCb = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MsgCb { static constexpr ::std::uintptr_t rva = 0x1EC386A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MsgCb"; using Fn = Fn_get_MsgCb; };
    ::Il2CppObject* get_MsgCb(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_GET_MSGCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_GET_MSGCB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnReadMessage = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_m_OnReadMessage { static constexpr ::std::uintptr_t rva = 0x1EC48F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "_OnReadMessage"; using Fn = Fn_m_OnReadMessage; };
    ::System::Void m_OnReadMessage(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_ONREADMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_ONREADMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnReadMessage(::RPG::CustomRP::IRPMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EC492C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MSGCALLBACK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MSGCALLBACK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MsgCallback) == 0x38, "MsgCallback size mismatch");
static_assert(offsetof(MsgCallback, _messagesToProcess) == 0x10, "MsgCallback._messagesToProcess offset mismatch");
static_assert(offsetof(MsgCallback, _msgCb) == 0x18, "MsgCallback._msgCb offset mismatch");
static_assert(offsetof(MsgCallback, _messageCreators) == 0x20, "MsgCallback._messageCreators offset mismatch");
static_assert(offsetof(MsgCallback, _msgFactory) == 0x28, "MsgCallback._msgFactory offset mismatch");
static_assert(offsetof(MsgCallback, m_DelayProcess) == 0x30, "MsgCallback.m_DelayProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
