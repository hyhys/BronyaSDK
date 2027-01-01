#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/po/PointGeneratorConfig.h"

#define RPG_GAMECORE_POINTGENERATORMERGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA2E600)
#define RPG_GAMECORE_POINTGENERATORMERGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA2E860)
#define RPG_GAMECORE_POINTGENERATORMERGECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA2E610)

namespace RPG::GameCore {
namespace offsets {
struct PointGeneratorMergeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16156u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Generators = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA2E600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA2E860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA2E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointGeneratorMergeConfig_TypeDefinitionIndex = 16156u;
#pragma pack(push, 1)
class PointGeneratorMergeConfig : public ::RPG::GameCore::PointGeneratorConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PointGeneratorConfig*>* Generators; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA2E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORMERGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORMERGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorMergeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA2E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PointGeneratorMergeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORMERGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorMergeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORMERGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorMergeConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA2E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PointGeneratorMergeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_POINTGENERATORMERGECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PointGeneratorMergeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_POINTGENERATORMERGECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointGeneratorMergeConfig) == 0x18, "PointGeneratorMergeConfig size mismatch");
static_assert(offsetof(PointGeneratorMergeConfig, Generators) == 0x10, "PointGeneratorMergeConfig.Generators offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
