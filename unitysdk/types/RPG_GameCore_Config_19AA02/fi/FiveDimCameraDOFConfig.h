#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7535E0)
#define RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7533A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimCameraDOFConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19399u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableDOF = 0x10u;
    static constexpr ::std::size_t kField_NearFocalRegion = 0x14u;
    static constexpr ::std::size_t kField_FarFocalRegion = 0x18u;
    static constexpr ::std::size_t kField_NearTransitionRegion = 0x1Cu;
    static constexpr ::std::size_t kField_FarTransitionRegion = 0x20u;
    static constexpr ::std::size_t kField_DampDuration = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7535E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7533A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimCameraDOFConfig_TypeDefinitionIndex = 19399u;
#pragma pack(push, 1)
class FiveDimCameraDOFConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean EnableDOF; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single NearFocalRegion; // 0x14
    ::System::Single FarFocalRegion; // 0x18
    ::System::Single NearTransitionRegion; // 0x1C
    ::System::Single FarTransitionRegion; // 0x20
    ::System::Single DampDuration; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7535E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraDOFConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7533A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimCameraDOFConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimCameraDOFConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCAMERADOFCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimCameraDOFConfig) == 0x28, "FiveDimCameraDOFConfig size mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, EnableDOF) == 0x10, "FiveDimCameraDOFConfig.EnableDOF offset mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, NearFocalRegion) == 0x14, "FiveDimCameraDOFConfig.NearFocalRegion offset mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, FarFocalRegion) == 0x18, "FiveDimCameraDOFConfig.FarFocalRegion offset mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, NearTransitionRegion) == 0x1C, "FiveDimCameraDOFConfig.NearTransitionRegion offset mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, FarTransitionRegion) == 0x20, "FiveDimCameraDOFConfig.FarTransitionRegion offset mismatch");
static_assert(offsetof(FiveDimCameraDOFConfig, DampDuration) == 0x24, "FiveDimCameraDOFConfig.DampDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
