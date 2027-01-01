#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75FE90)
#define RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75FD00)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFogOfWarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19305u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SectionVertices = 0x10u;
    static constexpr ::std::size_t kField_Sections = 0x18u;
    static constexpr ::std::size_t kField_FogOfWars = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75FE90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75FD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFogOfWarConfig_TypeDefinitionIndex = 19305u;
#pragma pack(push, 1)
class FiveDimFogOfWarConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::MVector2>* SectionVertices; // 0x10
    ::Il2CppArray<::RPG::GameCore::FiveDimSectionConfig*>* Sections; // 0x18
    ::Il2CppArray<::RPG::GameCore::FiveDimSingleFogOfWarConfig*>* FogOfWars; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFogOfWarConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFogOfWarConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFogOfWarConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFOGOFWARCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFogOfWarConfig) == 0x28, "FiveDimFogOfWarConfig size mismatch");
static_assert(offsetof(FiveDimFogOfWarConfig, SectionVertices) == 0x10, "FiveDimFogOfWarConfig.SectionVertices offset mismatch");
static_assert(offsetof(FiveDimFogOfWarConfig, Sections) == 0x18, "FiveDimFogOfWarConfig.Sections offset mismatch");
static_assert(offsetof(FiveDimFogOfWarConfig, FogOfWars) == 0x20, "FiveDimFogOfWarConfig.FogOfWars offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
