#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F630DB0)
#define RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F630AA0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterFaceExpressionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18238u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExCheekIntensity = 0x10u;
    static constexpr ::std::size_t kField_ExShyIntensity = 0x14u;
    static constexpr ::std::size_t kField_ExShadowIntensity = 0x18u;
    static constexpr ::std::size_t kField_ChangeStaticProperty = 0x1Cu;
    static constexpr ::std::size_t kField_CheekColor = 0x20u;
    static constexpr ::std::size_t kField_MapThreshold = 0x28u;
    static constexpr ::std::size_t kField_SpecularIntensity = 0x2Cu;
    static constexpr ::std::size_t kField_ShyColor = 0x30u;
    static constexpr ::std::size_t kField_ShadowColor = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F630DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F630AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterFaceExpressionConfig_TypeDefinitionIndex = 18238u;
#pragma pack(push, 1)
class CharacterFaceExpressionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ExCheekIntensity; // 0x10
    ::System::Single ExShyIntensity; // 0x14
    ::System::Single ExShadowIntensity; // 0x18
    ::System::Boolean ChangeStaticProperty; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* CheekColor; // 0x20
    ::System::Single MapThreshold; // 0x28
    ::System::Single SpecularIntensity; // 0x2C
    ::System::String* ShyColor; // 0x30
    ::System::String* ShadowColor; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F630DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFaceExpressionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F630AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterFaceExpressionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterFaceExpressionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFACEEXPRESSIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterFaceExpressionConfig) == 0x40, "CharacterFaceExpressionConfig size mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ExCheekIntensity) == 0x10, "CharacterFaceExpressionConfig.ExCheekIntensity offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ExShyIntensity) == 0x14, "CharacterFaceExpressionConfig.ExShyIntensity offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ExShadowIntensity) == 0x18, "CharacterFaceExpressionConfig.ExShadowIntensity offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ChangeStaticProperty) == 0x1C, "CharacterFaceExpressionConfig.ChangeStaticProperty offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, CheekColor) == 0x20, "CharacterFaceExpressionConfig.CheekColor offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, MapThreshold) == 0x28, "CharacterFaceExpressionConfig.MapThreshold offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, SpecularIntensity) == 0x2C, "CharacterFaceExpressionConfig.SpecularIntensity offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ShyColor) == 0x30, "CharacterFaceExpressionConfig.ShyColor offset mismatch");
static_assert(offsetof(CharacterFaceExpressionConfig, ShadowColor) == 0x38, "CharacterFaceExpressionConfig.ShadowColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
