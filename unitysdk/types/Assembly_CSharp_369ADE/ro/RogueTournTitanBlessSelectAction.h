#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF46EA10)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF46E950)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF46E960)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_SELECTTITANBLESSES_OFFSET UNITYSDK_OFFSET(0xF46E970)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_SELECTTITANBLESSES_OFFSET UNITYSDK_OFFSET(0xF46E980)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CERTAINTITANBLESS_OFFSET UNITYSDK_OFFSET(0xF46E990)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CERTAINTITANBLESS_OFFSET UNITYSDK_OFFSET(0xF46E9A0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF46E9B0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF46E9C0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CURRENTUSEDREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF46E9D0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CURRENTUSEDREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF46E9E0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_MAXREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF46E9F0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_MAXREROLLCNT_OFFSET UNITYSDK_OFFSET(0xF46EA00)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF46F070)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF46F0D0)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF46F110)
#define RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CONSTRUCT_OFFSET UNITYSDK_OFFSET(0xF46EA80)

namespace RPG::Client {
namespace offsets {
struct RogueTournTitanBlessSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70215u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CertainTitanBless_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SelectTitanBlesses_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CurrentUsedRerollCnt_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MaxRerollCnt_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF46EA10u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF46E950u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF46E960u;
    static constexpr ::std::uintptr_t kRva_get_SelectTitanBlesses = 0xF46E970u;
    static constexpr ::std::uintptr_t kRva_set_SelectTitanBlesses = 0xF46E980u;
    static constexpr ::std::uintptr_t kRva_get_CertainTitanBless = 0xF46E990u;
    static constexpr ::std::uintptr_t kRva_set_CertainTitanBless = 0xF46E9A0u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF46E9B0u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF46E9C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentUsedRerollCnt = 0xF46E9D0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentUsedRerollCnt = 0xF46E9E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRerollCnt = 0xF46E9F0u;
    static constexpr ::std::uintptr_t kRva_set_MaxRerollCnt = 0xF46EA00u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF46F070u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF46F0D0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF46F110u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_m_Construct = 0xF46EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournTitanBlessSelectAction_TypeDefinitionIndex = 70215u;
#pragma pack(push, 1)
class RogueTournTitanBlessSelectAction : public ::Il2CppObject {
public:
    ::RPG::Client::RogueTournTitanBless* m_CertainTitanBless_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* m_SelectTitanBlesses_k_u_BackingField; // 0x18
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x20
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x24
    ::System::UInt32 m_CurrentUsedRerollCnt_k_u_BackingField; // 0x28
    ::System::UInt32 m_MaxRerollCnt_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::KPOFAPDKBJA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF46EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::KPOFAPDKBJA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::KPOFAPDKBJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF46E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF46E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectTitanBlesses = ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectTitanBlesses { static constexpr ::std::uintptr_t rva = 0xF46E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectTitanBlesses"; using Fn = Fn_get_SelectTitanBlesses; };
    ::Il2CppList<::RPG::Client::RogueTournTitanBless*>* get_SelectTitanBlesses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_SELECTTITANBLESSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTournTitanBless*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_SELECTTITANBLESSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectTitanBlesses = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTournTitanBless*>*, const ::MethodInfo*);
    struct Hook_set_SelectTitanBlesses { static constexpr ::std::uintptr_t rva = 0xF46E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectTitanBlesses"; using Fn = Fn_set_SelectTitanBlesses; };
    ::System::Void set_SelectTitanBlesses(::Il2CppList<::RPG::Client::RogueTournTitanBless*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_SELECTTITANBLESSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTournTitanBless*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_SELECTTITANBLESSES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CertainTitanBless = ::RPG::Client::RogueTournTitanBless* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertainTitanBless { static constexpr ::std::uintptr_t rva = 0xF46E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertainTitanBless"; using Fn = Fn_get_CertainTitanBless; };
    ::RPG::Client::RogueTournTitanBless* get_CertainTitanBless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CERTAINTITANBLESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBless* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CERTAINTITANBLESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CertainTitanBless = ::System::Void (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*);
    struct Hook_set_CertainTitanBless { static constexpr ::std::uintptr_t rva = 0xF46E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CertainTitanBless"; using Fn = Fn_set_CertainTitanBless; };
    ::System::Void set_CertainTitanBless(::RPG::Client::RogueTournTitanBless* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CERTAINTITANBLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournTitanBless*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CERTAINTITANBLESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF46E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF46E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentUsedRerollCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentUsedRerollCnt { static constexpr ::std::uintptr_t rva = 0xF46E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentUsedRerollCnt"; using Fn = Fn_get_CurrentUsedRerollCnt; };
    ::System::UInt32 get_CurrentUsedRerollCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CURRENTUSEDREROLLCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_CURRENTUSEDREROLLCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentUsedRerollCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentUsedRerollCnt { static constexpr ::std::uintptr_t rva = 0xF46E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentUsedRerollCnt"; using Fn = Fn_set_CurrentUsedRerollCnt; };
    ::System::Void set_CurrentUsedRerollCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CURRENTUSEDREROLLCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_CURRENTUSEDREROLLCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxRerollCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRerollCnt { static constexpr ::std::uintptr_t rva = 0xF46E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRerollCnt"; using Fn = Fn_get_MaxRerollCnt; };
    ::System::UInt32 get_MaxRerollCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_MAXREROLLCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GET_MAXREROLLCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRerollCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRerollCnt { static constexpr ::std::uintptr_t rva = 0xF46EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRerollCnt"; using Fn = Fn_set_MaxRerollCnt; };
    ::System::Void set_MaxRerollCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_MAXREROLLCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_SET_MAXREROLLCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::KPOFAPDKBJA*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF46F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::KPOFAPDKBJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPOFAPDKBJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF46F0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF46F110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_Construct = ::System::Void (*)(void*, ::KPOFAPDKBJA*, const ::MethodInfo*);
    struct Hook_m_Construct { static constexpr ::std::uintptr_t rva = 0xF46EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Construct"; using Fn = Fn_m_Construct; };
    ::System::Void m_Construct(::KPOFAPDKBJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPOFAPDKBJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNTITANBLESSSELECTACTION_CONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournTitanBlessSelectAction) == 0x30, "RogueTournTitanBlessSelectAction size mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_CertainTitanBless_k_u_BackingField) == 0x10, "RogueTournTitanBlessSelectAction.m_CertainTitanBless_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_SelectTitanBlesses_k_u_BackingField) == 0x18, "RogueTournTitanBlessSelectAction.m_SelectTitanBlesses_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_HintID_k_u_BackingField) == 0x20, "RogueTournTitanBlessSelectAction.m_HintID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_RogueActionID_k_u_BackingField) == 0x24, "RogueTournTitanBlessSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_CurrentUsedRerollCnt_k_u_BackingField) == 0x28, "RogueTournTitanBlessSelectAction.m_CurrentUsedRerollCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournTitanBlessSelectAction, m_MaxRerollCnt_k_u_BackingField) == 0x2C, "RogueTournTitanBlessSelectAction.m_MaxRerollCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
