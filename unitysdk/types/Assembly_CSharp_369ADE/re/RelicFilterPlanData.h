#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICFILTERPLANDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF292A70)
#define RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF292900)
#define RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF292B70)
#define RPG_CLIENT_RELICFILTERPLANDATA_FILLTOSERVERDATA_OFFSET UNITYSDK_OFFSET(0xF292E80)

namespace RPG::Client {
namespace offsets {
struct RelicFilterPlanData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70032u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Icon = 0x10u;
    static constexpr ::std::size_t kField_Settings = 0x18u;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_SlotIndex = 0x28u;
    static constexpr ::std::size_t kField_IsMarked = 0x2Cu;
    static constexpr ::std::size_t kField_UpdateTimestamp = 0x30u;
    static constexpr ::std::size_t kField_AvatarIdOnCreate = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF292A70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF292900u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF292B70u;
    static constexpr ::std::uintptr_t kRva_FillToServerData = 0xF292E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicFilterPlanData_TypeDefinitionIndex = 70032u;
#pragma pack(push, 1)
class RelicFilterPlanData : public ::Il2CppObject {
public:
    ::RPG::Client::RelicFilterPlanIconData* Icon; // 0x10
    ::RPG::Client::RelicFilterPlanSettingsData* Settings; // 0x18
    ::System::String* Name; // 0x20
    ::System::UInt32 SlotIndex; // 0x28
    ::System::Boolean IsMarked; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int64 UpdateTimestamp; // 0x30
    ::System::UInt32 AvatarIdOnCreate; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF292A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicFilterPlanData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF292900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicFilterPlanData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RelicFilterPlanData* (*)(::GABKFNAJIDD*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF292B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RelicFilterPlanData* Create_2(::GABKFNAJIDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanData* (*)(::GABKFNAJIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillToServerData = ::System::Void (*)(void*, ::AAMPBNNKEOK*, const ::MethodInfo*);
    struct Hook_FillToServerData { static constexpr ::std::uintptr_t rva = 0xF292E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillToServerData"; using Fn = Fn_FillToServerData; };
    ::System::Void FillToServerData(::AAMPBNNKEOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANDATA_FILLTOSERVERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAMPBNNKEOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANDATA_FILLTOSERVERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicFilterPlanData) == 0x40, "RelicFilterPlanData size mismatch");
static_assert(offsetof(RelicFilterPlanData, Icon) == 0x10, "RelicFilterPlanData.Icon offset mismatch");
static_assert(offsetof(RelicFilterPlanData, Settings) == 0x18, "RelicFilterPlanData.Settings offset mismatch");
static_assert(offsetof(RelicFilterPlanData, Name) == 0x20, "RelicFilterPlanData.Name offset mismatch");
static_assert(offsetof(RelicFilterPlanData, SlotIndex) == 0x28, "RelicFilterPlanData.SlotIndex offset mismatch");
static_assert(offsetof(RelicFilterPlanData, IsMarked) == 0x2C, "RelicFilterPlanData.IsMarked offset mismatch");
static_assert(offsetof(RelicFilterPlanData, UpdateTimestamp) == 0x30, "RelicFilterPlanData.UpdateTimestamp offset mismatch");
static_assert(offsetof(RelicFilterPlanData, AvatarIdOnCreate) == 0x38, "RelicFilterPlanData.AvatarIdOnCreate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
