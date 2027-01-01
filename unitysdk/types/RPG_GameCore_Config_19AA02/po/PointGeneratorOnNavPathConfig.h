#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/po/PointGeneratorConfig.h"

#define RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2E6C0)
#define RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA2E890)
#define RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA2E6E0)

namespace RPG::GameCore {
namespace offsets {
struct PointGeneratorOnNavPathConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16155u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_DistanceStart = 0x20u;
    static constexpr ::std::size_t kField_DistanceEnd = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2E6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA2E890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA2E6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointGeneratorOnNavPathConfig_TypeDefinitionIndex = 16155u;
#pragma pack(push, 1)
class PointGeneratorOnNavPathConfig : public ::RPG::GameCore::PointGeneratorConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Source; // 0x10
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Single DistanceStart; // 0x20
    ::System::Single DistanceEnd; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorOnNavPathConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA2E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PointGeneratorOnNavPathConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorOnNavPathConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorOnNavPathConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA2E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PointGeneratorOnNavPathConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorOnNavPathConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORONNAVPATHCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointGeneratorOnNavPathConfig) == 0x28, "PointGeneratorOnNavPathConfig size mismatch");
static_assert(offsetof(PointGeneratorOnNavPathConfig, Source) == 0x10, "PointGeneratorOnNavPathConfig.Source offset mismatch");
static_assert(offsetof(PointGeneratorOnNavPathConfig, Target) == 0x18, "PointGeneratorOnNavPathConfig.Target offset mismatch");
static_assert(offsetof(PointGeneratorOnNavPathConfig, DistanceStart) == 0x20, "PointGeneratorOnNavPathConfig.DistanceStart offset mismatch");
static_assert(offsetof(PointGeneratorOnNavPathConfig, DistanceEnd) == 0x24, "PointGeneratorOnNavPathConfig.DistanceEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
