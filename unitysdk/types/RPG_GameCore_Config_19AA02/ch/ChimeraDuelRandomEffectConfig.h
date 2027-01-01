#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelEffectConfig.h"

#define RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65E150)
#define RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F666BB0)
#define RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65E160)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelRandomEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16536u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomValueGetter = 0x20u;
    static constexpr ::std::size_t kField_IsAffectByAttribute = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65E150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F666BB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65E160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRandomEffectConfig_TypeDefinitionIndex = 16536u;
#pragma pack(push, 1)
class ChimeraDuelRandomEffectConfig : public ::RPG::GameCore::ChimeraDuelEffectConfig {
public:
    ::RPG::GameCore::BaseChimeraDuelValueGetter* RandomValueGetter; // 0x20
    ::System::Boolean IsAffectByAttribute; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRandomEffectConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F666BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRandomEffectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRandomEffectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRandomEffectConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRandomEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRandomEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRANDOMEFFECTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRandomEffectConfig) == 0x30, "ChimeraDuelRandomEffectConfig size mismatch");
static_assert(offsetof(ChimeraDuelRandomEffectConfig, RandomValueGetter) == 0x20, "ChimeraDuelRandomEffectConfig.RandomValueGetter offset mismatch");
static_assert(offsetof(ChimeraDuelRandomEffectConfig, IsAffectByAttribute) == 0x28, "ChimeraDuelRandomEffectConfig.IsAffectByAttribute offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
