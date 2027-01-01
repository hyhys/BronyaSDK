#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jf/JFIIIHFBLPA.h"

#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF291D70)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF28D310)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISCUSTOM_OFFSET UNITYSDK_OFFSET(0xF291BE0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xF291C30)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF291C90)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xF291D80)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYTARGETDATA_OFFSET UNITYSDK_OFFSET(0xF291DF0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF291F00)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNCSUITID_OFFSET UNITYSDK_OFFSET(0xF291F60)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CLEARDIRTY_OFFSET UNITYSDK_OFFSET(0xF28E010)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_REVERTCHANGE_OFFSET UNITYSDK_OFFSET(0xF291FD0)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISSAMEPLAN_OFFSET UNITYSDK_OFFSET(0xF292030)
#define RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISEQUALPLAN_OFFSET UNITYSDK_OFFSET(0xF28D910)

namespace RPG::Client::RelicBox {
namespace offsets {
struct RelicBoxSuitPlanData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77846u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Avatar = 0x10u;
    static constexpr ::std::size_t kField_Set4ID = 0x18u;
    static constexpr ::std::size_t kField_m_OldSet4ID = 0x1Cu;
    static constexpr ::std::size_t kField_IsDirty = 0x20u;
    static constexpr ::std::size_t kField_Set2ID = 0x24u;
    static constexpr ::std::size_t kField_m_OldSet2ID = 0x28u;
    static constexpr ::std::size_t kField_TargetSetType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF291D70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF28D310u;
    static constexpr ::std::uintptr_t kRva_get_IsCustom = 0xF291BE0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xF291C30u;
    static constexpr ::std::uintptr_t kRva_CreateByRecommendData = 0xF291C90u;
    static constexpr ::std::uintptr_t kRva_CreateByCustomData = 0xF291D80u;
    static constexpr ::std::uintptr_t kRva_CreateByTargetData = 0xF291DF0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF291F00u;
    static constexpr ::std::uintptr_t kRva_SyncSuitID = 0xF291F60u;
    static constexpr ::std::uintptr_t kRva_ClearDirty = 0xF28E010u;
    static constexpr ::std::uintptr_t kRva_RevertChange = 0xF291FD0u;
    static constexpr ::std::uintptr_t kRva_IsSamePlan = 0xF292030u;
    static constexpr ::std::uintptr_t kRva_IsEqualPlan = 0xF28D910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicBoxSuitPlanData_TypeDefinitionIndex = 77846u;
#pragma pack(push, 1)
class RelicBoxSuitPlanData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* Avatar; // 0x10
    ::System::UInt32 Set4ID; // 0x18
    ::System::UInt32 m_OldSet4ID; // 0x1C
    ::System::Boolean IsDirty; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 Set2ID; // 0x24
    ::System::UInt32 m_OldSet2ID; // 0x28
    ::JFIIIHFBLPA TargetSetType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF291D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF28D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCustom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCustom { static constexpr ::std::uintptr_t rva = 0xF291BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCustom"; using Fn = Fn_get_IsCustom; };
    ::System::Boolean get_IsCustom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISCUSTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISCUSTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xF291C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByRecommendData = ::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByRecommendData { static constexpr ::std::uintptr_t rva = 0xF291C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRecommendData"; using Fn = Fn_CreateByRecommendData; };
    static ::RPG::Client::RelicBox::RelicBoxSuitPlanData* CreateByRecommendData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYRECOMMENDDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByCustomData = ::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateByCustomData { static constexpr ::std::uintptr_t rva = 0xF291D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByCustomData"; using Fn = Fn_CreateByCustomData; };
    static ::RPG::Client::RelicBox::RelicBoxSuitPlanData* CreateByCustomData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYCUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYCUSTOMDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateByTargetData = ::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::HGABLJFOKDG*, const ::MethodInfo*);
    struct Hook_CreateByTargetData { static constexpr ::std::uintptr_t rva = 0xF291DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByTargetData"; using Fn = Fn_CreateByTargetData; };
    static ::RPG::Client::RelicBox::RelicBoxSuitPlanData* CreateByTargetData(::HGABLJFOKDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYTARGETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicBox::RelicBoxSuitPlanData* (*)(::HGABLJFOKDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CREATEBYTARGETDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF291F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::JBOAAPIDOIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBOAAPIDOIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSuitID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncSuitID { static constexpr ::std::uintptr_t rva = 0xF291F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSuitID"; using Fn = Fn_SyncSuitID; };
    ::System::Void SyncSuitID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNCSUITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_SYNCSUITID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDirty { static constexpr ::std::uintptr_t rva = 0xF28E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDirty"; using Fn = Fn_ClearDirty; };
    ::System::Void ClearDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CLEARDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_CLEARDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RevertChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertChange { static constexpr ::std::uintptr_t rva = 0xF291FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertChange"; using Fn = Fn_RevertChange; };
    ::System::Void RevertChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_REVERTCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_REVERTCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSamePlan = ::System::Boolean (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*);
    struct Hook_IsSamePlan { static constexpr ::std::uintptr_t rva = 0xF292030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSamePlan"; using Fn = Fn_IsSamePlan; };
    ::System::Boolean IsSamePlan(::RPG::Client::RelicBox::RelicBoxSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISSAMEPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISSAMEPLAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEqualPlan = ::System::Boolean (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*);
    struct Hook_IsEqualPlan { static constexpr ::std::uintptr_t rva = 0xF28D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualPlan"; using Fn = Fn_IsEqualPlan; };
    ::System::Boolean IsEqualPlan(::RPG::Client::RelicBox::RelicBoxSuitPlanData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISEQUALPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicBox::RelicBoxSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICBOX_RELICBOXSUITPLANDATA_ISEQUALPLAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicBoxSuitPlanData) == 0x30, "RelicBoxSuitPlanData size mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, Avatar) == 0x10, "RelicBoxSuitPlanData.Avatar offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, Set4ID) == 0x18, "RelicBoxSuitPlanData.Set4ID offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, m_OldSet4ID) == 0x1C, "RelicBoxSuitPlanData.m_OldSet4ID offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, IsDirty) == 0x20, "RelicBoxSuitPlanData.IsDirty offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, Set2ID) == 0x24, "RelicBoxSuitPlanData.Set2ID offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, m_OldSet2ID) == 0x28, "RelicBoxSuitPlanData.m_OldSet2ID offset mismatch");
static_assert(offsetof(RelicBoxSuitPlanData, TargetSetType) == 0x2C, "RelicBoxSuitPlanData.TargetSetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicBox
