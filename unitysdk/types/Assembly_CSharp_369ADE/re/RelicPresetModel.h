#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A8C90)
#define RPG_CLIENT_RELICPRESETMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xF2A7F80)
#define RPG_CLIENT_RELICPRESETMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2A7FC0)
#define RPG_CLIENT_RELICPRESETMODEL_TRYGETPLANS_OFFSET UNITYSDK_OFFSET(0xF2A3BE0)
#define RPG_CLIENT_RELICPRESETMODEL_TRYFINDPLANBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF2A8200)
#define RPG_CLIENT_RELICPRESETMODEL_ISAVATARPLANFULL_OFFSET UNITYSDK_OFFSET(0xF2A8410)
#define RPG_CLIENT_RELICPRESETMODEL_GETORCREATEAVATARPLANS_OFFSET UNITYSDK_OFFSET(0xF2A84D0)
#define RPG_CLIENT_RELICPRESETMODEL_SETAVATARPLANS_OFFSET UNITYSDK_OFFSET(0xF2A8600)
#define RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEDIALOG_OFFSET UNITYSDK_OFFSET(0xF2A86C0)
#define RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETAPPLYDETAIL_OFFSET UNITYSDK_OFFSET(0xF2A8960)
#define RPG_CLIENT_RELICPRESETMODEL_GETAVATARRELICPRESETPLAN_OFFSET UNITYSDK_OFFSET(0xF2A0880)
#define RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEVIEWMODELBYPLANDATA_OFFSET UNITYSDK_OFFSET(0xF2A8B30)

namespace RPG::Client {
namespace offsets {
struct RelicPresetModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70013u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarRelicPresetPlans = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A8C90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF2A7F80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2A7FC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryGetPlans = 0xF2A3BE0u;
    static constexpr ::std::uintptr_t kRva_TryFindPlanByUniqueID = 0xF2A8200u;
    static constexpr ::std::uintptr_t kRva_IsAvatarPlanFull = 0xF2A8410u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateAvatarPlans = 0xF2A84D0u;
    static constexpr ::std::uintptr_t kRva_SetAvatarPlans = 0xF2A8600u;
    static constexpr ::std::uintptr_t kRva_CreateRelicPresetSaveDialog = 0xF2A86C0u;
    static constexpr ::std::uintptr_t kRva_CreateRelicPresetApplyDetail = 0xF2A8960u;
    static constexpr ::std::uintptr_t kRva_GetAvatarRelicPresetPlan = 0xF2A0880u;
    static constexpr ::std::uintptr_t kRva_CreateRelicPresetSaveViewModelByPlanData = 0xF2A8B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetModel_TypeDefinitionIndex = 70013u;
#pragma pack(push, 1)
class RelicPresetModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicPresetModel__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicPresetAvatarPlans*>* m_AvatarRelicPresetPlans; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF2A7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2A7FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryGetPlans = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetAvatarPlans**, const ::MethodInfo*);
    struct Hook_TryGetPlans { static constexpr ::std::uintptr_t rva = 0xF2A3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlans"; using Fn = Fn_TryGetPlans; };
    ::System::Boolean TryGetPlans(::System::UInt32 a1, ::RPG::Client::RelicPresetAvatarPlans** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_TRYGETPLANS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetAvatarPlans**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_TRYGETPLANS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryFindPlanByUniqueID = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetPlanData**, const ::MethodInfo*);
    struct Hook_TryFindPlanByUniqueID { static constexpr ::std::uintptr_t rva = 0xF2A8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFindPlanByUniqueID"; using Fn = Fn_TryFindPlanByUniqueID; };
    ::System::Boolean TryFindPlanByUniqueID(::System::UInt32 a1, ::RPG::Client::RelicPresetPlanData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_TRYFINDPLANBYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetPlanData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_TRYFINDPLANBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAvatarPlanFull = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarPlanFull { static constexpr ::std::uintptr_t rva = 0xF2A8410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarPlanFull"; using Fn = Fn_IsAvatarPlanFull; };
    ::System::Boolean IsAvatarPlanFull(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_ISAVATARPLANFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_ISAVATARPLANFULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOrCreateAvatarPlans = ::RPG::Client::RelicPresetAvatarPlans* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrCreateAvatarPlans { static constexpr ::std::uintptr_t rva = 0xF2A84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateAvatarPlans"; using Fn = Fn_GetOrCreateAvatarPlans; };
    ::RPG::Client::RelicPresetAvatarPlans* GetOrCreateAvatarPlans(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_GETORCREATEAVATARPLANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetAvatarPlans* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_GETORCREATEAVATARPLANS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAvatarPlans = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetAvatarPlans*, const ::MethodInfo*);
    struct Hook_SetAvatarPlans { static constexpr ::std::uintptr_t rva = 0xF2A8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAvatarPlans"; using Fn = Fn_SetAvatarPlans; };
    ::System::Void SetAvatarPlans(::System::UInt32 a1, ::RPG::Client::RelicPresetAvatarPlans* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_SETAVATARPLANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetAvatarPlans*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_SETAVATARPLANS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateRelicPresetSaveDialog = ::RPG::Client::RelicPresetSaveDialogViewModel* (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_CreateRelicPresetSaveDialog { static constexpr ::std::uintptr_t rva = 0xF2A86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRelicPresetSaveDialog"; using Fn = Fn_CreateRelicPresetSaveDialog; };
    ::RPG::Client::RelicPresetSaveDialogViewModel* CreateRelicPresetSaveDialog(::System::UInt32 a1, ::HNBGMOIHOAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetSaveDialogViewModel* (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEDIALOG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateRelicPresetApplyDetail = ::RPG::Client::RelicPresetApplyDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRelicPresetApplyDetail { static constexpr ::std::uintptr_t rva = 0xF2A8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRelicPresetApplyDetail"; using Fn = Fn_CreateRelicPresetApplyDetail; };
    ::RPG::Client::RelicPresetApplyDetailViewModel* CreateRelicPresetApplyDetail(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETAPPLYDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetApplyDetailViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETAPPLYDETAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarRelicPresetPlan = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarRelicPresetPlan { static constexpr ::std::uintptr_t rva = 0xF2A0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarRelicPresetPlan"; using Fn = Fn_GetAvatarRelicPresetPlan; };
    ::RPG::Client::Promises::IPromise* GetAvatarRelicPresetPlan(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_GETAVATARRELICPRESETPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_GETAVATARRELICPRESETPLAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRelicPresetSaveViewModelByPlanData = ::RPG::Client::RelicPresetCustomSaveViewModel* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_CreateRelicPresetSaveViewModelByPlanData { static constexpr ::std::uintptr_t rva = 0xF2A8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRelicPresetSaveViewModelByPlanData"; using Fn = Fn_CreateRelicPresetSaveViewModelByPlanData; };
    ::RPG::Client::RelicPresetCustomSaveViewModel* CreateRelicPresetSaveViewModelByPlanData(::System::UInt32 a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a2, ::HNBGMOIHOAN a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEVIEWMODELBYPLANDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetCustomSaveViewModel* (*)(void*, ::System::UInt32, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETMODEL_CREATERELICPRESETSAVEVIEWMODELBYPLANDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetModel) == 0x18, "RelicPresetModel size mismatch");
static_assert(offsetof(RelicPresetModel, m_AvatarRelicPresetPlans) == 0x10, "RelicPresetModel.m_AvatarRelicPresetPlans offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
