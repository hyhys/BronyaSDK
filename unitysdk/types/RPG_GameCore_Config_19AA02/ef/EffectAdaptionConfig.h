#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_EFFECTADAPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7015B0)
#define RPG_GAMECORE_EFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F701330)

namespace RPG::GameCore {
namespace offsets {
struct EffectAdaptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17106u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x10u;
    static constexpr ::std::size_t kField_AliasName = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_PositionOffset = 0x28u;
    static constexpr ::std::size_t kField_RotationOffset = 0x34u;
    static constexpr ::std::size_t kField_Scale = 0x40u;
    static constexpr ::std::size_t kField_OverrideMaterialProperty = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7015B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F701330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectAdaptionConfig_TypeDefinitionIndex = 17106u;
#pragma pack(push, 1)
class EffectAdaptionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffectPath; // 0x10
    ::System::String* AliasName; // 0x18
    ::System::String* AttachPoint; // 0x20
    ::RPG::MVector3 PositionOffset; // 0x28
    ::RPG::MVector3 RotationOffset; // 0x34
    ::System::Single Scale; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::GameCore::MaterialPropertyAdaptionConfig*>* OverrideMaterialProperty; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7015B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTADAPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTADAPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectAdaptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F701330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectAdaptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectAdaptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectAdaptionConfig) == 0x50, "EffectAdaptionConfig size mismatch");
static_assert(offsetof(EffectAdaptionConfig, EffectPath) == 0x10, "EffectAdaptionConfig.EffectPath offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, AliasName) == 0x18, "EffectAdaptionConfig.AliasName offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, AttachPoint) == 0x20, "EffectAdaptionConfig.AttachPoint offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, PositionOffset) == 0x28, "EffectAdaptionConfig.PositionOffset offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, RotationOffset) == 0x34, "EffectAdaptionConfig.RotationOffset offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, Scale) == 0x40, "EffectAdaptionConfig.Scale offset mismatch");
static_assert(offsetof(EffectAdaptionConfig, OverrideMaterialProperty) == 0x48, "EffectAdaptionConfig.OverrideMaterialProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
