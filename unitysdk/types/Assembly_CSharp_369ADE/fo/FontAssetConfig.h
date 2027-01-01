#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphRenderMode.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/AtlasPopulationMode.h"

#define RPG_CLIENT_FONTASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE35E700)

namespace RPG::Client {
namespace offsets {
struct FontAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62461u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceFontFile = 0x18u;
    static constexpr ::std::size_t kField_AtlasPopulationMode = 0x20u;
    static constexpr ::std::size_t kField_AtlasRenderMode = 0x24u;
    static constexpr ::std::size_t kField_SamplingPointSize = 0x28u;
    static constexpr ::std::size_t kField_Padding = 0x2Cu;
    static constexpr ::std::size_t kField_AtlasWidth = 0x30u;
    static constexpr ::std::size_t kField_AtlasHeight = 0x34u;
    static constexpr ::std::size_t kField_EnableMultiAtlasTextures = 0x38u;
    static constexpr ::std::size_t kField_MaterialTemplate = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35E700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FontAssetConfig_TypeDefinitionIndex = 62461u;
#pragma pack(push, 1)
class FontAssetConfig : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Font* SourceFontFile; // 0x18
    ::TMPro::AtlasPopulationMode AtlasPopulationMode; // 0x20
    ::UnityEngine::TextCore::LowLevel::GlyphRenderMode AtlasRenderMode; // 0x24
    ::System::Int32 SamplingPointSize; // 0x28
    ::System::Int32 Padding; // 0x2C
    ::System::Int32 AtlasWidth; // 0x30
    ::System::Int32 AtlasHeight; // 0x34
    ::System::Boolean EnableMultiAtlasTextures; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::Material* MaterialTemplate; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FONTASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FONTASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FontAssetConfig) == 0x48, "FontAssetConfig size mismatch");
static_assert(offsetof(FontAssetConfig, SourceFontFile) == 0x18, "FontAssetConfig.SourceFontFile offset mismatch");
static_assert(offsetof(FontAssetConfig, AtlasPopulationMode) == 0x20, "FontAssetConfig.AtlasPopulationMode offset mismatch");
static_assert(offsetof(FontAssetConfig, AtlasRenderMode) == 0x24, "FontAssetConfig.AtlasRenderMode offset mismatch");
static_assert(offsetof(FontAssetConfig, SamplingPointSize) == 0x28, "FontAssetConfig.SamplingPointSize offset mismatch");
static_assert(offsetof(FontAssetConfig, Padding) == 0x2C, "FontAssetConfig.Padding offset mismatch");
static_assert(offsetof(FontAssetConfig, AtlasWidth) == 0x30, "FontAssetConfig.AtlasWidth offset mismatch");
static_assert(offsetof(FontAssetConfig, AtlasHeight) == 0x34, "FontAssetConfig.AtlasHeight offset mismatch");
static_assert(offsetof(FontAssetConfig, EnableMultiAtlasTextures) == 0x38, "FontAssetConfig.EnableMultiAtlasTextures offset mismatch");
static_assert(offsetof(FontAssetConfig, MaterialTemplate) == 0x40, "FontAssetConfig.MaterialTemplate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
