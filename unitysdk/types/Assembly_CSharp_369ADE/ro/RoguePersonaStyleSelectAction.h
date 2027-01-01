#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D3880)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_STYLELIST_OFFSET UNITYSDK_OFFSET(0xF3D3800)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_STYLELIST_OFFSET UNITYSDK_OFFSET(0xF3D3810)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_USEDREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D3820)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_USEDREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D3830)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_MAXREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D3840)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_MAXREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D3850)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_ISDISABLEREROLL_OFFSET UNITYSDK_OFFSET(0xF3D3860)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_ISDISABLEREROLL_OFFSET UNITYSDK_OFFSET(0xF3D3870)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF3D3990)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3D3A40)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3D3A80)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF3D3920)
#define RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SETUPSTYLELIST_OFFSET UNITYSDK_OFFSET(0xF3D3AD0)

namespace RPG::Client {
namespace offsets {
struct RoguePersonaStyleSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StyleList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDisableReroll_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueActionID = 0x1Cu;
    static constexpr ::std::size_t kField_m_UsedRerollCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxRerollCount_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D3880u;
    static constexpr ::std::uintptr_t kRva_get_StyleList = 0xF3D3800u;
    static constexpr ::std::uintptr_t kRva_set_StyleList = 0xF3D3810u;
    static constexpr ::std::uintptr_t kRva_get_UsedRerollCount = 0xF3D3820u;
    static constexpr ::std::uintptr_t kRva_set_UsedRerollCount = 0xF3D3830u;
    static constexpr ::std::uintptr_t kRva_get_MaxRerollCount = 0xF3D3840u;
    static constexpr ::std::uintptr_t kRva_set_MaxRerollCount = 0xF3D3850u;
    static constexpr ::std::uintptr_t kRva_get_IsDisableReroll = 0xF3D3860u;
    static constexpr ::std::uintptr_t kRva_set_IsDisableReroll = 0xF3D3870u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF3D3990u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3D3A40u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF3D3A80u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF3D3920u;
    static constexpr ::std::uintptr_t kRva_m_SetupStyleList = 0xF3D3AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoguePersonaStyleSelectAction_TypeDefinitionIndex = 70187u;
#pragma pack(push, 1)
class RoguePersonaStyleSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* m_StyleList_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDisableReroll_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_RogueActionID; // 0x1C
    ::System::UInt32 m_UsedRerollCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxRerollCount_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::PGMIABHEJNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::PGMIABHEJNB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::PGMIABHEJNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StyleList = ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleList { static constexpr ::std::uintptr_t rva = 0xF3D3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleList"; using Fn = Fn_get_StyleList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* get_StyleList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_STYLELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_STYLELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>*, const ::MethodInfo*);
    struct Hook_set_StyleList { static constexpr ::std::uintptr_t rva = 0xF3D3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleList"; using Fn = Fn_set_StyleList; };
    ::System::Void set_StyleList(::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_STYLELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaStyle*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_STYLELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedRerollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedRerollCount"; using Fn = Fn_get_UsedRerollCount; };
    ::System::UInt32 get_UsedRerollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_USEDREROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_USEDREROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedRerollCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsedRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedRerollCount"; using Fn = Fn_set_UsedRerollCount; };
    ::System::Void set_UsedRerollCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_USEDREROLLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_USEDREROLLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRerollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRerollCount"; using Fn = Fn_get_MaxRerollCount; };
    ::System::UInt32 get_MaxRerollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_MAXREROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_MAXREROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRerollCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRerollCount"; using Fn = Fn_set_MaxRerollCount; };
    ::System::Void set_MaxRerollCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_MAXREROLLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_MAXREROLLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisableReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisableReroll { static constexpr ::std::uintptr_t rva = 0xF3D3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisableReroll"; using Fn = Fn_get_IsDisableReroll; };
    ::System::Boolean get_IsDisableReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_ISDISABLEREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GET_ISDISABLEREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisableReroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisableReroll { static constexpr ::std::uintptr_t rva = 0xF3D3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisableReroll"; using Fn = Fn_set_IsDisableReroll; };
    ::System::Void set_IsDisableReroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_ISDISABLEREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SET_ISDISABLEREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::PGMIABHEJNB*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF3D3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::PGMIABHEJNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGMIABHEJNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3D3A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3D3A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::PGMIABHEJNB*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF3D3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::PGMIABHEJNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGMIABHEJNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupStyleList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupStyleList { static constexpr ::std::uintptr_t rva = 0xF3D3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStyleList"; using Fn = Fn_m_SetupStyleList; };
    ::System::Void m_SetupStyleList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SETUPSTYLELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLESELECTACTION_SETUPSTYLELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoguePersonaStyleSelectAction) == 0x28, "RoguePersonaStyleSelectAction size mismatch");
static_assert(offsetof(RoguePersonaStyleSelectAction, m_StyleList_k_u_BackingField) == 0x10, "RoguePersonaStyleSelectAction.m_StyleList_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleSelectAction, m_IsDisableReroll_k_u_BackingField) == 0x18, "RoguePersonaStyleSelectAction.m_IsDisableReroll_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleSelectAction, m_RogueActionID) == 0x1C, "RoguePersonaStyleSelectAction.m_RogueActionID offset mismatch");
static_assert(offsetof(RoguePersonaStyleSelectAction, m_UsedRerollCount_k_u_BackingField) == 0x20, "RoguePersonaStyleSelectAction.m_UsedRerollCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleSelectAction, m_MaxRerollCount_k_u_BackingField) == 0x24, "RoguePersonaStyleSelectAction.m_MaxRerollCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
