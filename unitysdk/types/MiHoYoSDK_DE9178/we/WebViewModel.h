#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WEBVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC88CC0)
#define MIHOYO_SDK_WEBVIEWMODEL_GET_RENDERMETHOD_OFFSET UNITYSDK_OFFSET(0x1DC88B80)

namespace MiHoYo::SDK {
namespace offsets {
struct WebViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC88CC0u;
    static constexpr ::std::uintptr_t kRva_get_RenderMethod = 0x1DC88B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebViewModel_TypeDefinitionIndex = 7982u;
#pragma pack(push, 1)
class WebViewModel : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC88CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RenderMethod = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RenderMethod { static constexpr ::std::uintptr_t rva = 0x1DC88B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderMethod"; using Fn = Fn_get_RenderMethod; };
    ::System::String* get_RenderMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WEBVIEWMODEL_GET_RENDERMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WEBVIEWMODEL_GET_RENDERMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebViewModel) == 0x10, "WebViewModel size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
