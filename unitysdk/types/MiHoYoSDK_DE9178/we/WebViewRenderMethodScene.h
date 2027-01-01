#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEBVIEWRENDERMETHODSCENE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC88E90)

namespace MiHoYo::SDK {
namespace offsets {
struct WebViewRenderMethodScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_render_method_experiment_id = 0x10u;
    static constexpr ::std::size_t kField_render_method_scene_id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC88E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebViewRenderMethodScene_TypeDefinitionIndex = 7953u;
#pragma pack(push, 1)
class WebViewRenderMethodScene : public ::Il2CppObject {
public:
    ::System::String* render_method_experiment_id; // 0x10
    ::System::String* render_method_scene_id; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC88E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWRENDERMETHODSCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWRENDERMETHODSCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebViewRenderMethodScene) == 0x20, "WebViewRenderMethodScene size mismatch");
static_assert(offsetof(WebViewRenderMethodScene, render_method_experiment_id) == 0x10, "WebViewRenderMethodScene.render_method_experiment_id offset mismatch");
static_assert(offsetof(WebViewRenderMethodScene, render_method_scene_id) == 0x18, "WebViewRenderMethodScene.render_method_scene_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
