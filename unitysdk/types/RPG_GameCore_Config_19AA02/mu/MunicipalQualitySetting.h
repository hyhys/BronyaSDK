#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MUNICIPALQUALITYSETTING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9861B0)
#define RPG_GAMECORE_MUNICIPALQUALITYSETTING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F985FB0)

namespace RPG::GameCore {
namespace offsets {
struct MunicipalQualitySetting_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17700u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrowdGroupMaxNum = 0x10u;
    static constexpr ::std::size_t kField_PedestrianMaxNum = 0x14u;
    static constexpr ::std::size_t kField_CrowdPercents = 0x18u;
    static constexpr ::std::size_t kField_PedestrianPercents = 0x20u;
    static constexpr ::std::size_t kField_AudiencePercents = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9861B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F985FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MunicipalQualitySetting_TypeDefinitionIndex = 17700u;
#pragma pack(push, 1)
class MunicipalQualitySetting : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 CrowdGroupMaxNum; // 0x10
    ::System::UInt32 PedestrianMaxNum; // 0x14
    ::Il2CppArray<::System::Single>* CrowdPercents; // 0x18
    ::Il2CppArray<::System::Single>* PedestrianPercents; // 0x20
    ::Il2CppArray<::System::Single>* AudiencePercents; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9861B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALQUALITYSETTING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALQUALITYSETTING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalQualitySetting**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F985FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalQualitySetting** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALQUALITYSETTING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalQualitySetting**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALQUALITYSETTING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MunicipalQualitySetting) == 0x30, "MunicipalQualitySetting size mismatch");
static_assert(offsetof(MunicipalQualitySetting, CrowdGroupMaxNum) == 0x10, "MunicipalQualitySetting.CrowdGroupMaxNum offset mismatch");
static_assert(offsetof(MunicipalQualitySetting, PedestrianMaxNum) == 0x14, "MunicipalQualitySetting.PedestrianMaxNum offset mismatch");
static_assert(offsetof(MunicipalQualitySetting, CrowdPercents) == 0x18, "MunicipalQualitySetting.CrowdPercents offset mismatch");
static_assert(offsetof(MunicipalQualitySetting, PedestrianPercents) == 0x20, "MunicipalQualitySetting.PedestrianPercents offset mismatch");
static_assert(offsetof(MunicipalQualitySetting, AudiencePercents) == 0x28, "MunicipalQualitySetting.AudiencePercents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
