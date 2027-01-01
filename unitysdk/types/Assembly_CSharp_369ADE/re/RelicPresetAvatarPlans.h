#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETAVATARPLANS_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A48B0)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_CREATEBYSERVER_OFFSET UNITYSDK_OFFSET(0xF2A42C0)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF2A49E0)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_ISPLANFULL_OFFSET UNITYSDK_OFFSET(0xF2A4D10)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_ADDPLAN_OFFSET UNITYSDK_OFFSET(0xF2A4D70)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_DELETEPLAN_OFFSET UNITYSDK_OFFSET(0xF2A5100)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_TRYGETPLAN_OFFSET UNITYSDK_OFFSET(0xF2A4E80)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET UNITYSDK_OFFSET(0xF2A4F50)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_2 UNITYSDK_OFFSET(0xF2A57A0)
#define RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_3 UNITYSDK_OFFSET(0xF2A58F0)

namespace RPG::Client {
namespace offsets {
struct RelicPresetAvatarPlans_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70020u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlanDict = 0x10u;
    static constexpr ::std::size_t kField_MaxPlanCount = 0x18u;
    static constexpr ::std::size_t kField_AvatarID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A48B0u;
    static constexpr ::std::uintptr_t kRva_CreateByServer = 0xF2A42C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF2A49E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_IsPlanFull = 0xF2A4D10u;
    static constexpr ::std::uintptr_t kRva_AddPlan = 0xF2A4D70u;
    static constexpr ::std::uintptr_t kRva_DeletePlan = 0xF2A5100u;
    static constexpr ::std::uintptr_t kRva_TryGetPlan = 0xF2A4E80u;
    static constexpr ::std::uintptr_t kRva_UpdatePlan = 0xF2A4F50u;
    static constexpr ::std::uintptr_t kRva_UpdatePlan_2 = 0xF2A57A0u;
    static constexpr ::std::uintptr_t kRva_UpdatePlan_3 = 0xF2A58F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetAvatarPlans_TypeDefinitionIndex = 70020u;
#pragma pack(push, 1)
class RelicPresetAvatarPlans : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RelicPresetPlanData*>* PlanDict; // 0x10
    ::System::UInt32 MaxPlanCount; // 0x18
    ::System::UInt32 AvatarID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateByServer = ::RPG::Client::RelicPresetAvatarPlans* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateByServer { static constexpr ::std::uintptr_t rva = 0xF2A42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByServer"; using Fn = Fn_CreateByServer; };
    static ::RPG::Client::RelicPresetAvatarPlans* CreateByServer(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_CREATEBYSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetAvatarPlans* (*)(::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_CREATEBYSERVER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF2A49E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IsPlanFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlanFull { static constexpr ::std::uintptr_t rva = 0xF2A4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlanFull"; using Fn = Fn_IsPlanFull; };
    ::System::Boolean IsPlanFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_ISPLANFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_ISPLANFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPlan = ::System::Void (*)(void*, ::PFCKBFLDHNI*, const ::MethodInfo*);
    struct Hook_AddPlan { static constexpr ::std::uintptr_t rva = 0xF2A4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlan"; using Fn = Fn_AddPlan; };
    ::System::Void AddPlan(::PFCKBFLDHNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_ADDPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFCKBFLDHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_ADDPLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeletePlan = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DeletePlan { static constexpr ::std::uintptr_t rva = 0xF2A5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeletePlan"; using Fn = Fn_DeletePlan; };
    ::System::Void DeletePlan(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_DELETEPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_DELETEPLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetPlan = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetPlanData**, const ::MethodInfo*);
    struct Hook_TryGetPlan { static constexpr ::std::uintptr_t rva = 0xF2A4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPlan"; using Fn = Fn_TryGetPlan; };
    ::System::Boolean TryGetPlan(::System::UInt32 a1, ::RPG::Client::RelicPresetPlanData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_TRYGETPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetPlanData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_TRYGETPLAN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdatePlan = ::System::Void (*)(void*, ::PFCKBFLDHNI*, const ::MethodInfo*);
    struct Hook_UpdatePlan { static constexpr ::std::uintptr_t rva = 0xF2A4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlan"; using Fn = Fn_UpdatePlan; };
    ::System::Void UpdatePlan(::PFCKBFLDHNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFCKBFLDHNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdatePlan_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePlan_2 { static constexpr ::std::uintptr_t rva = 0xF2A57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlan"; using Fn = Fn_UpdatePlan_2; };
    ::System::Void UpdatePlan_2(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdatePlan_3 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdatePlan_3 { static constexpr ::std::uintptr_t rva = 0xF2A58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlan"; using Fn = Fn_UpdatePlan_3; };
    ::System::Void UpdatePlan_3(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAVATARPLANS_UPDATEPLAN_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetAvatarPlans) == 0x20, "RelicPresetAvatarPlans size mismatch");
static_assert(offsetof(RelicPresetAvatarPlans, PlanDict) == 0x10, "RelicPresetAvatarPlans.PlanDict offset mismatch");
static_assert(offsetof(RelicPresetAvatarPlans, MaxPlanCount) == 0x18, "RelicPresetAvatarPlans.MaxPlanCount offset mismatch");
static_assert(offsetof(RelicPresetAvatarPlans, AvatarID) == 0x1C, "RelicPresetAvatarPlans.AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
