#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F76FC80)
#define RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F76FAD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimNavMapConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19300u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FaceList = 0x10u;
    static constexpr ::std::size_t kField_UnitPixelCount = 0x18u;
    static constexpr ::std::size_t kField_AlwaysShowEntryOnMap = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F76FC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F76FAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimNavMapConfig_TypeDefinitionIndex = 19300u;
#pragma pack(push, 1)
class FiveDimNavMapConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimMapFaceConfig*>* FaceList; // 0x10
    ::System::Int16 UnitPixelCount; // 0x18
    ::System::Boolean AlwaysShowEntryOnMap; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F76FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F76FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimNavMapConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimNavMapConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMNAVMAPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimNavMapConfig) == 0x20, "FiveDimNavMapConfig size mismatch");
static_assert(offsetof(FiveDimNavMapConfig, FaceList) == 0x10, "FiveDimNavMapConfig.FaceList offset mismatch");
static_assert(offsetof(FiveDimNavMapConfig, UnitPixelCount) == 0x18, "FiveDimNavMapConfig.UnitPixelCount offset mismatch");
static_assert(offsetof(FiveDimNavMapConfig, AlwaysShowEntryOnMap) == 0x1A, "FiveDimNavMapConfig.AlwaysShowEntryOnMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
