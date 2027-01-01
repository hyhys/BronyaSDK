#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_RUNTIMEATLASMANAGER_FONTTEX_CTOR_OFFSET UNITYSDK_OFFSET(0x216E4D40)

namespace UnityEngine::UI {
namespace offsets {
struct RuntimeAtlasManager__FontTex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_font = 0x10u;
    static constexpr ::std::size_t kField_fontTex = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216E4D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeAtlasManager__FontTex_TypeDefinitionIndex = 6848u;
#pragma pack(push, 1)
class RuntimeAtlasManager__FontTex : public ::Il2CppObject {
public:
    ::Il2CppObject* font; // 0x10
    ::UnityEngine::Texture* fontTex; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Font*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216E4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Font* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_RUNTIMEATLASMANAGER_FONTTEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_RUNTIMEATLASMANAGER_FONTTEX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeAtlasManager__FontTex) == 0x20, "RuntimeAtlasManager__FontTex size mismatch");
static_assert(offsetof(RuntimeAtlasManager__FontTex, font) == 0x10, "RuntimeAtlasManager__FontTex.font offset mismatch");
static_assert(offsetof(RuntimeAtlasManager__FontTex, fontTex) == 0x18, "RuntimeAtlasManager__FontTex.fontTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
