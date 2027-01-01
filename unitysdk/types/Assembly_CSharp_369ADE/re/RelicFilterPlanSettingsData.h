#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF2937E0)
#define RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF292AF0)
#define RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF292CD0)
#define RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_FILLTOSERVERDATA_OFFSET UNITYSDK_OFFSET(0xF292FE0)

namespace RPG::Client {
namespace offsets {
struct RelicFilterPlanSettingsData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70033u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SphereMainPropertyList = 0x10u;
    static constexpr ::std::size_t kField_RelicSetList = 0x18u;
    static constexpr ::std::size_t kField_BodyMainPropertyList = 0x20u;
    static constexpr ::std::size_t kField_HeadMainPropertyList = 0x28u;
    static constexpr ::std::size_t kField_SubPropertyList = 0x30u;
    static constexpr ::std::size_t kField_FootMainPropertyList = 0x38u;
    static constexpr ::std::size_t kField_RopeMainPropertyList = 0x40u;
    static constexpr ::std::size_t kField_HandMainPropertyList = 0x48u;
    static constexpr ::std::size_t kField_RarityBitset = 0x50u;
    static constexpr ::std::size_t kField_IsIncludeFilterSubProperty = 0x54u;
    static constexpr ::std::size_t kField_SubPropertyNum = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2937E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF292AF0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF292CD0u;
    static constexpr ::std::uintptr_t kRva_FillToServerData = 0xF292FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicFilterPlanSettingsData_TypeDefinitionIndex = 70033u;
#pragma pack(push, 1)
class RelicFilterPlanSettingsData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* SphereMainPropertyList; // 0x10
    ::Il2CppList<::System::UInt32>* RelicSetList; // 0x18
    ::Il2CppList<::System::UInt32>* BodyMainPropertyList; // 0x20
    ::Il2CppList<::System::UInt32>* HeadMainPropertyList; // 0x28
    ::Il2CppList<::System::UInt32>* SubPropertyList; // 0x30
    ::Il2CppList<::System::UInt32>* FootMainPropertyList; // 0x38
    ::Il2CppList<::System::UInt32>* RopeMainPropertyList; // 0x40
    ::Il2CppList<::System::UInt32>* HandMainPropertyList; // 0x48
    ::System::UInt32 RarityBitset; // 0x50
    ::System::Boolean IsIncludeFilterSubProperty; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 SubPropertyNum; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicFilterPlanSettingsData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF292AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicFilterPlanSettingsData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanSettingsData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RelicFilterPlanSettingsData* (*)(::BNAILMNNGIF*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF292CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RelicFilterPlanSettingsData* Create_2(::BNAILMNNGIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicFilterPlanSettingsData* (*)(::BNAILMNNGIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillToServerData = ::System::Void (*)(void*, ::BNAILMNNGIF*, const ::MethodInfo*);
    struct Hook_FillToServerData { static constexpr ::std::uintptr_t rva = 0xF292FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillToServerData"; using Fn = Fn_FillToServerData; };
    ::System::Void FillToServerData(::BNAILMNNGIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_FILLTOSERVERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNAILMNNGIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICFILTERPLANSETTINGSDATA_FILLTOSERVERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicFilterPlanSettingsData) == 0x60, "RelicFilterPlanSettingsData size mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, SphereMainPropertyList) == 0x10, "RelicFilterPlanSettingsData.SphereMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, RelicSetList) == 0x18, "RelicFilterPlanSettingsData.RelicSetList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, BodyMainPropertyList) == 0x20, "RelicFilterPlanSettingsData.BodyMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, HeadMainPropertyList) == 0x28, "RelicFilterPlanSettingsData.HeadMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, SubPropertyList) == 0x30, "RelicFilterPlanSettingsData.SubPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, FootMainPropertyList) == 0x38, "RelicFilterPlanSettingsData.FootMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, RopeMainPropertyList) == 0x40, "RelicFilterPlanSettingsData.RopeMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, HandMainPropertyList) == 0x48, "RelicFilterPlanSettingsData.HandMainPropertyList offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, RarityBitset) == 0x50, "RelicFilterPlanSettingsData.RarityBitset offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, IsIncludeFilterSubProperty) == 0x54, "RelicFilterPlanSettingsData.IsIncludeFilterSubProperty offset mismatch");
static_assert(offsetof(RelicFilterPlanSettingsData, SubPropertyNum) == 0x58, "RelicFilterPlanSettingsData.SubPropertyNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
