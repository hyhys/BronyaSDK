#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE543450)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET UNITYSDK_OFFSET(0xE542A20)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET_2 UNITYSDK_OFFSET(0xE51FD20)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNCFINISH_OFFSET UNITYSDK_OFFSET(0xE542D80)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE542FF0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_CURRENTACTION_OFFSET UNITYSDK_OFFSET(0xE543040)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASSELECTION_OFFSET UNITYSDK_OFFSET(0xE543080)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5430D0)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_TRAITPENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xE543220)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_MONSTERHPSETACTION_OFFSET UNITYSDK_OFFSET(0xE543290)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPORTALBUFFSELECTION_OFFSET UNITYSDK_OFFSET(0xE543300)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASTRAITPENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xE543370)
#define RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPENDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xE5433E0)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingSelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentAction = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE543450u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE542A20u;
    static constexpr ::std::uintptr_t kRva_Sync_2 = 0xE51FD20u;
    static constexpr ::std::uintptr_t kRva_SyncFinish = 0xE542D80u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE542FF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAction = 0xE543040u;
    static constexpr ::std::uintptr_t kRva_get_HasSelection = 0xE543080u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5430D0u;
    static constexpr ::std::uintptr_t kRva_get_TraitPendingSelection = 0xE543220u;
    static constexpr ::std::uintptr_t kRva_get_MonsterHPSetAction = 0xE543290u;
    static constexpr ::std::uintptr_t kRva_get_HasPortalBuffSelection = 0xE543300u;
    static constexpr ::std::uintptr_t kRva_get_HasTraitPendingSelection = 0xE543370u;
    static constexpr ::std::uintptr_t kRva_get_HasPendingSelection = 0xE5433E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingSelection_TypeDefinitionIndex = 67333u;
#pragma pack(push, 1)
class GridFightPendingSelection : public ::Il2CppObject {
public:
    ::BGLJLMPKHCI* m_CurrentAction; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE543450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BGLJLMPKHCI*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE542A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BGLJLMPKHCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGLJLMPKHCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync_2 = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_Sync_2 { static constexpr ::std::uintptr_t rva = 0xE51FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync_2; };
    ::System::Void Sync_2(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncFinish = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinish { static constexpr ::std::uintptr_t rva = 0xE542D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinish"; using Fn = Fn_SyncFinish; };
    ::System::Void SyncFinish(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNCFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_SYNCFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE542FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAction = ::BGLJLMPKHCI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAction { static constexpr ::std::uintptr_t rva = 0xE543040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAction"; using Fn = Fn_get_CurrentAction; };
    ::BGLJLMPKHCI* get_CurrentAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_CURRENTACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGLJLMPKHCI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_CURRENTACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSelection { static constexpr ::std::uintptr_t rva = 0xE543080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSelection"; using Fn = Fn_get_HasSelection; };
    ::System::Boolean get_HasSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5430D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitPendingSelection = ::RPG::Client::GridFightTraitChooseBaseAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitPendingSelection { static constexpr ::std::uintptr_t rva = 0xE543220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitPendingSelection"; using Fn = Fn_get_TraitPendingSelection; };
    ::RPG::Client::GridFightTraitChooseBaseAction* get_TraitPendingSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_TRAITPENDINGSELECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitChooseBaseAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_TRAITPENDINGSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterHPSetAction = ::MPCKPCEBLPM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterHPSetAction { static constexpr ::std::uintptr_t rva = 0xE543290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterHPSetAction"; using Fn = Fn_get_MonsterHPSetAction; };
    ::MPCKPCEBLPM* get_MonsterHPSetAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_MONSTERHPSETACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPCKPCEBLPM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_MONSTERHPSETACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPortalBuffSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPortalBuffSelection { static constexpr ::std::uintptr_t rva = 0xE543300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPortalBuffSelection"; using Fn = Fn_get_HasPortalBuffSelection; };
    ::System::Boolean get_HasPortalBuffSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPORTALBUFFSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPORTALBUFFSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTraitPendingSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTraitPendingSelection { static constexpr ::std::uintptr_t rva = 0xE543370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTraitPendingSelection"; using Fn = Fn_get_HasTraitPendingSelection; };
    ::System::Boolean get_HasTraitPendingSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASTRAITPENDINGSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASTRAITPENDINGSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPendingSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPendingSelection { static constexpr ::std::uintptr_t rva = 0xE5433E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPendingSelection"; using Fn = Fn_get_HasPendingSelection; };
    ::System::Boolean get_HasPendingSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPENDINGSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGSELECTION_GET_HASPENDINGSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingSelection) == 0x18, "GridFightPendingSelection size mismatch");
static_assert(offsetof(GridFightPendingSelection, m_CurrentAction) == 0x10, "GridFightPendingSelection.m_CurrentAction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
