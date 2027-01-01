#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E4E40)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3E4E00)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3E4E10)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_AFFIXLIST_OFFSET UNITYSDK_OFFSET(0xE3E4E20)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_AFFIXLIST_OFFSET UNITYSDK_OFFSET(0xE3E4E30)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE3E5130)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE3E5170)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE3E5340)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE3E5440)
#define RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETCANDIDATEAFFIXES_OFFSET UNITYSDK_OFFSET(0xE3E4EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightAffixDropSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67890u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_AffixList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E4E40u;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE3E4E00u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE3E4E10u;
    static constexpr ::std::uintptr_t kRva_get_AffixList = 0xE3E4E20u;
    static constexpr ::std::uintptr_t kRva_set_AffixList = 0xE3E4E30u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE3E5130u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Select = 0xE3E5170u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE3E5340u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE3E5440u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_GetCandidateAffixes = 0xE3E4EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAffixDropSelectAction_TypeDefinitionIndex = 67890u;
#pragma pack(push, 1)
class GridFightAffixDropSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightAffixDropSelectAction__u_u_c;
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppObject* m_AffixList_k_u_BackingField; // 0x28
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE3E4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE3E4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffixList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffixList { static constexpr ::std::uintptr_t rva = 0xE3E4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffixList"; using Fn = Fn_get_AffixList; };
    ::Il2CppObject* get_AffixList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_AFFIXLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GET_AFFIXLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AffixList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AffixList { static constexpr ::std::uintptr_t rva = 0xE3E4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AffixList"; using Fn = Fn_set_AffixList; };
    ::System::Void set_AffixList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_AFFIXLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SET_AFFIXLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE3E5130u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE3E5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE3E5340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE3E5440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_GetCandidateAffixes = ::Il2CppObject* (*)(::HFCFMFONGIE*, const ::MethodInfo*);
    struct Hook_m_GetCandidateAffixes { static constexpr ::std::uintptr_t rva = 0xE3E4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidateAffixes"; using Fn = Fn_m_GetCandidateAffixes; };
    static ::Il2CppObject* m_GetCandidateAffixes(::HFCFMFONGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETCANDIDATEAFFIXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::HFCFMFONGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAFFIXDROPSELECTACTION_GETCANDIDATEAFFIXES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAffixDropSelectAction) == 0x38, "GridFightAffixDropSelectAction size mismatch");
static_assert(offsetof(GridFightAffixDropSelectAction, m_HandleUI) == 0x20, "GridFightAffixDropSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightAffixDropSelectAction, m_AffixList_k_u_BackingField) == 0x28, "GridFightAffixDropSelectAction.m_AffixList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAffixDropSelectAction, m_ActionID_k_u_BackingField) == 0x30, "GridFightAffixDropSelectAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
