#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF4FFCC0)
#define RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4FFC50)

namespace RPG::Client {
namespace offsets {
struct SimpleTextTextureConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75949u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimeScale = 0x18u;
    static constexpr ::std::size_t kField_TargetFontSize = 0x20u;
    static constexpr ::std::size_t kField_TextureBtm = 0x28u;
    static constexpr ::std::size_t kField_TextureTop = 0x30u;
    static constexpr ::std::size_t kField_TextureTopColor = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4FFCC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4FFC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextTextureConfig_TypeDefinitionIndex = 75949u;
#pragma pack(push, 1)
class SimpleTextTextureConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector2 TimeScale; // 0x18
    ::System::Int32 TargetFontSize; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Texture2D* TextureBtm; // 0x28
    ::UnityEngine::Texture2D* TextureTop; // 0x30
    ::UnityEngine::Color32 TextureTopColor; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4FFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4FFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTTEXTURECONFIG_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextTextureConfig) == 0x40, "SimpleTextTextureConfig size mismatch");
static_assert(offsetof(SimpleTextTextureConfig, TimeScale) == 0x18, "SimpleTextTextureConfig.TimeScale offset mismatch");
static_assert(offsetof(SimpleTextTextureConfig, TargetFontSize) == 0x20, "SimpleTextTextureConfig.TargetFontSize offset mismatch");
static_assert(offsetof(SimpleTextTextureConfig, TextureBtm) == 0x28, "SimpleTextTextureConfig.TextureBtm offset mismatch");
static_assert(offsetof(SimpleTextTextureConfig, TextureTop) == 0x30, "SimpleTextTextureConfig.TextureTop offset mismatch");
static_assert(offsetof(SimpleTextTextureConfig, TextureTopColor) == 0x38, "SimpleTextTextureConfig.TextureTopColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
