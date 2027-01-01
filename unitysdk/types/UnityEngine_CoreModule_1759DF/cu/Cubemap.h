#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/Texture.h"

#define UNITYENGINE_CUBEMAP_CTOR_OFFSET UNITYSDK_OFFSET(0x21585D50)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21585D80)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21585E60)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21585F70)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21585E80)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21586060)
#define UNITYENGINE_CUBEMAP_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x21586090)
#define UNITYENGINE_CUBEMAP_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x21585C40)
#define UNITYENGINE_CUBEMAP_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x21585C50)
#define UNITYENGINE_CUBEMAP_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x21585CF0)
#define UNITYENGINE_CUBEMAP_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x21585D00)
#define UNITYENGINE_CUBEMAP_SETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x21585D10)
#define UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET UNITYSDK_OFFSET(0x21585D30)
#define UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET_2 UNITYSDK_OFFSET(0x21585D40)
#define UNITYENGINE_CUBEMAP_SETPIXEL_OFFSET UNITYSDK_OFFSET(0x215860D0)
#define UNITYENGINE_CUBEMAP_APPLY_OFFSET UNITYSDK_OFFSET(0x21586170)
#define UNITYENGINE_CUBEMAP_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x215861F0)
#define UNITYENGINE_CUBEMAP_SETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x21585D20)

namespace UnityEngine {
namespace offsets {
struct Cubemap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4198u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21585D50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21585D80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21585E60u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21585F70u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x21585E80u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x21586060u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x21586090u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateImpl = 0x21585C40u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x21585C50u;
    static constexpr ::std::uintptr_t kRva_ApplyImpl = 0x21585CF0u;
    static constexpr ::std::uintptr_t kRva_get_isReadable = 0x21585D00u;
    static constexpr int kSlot_get_isReadable = 11;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl = 0x21585D10u;
    static constexpr ::std::uintptr_t kRva_SetPixels = 0x21585D30u;
    static constexpr ::std::uintptr_t kRva_SetPixels_2 = 0x21585D40u;
    static constexpr ::std::uintptr_t kRva_SetPixel = 0x215860D0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x21586170u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x215861F0u;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl_Injected = 0x21585D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cubemap_TypeDefinitionIndex = 4198u;
#pragma pack(push, 1)
class Cubemap : public ::UnityEngine::Texture {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21585D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::UnityEngine::Experimental::Rendering::DefaultFormat a2, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21585D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21585E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::UnityEngine::TextureFormat a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21585F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x21585E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::UnityEngine::TextureFormat a2, ::System::Int32 a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x21586060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::System::Int32 a1, ::UnityEngine::TextureFormat a2, ::System::Boolean a3, ::System::IntPtr a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x21586090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::System::Int32 a1, ::UnityEngine::TextureFormat a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_CTOR_OFFSET_7);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Internal_CreateImpl = ::System::Boolean (*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_CreateImpl { static constexpr ::std::uintptr_t rva = 0x21585C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateImpl"; using Fn = Fn_Internal_CreateImpl; };
    static ::System::Boolean Internal_CreateImpl(::UnityEngine::Cubemap* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_INTERNAL_CREATEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_INTERNAL_CREATEIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x21585C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::Cubemap* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Cubemap*, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ApplyImpl = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyImpl { static constexpr ::std::uintptr_t rva = 0x21585CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyImpl"; using Fn = Fn_ApplyImpl; };
    ::System::Void ApplyImpl(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_APPLYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_APPLYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_isReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadable { static constexpr ::std::uintptr_t rva = 0x21585D00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_isReadable"; using Fn = Fn_get_isReadable; };
    ::System::Boolean get_isReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isReadable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetPixelImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPixelImpl { static constexpr ::std::uintptr_t rva = 0x21585D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl"; using Fn = Fn_SetPixelImpl; };
    ::System::Void SetPixelImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_SETPIXELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_SETPIXELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetPixels = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels { static constexpr ::std::uintptr_t rva = 0x21585D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels; };
    ::System::Void SetPixels(::Il2CppArray<::UnityEngine::Color>* a1, ::UnityEngine::CubemapFace a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPixels_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, const ::MethodInfo*);
    struct Hook_SetPixels_2 { static constexpr ::std::uintptr_t rva = 0x21585D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels_2; };
    ::System::Void SetPixels_2(::Il2CppArray<::UnityEngine::Color>* a1, ::UnityEngine::CubemapFace a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::UnityEngine::CubemapFace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_SETPIXELS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixel = ::System::Void (*)(void*, ::UnityEngine::CubemapFace, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPixel { static constexpr ::std::uintptr_t rva = 0x215860D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixel"; using Fn = Fn_SetPixel; };
    ::System::Void SetPixel(::UnityEngine::CubemapFace a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_SETPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::CubemapFace, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_SETPIXEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x21586170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x215861F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_APPLY_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPixelImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetPixelImpl_Injected { static constexpr ::std::uintptr_t rva = 0x21585D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl_Injected"; using Fn = Fn_SetPixelImpl_Injected; };
    ::System::Void SetPixelImpl_Injected(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CUBEMAP_SETPIXELIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CUBEMAP_SETPIXELIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cubemap) == 0x18, "Cubemap size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
