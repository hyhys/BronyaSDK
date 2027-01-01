#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/te/TextureFormat.h"

#define UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_RAWIMAGEDATAREFERENCE_OFFSET UNITYSDK_OFFSET(0xEF1F0)
#define UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_IMAGEFORMAT_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xF38D0)
#define UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2470710)

namespace UnityEngine::Profiling::Experimental {
namespace offsets {
struct DebugScreenCapture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4520u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rawImageDataReference_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__imageFormat_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__width_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField__height_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_set_rawImageDataReference = 0xEF1F0u;
    static constexpr ::std::uintptr_t kRva_set_imageFormat = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_set_width = 0xF38D0u;
    static constexpr ::std::uintptr_t kRva_set_height = 0x2470710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugScreenCapture_TypeDefinitionIndex = 4520u;
#pragma pack(push, 1)
struct DebugScreenCapture {
    ::std::uint8_t _rawImageDataReference_k_u_BackingField[0x10]; // 0x0 (opaque: Unity.Collections.NativeArray<System.Byte>)
    ::UnityEngine::TextureFormat _imageFormat_k_u_BackingField; // 0x10
    ::System::Int32 _width_k_u_BackingField; // 0x14
    ::System::Int32 _height_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_rawImageDataReference = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_rawImageDataReference { static constexpr ::std::uintptr_t rva = 0xEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rawImageDataReference"; using Fn = Fn_set_rawImageDataReference; };
    ::System::Void set_rawImageDataReference(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_RAWIMAGEDATAREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_RAWIMAGEDATAREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_imageFormat = ::System::Void (*)(void*, ::UnityEngine::TextureFormat, const ::MethodInfo*);
    struct Hook_set_imageFormat { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imageFormat"; using Fn = Fn_set_imageFormat; };
    ::System::Void set_imageFormat(::UnityEngine::TextureFormat a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_IMAGEFORMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextureFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_IMAGEFORMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0x2470710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_EXPERIMENTAL_DEBUGSCREENCAPTURE_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugScreenCapture) == 0x1C, "DebugScreenCapture size mismatch");
static_assert(offsetof(DebugScreenCapture, _rawImageDataReference_k_u_BackingField) == 0x0, "DebugScreenCapture._rawImageDataReference_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugScreenCapture, _imageFormat_k_u_BackingField) == 0x10, "DebugScreenCapture._imageFormat_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugScreenCapture, _width_k_u_BackingField) == 0x14, "DebugScreenCapture._width_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugScreenCapture, _height_k_u_BackingField) == 0x18, "DebugScreenCapture._height_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling::Experimental
