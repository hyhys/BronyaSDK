#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D3000)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_STYLEGIFTLIST_OFFSET UNITYSDK_OFFSET(0xF3D2E80)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_STYLEGIFTLIST_OFFSET UNITYSDK_OFFSET(0xF3D2E90)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_MAXREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D2EA0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_MAXREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D2EB0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_REMAINREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D2EC0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_REMAINREROLLCOUNT_OFFSET UNITYSDK_OFFSET(0xF3D2ED0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0xF3D2EE0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_FORCESELECTGIFTID_OFFSET UNITYSDK_OFFSET(0xF3D2F70)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_FORCESELECTGIFTID_OFFSET UNITYSDK_OFFSET(0xF3D2F80)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISFORCESELECT_OFFSET UNITYSDK_OFFSET(0xF3D2F90)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISDISABLEREROLL_OFFSET UNITYSDK_OFFSET(0xF3D2FE0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_ISDISABLEREROLL_OFFSET UNITYSDK_OFFSET(0xF3D2FF0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF3D3110)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3D3210)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3D3250)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF3D30A0)
#define RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SETUPSTYLEGIFTLIST_OFFSET UNITYSDK_OFFSET(0xF3D32A0)

namespace RPG::Client {
namespace offsets {
struct RoguePersonaStyleGiftSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70186u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StyleGiftList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ForceSelectGiftID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueActionID = 0x1Cu;
    static constexpr ::std::size_t kField_m_MaxRerollCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsDisableReroll_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RemainRerollCount_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D3000u;
    static constexpr ::std::uintptr_t kRva_get_StyleGiftList = 0xF3D2E80u;
    static constexpr ::std::uintptr_t kRva_set_StyleGiftList = 0xF3D2E90u;
    static constexpr ::std::uintptr_t kRva_get_MaxRerollCount = 0xF3D2EA0u;
    static constexpr ::std::uintptr_t kRva_set_MaxRerollCount = 0xF3D2EB0u;
    static constexpr ::std::uintptr_t kRva_get_RemainRerollCount = 0xF3D2EC0u;
    static constexpr ::std::uintptr_t kRva_set_RemainRerollCount = 0xF3D2ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsCore = 0xF3D2EE0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSelectGiftID = 0xF3D2F70u;
    static constexpr ::std::uintptr_t kRva_set_ForceSelectGiftID = 0xF3D2F80u;
    static constexpr ::std::uintptr_t kRva_get_IsForceSelect = 0xF3D2F90u;
    static constexpr ::std::uintptr_t kRva_get_IsDisableReroll = 0xF3D2FE0u;
    static constexpr ::std::uintptr_t kRva_set_IsDisableReroll = 0xF3D2FF0u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF3D3110u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3D3210u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF3D3250u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF3D30A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupStyleGiftList = 0xF3D32A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoguePersonaStyleGiftSelectAction_TypeDefinitionIndex = 70186u;
#pragma pack(push, 1)
class RoguePersonaStyleGiftSelectAction : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>* m_StyleGiftList_k_u_BackingField; // 0x10
    ::System::UInt32 m_ForceSelectGiftID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RogueActionID; // 0x1C
    ::System::UInt32 m_MaxRerollCount_k_u_BackingField; // 0x20
    ::System::Boolean m_IsDisableReroll_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_RemainRerollCount_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::OHJJMCMJEHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::OHJJMCMJEHL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::OHJJMCMJEHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StyleGiftList = ::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleGiftList { static constexpr ::std::uintptr_t rva = 0xF3D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleGiftList"; using Fn = Fn_get_StyleGiftList; };
    ::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>* get_StyleGiftList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_STYLEGIFTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_STYLEGIFTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleGiftList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>*, const ::MethodInfo*);
    struct Hook_set_StyleGiftList { static constexpr ::std::uintptr_t rva = 0xF3D2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleGiftList"; using Fn = Fn_set_StyleGiftList; };
    ::System::Void set_StyleGiftList(::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_STYLEGIFTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::IRogueTournPersonaStyleGift*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_STYLEGIFTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRerollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D2EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRerollCount"; using Fn = Fn_get_MaxRerollCount; };
    ::System::UInt32 get_MaxRerollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_MAXREROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_MAXREROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRerollCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRerollCount"; using Fn = Fn_set_MaxRerollCount; };
    ::System::Void set_MaxRerollCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_MAXREROLLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_MAXREROLLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainRerollCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainRerollCount"; using Fn = Fn_get_RemainRerollCount; };
    ::System::UInt32 get_RemainRerollCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_REMAINREROLLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_REMAINREROLLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainRerollCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainRerollCount { static constexpr ::std::uintptr_t rva = 0xF3D2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainRerollCount"; using Fn = Fn_set_RemainRerollCount; };
    ::System::Void set_RemainRerollCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_REMAINREROLLCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_REMAINREROLLCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCore { static constexpr ::std::uintptr_t rva = 0xF3D2EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCore"; using Fn = Fn_get_IsCore; };
    ::System::Boolean get_IsCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSelectGiftID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSelectGiftID { static constexpr ::std::uintptr_t rva = 0xF3D2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForceSelectGiftID"; using Fn = Fn_get_ForceSelectGiftID; };
    ::System::UInt32 get_ForceSelectGiftID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_FORCESELECTGIFTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_FORCESELECTGIFTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForceSelectGiftID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ForceSelectGiftID { static constexpr ::std::uintptr_t rva = 0xF3D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForceSelectGiftID"; using Fn = Fn_set_ForceSelectGiftID; };
    ::System::Void set_ForceSelectGiftID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_FORCESELECTGIFTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_FORCESELECTGIFTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForceSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForceSelect { static constexpr ::std::uintptr_t rva = 0xF3D2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForceSelect"; using Fn = Fn_get_IsForceSelect; };
    ::System::Boolean get_IsForceSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISFORCESELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISFORCESELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisableReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisableReroll { static constexpr ::std::uintptr_t rva = 0xF3D2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisableReroll"; using Fn = Fn_get_IsDisableReroll; };
    ::System::Boolean get_IsDisableReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISDISABLEREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GET_ISDISABLEREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDisableReroll = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDisableReroll { static constexpr ::std::uintptr_t rva = 0xF3D2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDisableReroll"; using Fn = Fn_set_IsDisableReroll; };
    ::System::Void set_IsDisableReroll(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_ISDISABLEREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SET_ISDISABLEREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::OHJJMCMJEHL*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF3D3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::OHJJMCMJEHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHJJMCMJEHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3D3210u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3D3250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::OHJJMCMJEHL*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF3D30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::OHJJMCMJEHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHJJMCMJEHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupStyleGiftList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupStyleGiftList { static constexpr ::std::uintptr_t rva = 0xF3D32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupStyleGiftList"; using Fn = Fn_m_SetupStyleGiftList; };
    ::System::Void m_SetupStyleGiftList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SETUPSTYLEGIFTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEPERSONASTYLEGIFTSELECTACTION_SETUPSTYLEGIFTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoguePersonaStyleGiftSelectAction) == 0x30, "RoguePersonaStyleGiftSelectAction size mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_StyleGiftList_k_u_BackingField) == 0x10, "RoguePersonaStyleGiftSelectAction.m_StyleGiftList_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_ForceSelectGiftID_k_u_BackingField) == 0x18, "RoguePersonaStyleGiftSelectAction.m_ForceSelectGiftID_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_RogueActionID) == 0x1C, "RoguePersonaStyleGiftSelectAction.m_RogueActionID offset mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_MaxRerollCount_k_u_BackingField) == 0x20, "RoguePersonaStyleGiftSelectAction.m_MaxRerollCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_IsDisableReroll_k_u_BackingField) == 0x24, "RoguePersonaStyleGiftSelectAction.m_IsDisableReroll_k_u_BackingField offset mismatch");
static_assert(offsetof(RoguePersonaStyleGiftSelectAction, m_RemainRerollCount_k_u_BackingField) == 0x28, "RoguePersonaStyleGiftSelectAction.m_RemainRerollCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
