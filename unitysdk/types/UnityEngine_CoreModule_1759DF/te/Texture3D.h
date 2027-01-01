#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/Texture.h"

#define UNITYENGINE_TEXTURE3D_CTOR_OFFSET UNITYSDK_OFFSET(0x215DD550)
#define UNITYENGINE_TEXTURE3D_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215DD5D0)
#define UNITYENGINE_TEXTURE3D_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215DD640)
#define UNITYENGINE_TEXTURE3D_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x215DD720)
#define UNITYENGINE_TEXTURE3D_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x215DD830)
#define UNITYENGINE_TEXTURE3D_GET_ISREADABLE_OFFSET UNITYSDK_OFFSET(0x215DD410)
#define UNITYENGINE_TEXTURE3D_SETPIXELIMPL_OFFSET UNITYSDK_OFFSET(0x215DD420)
#define UNITYENGINE_TEXTURE3D_INTERNAL_CREATEIMPL_OFFSET UNITYSDK_OFFSET(0x215DD440)
#define UNITYENGINE_TEXTURE3D_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215DD450)
#define UNITYENGINE_TEXTURE3D_APPLYIMPL_OFFSET UNITYSDK_OFFSET(0x215DD500)
#define UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET UNITYSDK_OFFSET(0x215DD510)
#define UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET_2 UNITYSDK_OFFSET(0x215DD520)
#define UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET UNITYSDK_OFFSET(0x215DD530)
#define UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET_2 UNITYSDK_OFFSET(0x215DD540)
#define UNITYENGINE_TEXTURE3D_APPLY_OFFSET UNITYSDK_OFFSET(0x215DD870)
#define UNITYENGINE_TEXTURE3D_APPLY_OFFSET_2 UNITYSDK_OFFSET(0x215DD8F0)
#define UNITYENGINE_TEXTURE3D_APPLY_OFFSET_3 UNITYSDK_OFFSET(0x215DD960)
#define UNITYENGINE_TEXTURE3D_SETPIXEL_OFFSET UNITYSDK_OFFSET(0x215DD9D0)
#define UNITYENGINE_TEXTURE3D_SETPIXELIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215DD430)

namespace UnityEngine {
namespace offsets {
struct Texture3D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4199u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DD550u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215DD5D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215DD640u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x215DD720u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x215DD830u;
    static constexpr ::std::uintptr_t kRva_get_isReadable = 0x215DD410u;
    static constexpr int kSlot_get_isReadable = 11;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl = 0x215DD420u;
    static constexpr ::std::uintptr_t kRva_Internal_CreateImpl = 0x215DD440u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215DD450u;
    static constexpr ::std::uintptr_t kRva_ApplyImpl = 0x215DD500u;
    static constexpr ::std::uintptr_t kRva_SetPixels = 0x215DD510u;
    static constexpr ::std::uintptr_t kRva_SetPixels_2 = 0x215DD520u;
    static constexpr ::std::uintptr_t kRva_SetPixels32 = 0x215DD530u;
    static constexpr ::std::uintptr_t kRva_SetPixels32_2 = 0x215DD540u;
    static constexpr ::std::uintptr_t kRva_Apply = 0x215DD870u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0x215DD8F0u;
    static constexpr ::std::uintptr_t kRva_Apply_3 = 0x215DD960u;
    static constexpr ::std::uintptr_t kRva_SetPixel = 0x215DD9D0u;
    static constexpr ::std::uintptr_t kRva_SetPixelImpl_Injected = 0x215DD430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Texture3D_TypeDefinitionIndex = 4199u;
#pragma pack(push, 1)
class Texture3D : public ::UnityEngine::Texture {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::DefaultFormat a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::DefaultFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215DD5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215DD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Experimental::Rendering::GraphicsFormat a4, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x215DD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TextureFormat a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x215DD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TextureFormat a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_isReadable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isReadable { static constexpr ::std::uintptr_t rva = 0x215DD410u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_isReadable"; using Fn = Fn_get_isReadable; };
    ::System::Boolean get_isReadable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_GET_ISREADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_GET_ISREADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_isReadable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_SetPixelImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetPixelImpl { static constexpr ::std::uintptr_t rva = 0x215DD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl"; using Fn = Fn_SetPixelImpl; };
    ::System::Void SetPixelImpl(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Color a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Internal_CreateImpl = ::System::Boolean (*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook_Internal_CreateImpl { static constexpr ::std::uintptr_t rva = 0x215DD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_CreateImpl"; using Fn = Fn_Internal_CreateImpl; };
    static ::System::Boolean Internal_CreateImpl(::UnityEngine::Texture3D* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_INTERNAL_CREATEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_INTERNAL_CREATEIMPL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215DD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::Texture3D* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::UnityEngine::Experimental::Rendering::GraphicsFormat a6, ::UnityEngine::Experimental::Rendering::TextureCreationFlags a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture3D*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Experimental::Rendering::TextureCreationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ApplyImpl = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyImpl { static constexpr ::std::uintptr_t rva = 0x215DD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyImpl"; using Fn = Fn_ApplyImpl; };
    ::System::Void ApplyImpl(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_APPLYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_APPLYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels { static constexpr ::std::uintptr_t rva = 0x215DD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels; };
    ::System::Void SetPixels(::Il2CppArray<::UnityEngine::Color>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetPixels_2 { static constexpr ::std::uintptr_t rva = 0x215DD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels"; using Fn = Fn_SetPixels_2; };
    ::System::Void SetPixels_2(::Il2CppArray<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPixels32 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixels32 { static constexpr ::std::uintptr_t rva = 0x215DD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32; };
    ::System::Void SetPixels32(::Il2CppArray<::UnityEngine::Color32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPixels32_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*);
    struct Hook_SetPixels32_2 { static constexpr ::std::uintptr_t rva = 0x215DD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixels32"; using Fn = Fn_SetPixels32_2; };
    ::System::Void SetPixels32_2(::Il2CppArray<::UnityEngine::Color32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Color32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELS32_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0x215DD870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_APPLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0x215DD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_APPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Apply_3 { static constexpr ::std::uintptr_t rva = 0x215DD960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_3; };
    ::System::Void Apply_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_APPLY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_APPLY_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPixel = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPixel { static constexpr ::std::uintptr_t rva = 0x215DD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixel"; using Fn = Fn_SetPixel; };
    ::System::Void SetPixel(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::Color a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXEL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetPixelImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_SetPixelImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215DD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPixelImpl_Injected"; using Fn = Fn_SetPixelImpl_Injected; };
    ::System::Void SetPixelImpl_Injected(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::UnityEngine::Color* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTURE3D_SETPIXELIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTURE3D_SETPIXELIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Texture3D) == 0x18, "Texture3D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
