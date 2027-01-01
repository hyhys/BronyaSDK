#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_IMAGECONVERSION_ENCODETOTGA_OFFSET UNITYSDK_OFFSET(0x215E95B0)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOPNG_OFFSET UNITYSDK_OFFSET(0x215E95C0)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET UNITYSDK_OFFSET(0x215E95D0)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET_2 UNITYSDK_OFFSET(0x215E95E0)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET UNITYSDK_OFFSET(0x215E95F0)
#define UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET_2 UNITYSDK_OFFSET(0x215E9600)
#define UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET UNITYSDK_OFFSET(0x215E9610)
#define UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET_2 UNITYSDK_OFFSET(0x215E9620)
#define UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOTGA_OFFSET UNITYSDK_OFFSET(0x215E9630)
#define UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOPNG_OFFSET UNITYSDK_OFFSET(0x215E9640)
#define UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOJPG_OFFSET UNITYSDK_OFFSET(0x215E9650)
#define UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOTGA_OFFSET UNITYSDK_OFFSET(0x215E9660)
#define UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOPNG_OFFSET UNITYSDK_OFFSET(0x215E9670)
#define UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOJPG_OFFSET UNITYSDK_OFFSET(0x215E9680)

namespace UnityEngine {
namespace offsets {
struct ImageConversion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5222u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EncodeToTGA = 0x215E95B0u;
    static constexpr ::std::uintptr_t kRva_EncodeToPNG = 0x215E95C0u;
    static constexpr ::std::uintptr_t kRva_EncodeToJPG = 0x215E95D0u;
    static constexpr ::std::uintptr_t kRva_EncodeToJPG_2 = 0x215E95E0u;
    static constexpr ::std::uintptr_t kRva_EncodeToEXR = 0x215E95F0u;
    static constexpr ::std::uintptr_t kRva_EncodeToEXR_2 = 0x215E9600u;
    static constexpr ::std::uintptr_t kRva_LoadImage_ = 0x215E9610u;
    static constexpr ::std::uintptr_t kRva_LoadImage__2 = 0x215E9620u;
    static constexpr ::std::uintptr_t kRva_EncodeArrayToTGA = 0x215E9630u;
    static constexpr ::std::uintptr_t kRva_EncodeArrayToPNG = 0x215E9640u;
    static constexpr ::std::uintptr_t kRva_EncodeArrayToJPG = 0x215E9650u;
    static constexpr ::std::uintptr_t kRva_UnsafeEncodeNativeArrayToTGA = 0x215E9660u;
    static constexpr ::std::uintptr_t kRva_UnsafeEncodeNativeArrayToPNG = 0x215E9670u;
    static constexpr ::std::uintptr_t kRva_UnsafeEncodeNativeArrayToJPG = 0x215E9680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageConversion_TypeDefinitionIndex = 5222u;
#pragma pack(push, 1)
class ImageConversion : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EncodeToTGA = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_EncodeToTGA { static constexpr ::std::uintptr_t rva = 0x215E95B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToTGA"; using Fn = Fn_EncodeToTGA; };
    static ::Il2CppArray<::System::Byte>* EncodeToTGA(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOTGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOTGA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeToPNG = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_EncodeToPNG { static constexpr ::std::uintptr_t rva = 0x215E95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToPNG"; using Fn = Fn_EncodeToPNG; };
    static ::Il2CppArray<::System::Byte>* EncodeToPNG(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOPNG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeToJPG = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EncodeToJPG { static constexpr ::std::uintptr_t rva = 0x215E95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToJPG"; using Fn = Fn_EncodeToJPG; };
    static ::Il2CppArray<::System::Byte>* EncodeToJPG(::UnityEngine::Texture2D* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EncodeToJPG_2 = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_EncodeToJPG_2 { static constexpr ::std::uintptr_t rva = 0x215E95E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToJPG"; using Fn = Fn_EncodeToJPG_2; };
    static ::Il2CppArray<::System::Byte>* EncodeToJPG_2(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOJPG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EncodeToEXR = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D__EXRFlags, const ::MethodInfo*);
    struct Hook_EncodeToEXR { static constexpr ::std::uintptr_t rva = 0x215E95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToEXR"; using Fn = Fn_EncodeToEXR; };
    static ::Il2CppArray<::System::Byte>* EncodeToEXR(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D__EXRFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, ::UnityEngine::Texture2D__EXRFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EncodeToEXR_2 = ::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_EncodeToEXR_2 { static constexpr ::std::uintptr_t rva = 0x215E9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeToEXR"; using Fn = Fn_EncodeToEXR_2; };
    static ::Il2CppArray<::System::Byte>* EncodeToEXR_2(::UnityEngine::Texture2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODETOEXR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadImage_ = ::System::Boolean (*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadImage_ { static constexpr ::std::uintptr_t rva = 0x215E9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadImage"; using Fn = Fn_LoadImage_; };
    static ::System::Boolean LoadImage_(::UnityEngine::Texture2D* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadImage__2 = ::System::Boolean (*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadImage__2 { static constexpr ::std::uintptr_t rva = 0x215E9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadImage"; using Fn = Fn_LoadImage__2; };
    static ::System::Boolean LoadImage__2(::UnityEngine::Texture2D* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Texture2D*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_LOADIMAGE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EncodeArrayToTGA = ::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EncodeArrayToTGA { static constexpr ::std::uintptr_t rva = 0x215E9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeArrayToTGA"; using Fn = Fn_EncodeArrayToTGA; };
    static ::Il2CppArray<::System::Byte>* EncodeArrayToTGA(::System::Array* a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOTGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOTGA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EncodeArrayToPNG = ::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EncodeArrayToPNG { static constexpr ::std::uintptr_t rva = 0x215E9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeArrayToPNG"; using Fn = Fn_EncodeArrayToPNG; };
    static ::Il2CppArray<::System::Byte>* EncodeArrayToPNG(::System::Array* a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOPNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EncodeArrayToJPG = ::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EncodeArrayToJPG { static constexpr ::std::uintptr_t rva = 0x215E9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeArrayToJPG"; using Fn = Fn_EncodeArrayToJPG; };
    static ::Il2CppArray<::System::Byte>* EncodeArrayToJPG(::System::Array* a1, ::UnityEngine::Experimental::Rendering::GraphicsFormat a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOJPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Array*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_ENCODEARRAYTOJPG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnsafeEncodeNativeArrayToTGA = void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnsafeEncodeNativeArrayToTGA { static constexpr ::std::uintptr_t rva = 0x215E9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeEncodeNativeArrayToTGA"; using Fn = Fn_UnsafeEncodeNativeArrayToTGA; };
    static void* UnsafeEncodeNativeArrayToTGA(void* a1, ::System::Int32* a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOTGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOTGA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnsafeEncodeNativeArrayToPNG = void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnsafeEncodeNativeArrayToPNG { static constexpr ::std::uintptr_t rva = 0x215E9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeEncodeNativeArrayToPNG"; using Fn = Fn_UnsafeEncodeNativeArrayToPNG; };
    static void* UnsafeEncodeNativeArrayToPNG(void* a1, ::System::Int32* a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOPNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOPNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UnsafeEncodeNativeArrayToJPG = void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnsafeEncodeNativeArrayToJPG { static constexpr ::std::uintptr_t rva = 0x215E9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsafeEncodeNativeArrayToJPG"; using Fn = Fn_UnsafeEncodeNativeArrayToJPG; };
    static void* UnsafeEncodeNativeArrayToJPG(void* a1, ::System::Int32* a2, ::UnityEngine::Experimental::Rendering::GraphicsFormat a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOJPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<void* (*)(void*, ::System::Int32*, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_IMAGECONVERSION_UNSAFEENCODENATIVEARRAYTOJPG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageConversion) == 0x10, "ImageConversion size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
