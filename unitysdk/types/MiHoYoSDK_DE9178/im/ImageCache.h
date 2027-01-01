#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_IMAGECACHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE3F0C0)
#define MIHOYO_SDK_IMAGECACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE40060)
#define MIHOYO_SDK_IMAGECACHE_PUTIMAGE_OFFSET UNITYSDK_OFFSET(0x1DE3F140)
#define MIHOYO_SDK_IMAGECACHE_GETIMAGE_OFFSET UNITYSDK_OFFSET(0x1DE3F7A0)
#define MIHOYO_SDK_IMAGECACHE_ASYNCDOWNLOADTEXTURE_OFFSET UNITYSDK_OFFSET(0x1DE3F2B0)
#define MIHOYO_SDK_IMAGECACHE_ONTEXTUREDOWNLOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1DE3FA10)
#define MIHOYO_SDK_IMAGECACHE_IMAGETEXTURECACHEDIR_OFFSET UNITYSDK_OFFSET(0x1DE3FF90)
#define MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEKEY_OFFSET UNITYSDK_OFFSET(0x1DE3F9E0)
#define MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEPATH_OFFSET UNITYSDK_OFFSET(0x1DE3F970)
#define MIHOYO_SDK_IMAGECACHE_ISLOCALCACHEEXISTS_OFFSET UNITYSDK_OFFSET(0x1DE3F1A0)

namespace MiHoYo::SDK {
namespace offsets {
struct ImageCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8029u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_availableCallbackMap = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x11F10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE3F0C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE40060u;
    static constexpr ::std::uintptr_t kRva_PutImage = 0x1DE3F140u;
    static constexpr ::std::uintptr_t kRva_GetImage = 0x1DE3F7A0u;
    static constexpr ::std::uintptr_t kRva_AsyncDownloadTexture = 0x1DE3F2B0u;
    static constexpr ::std::uintptr_t kRva_OnTextureDownloadCompleted = 0x1DE3FA10u;
    static constexpr ::std::uintptr_t kRva_ImageTextureCacheDir = 0x1DE3FF90u;
    static constexpr ::std::uintptr_t kRva_GetLocalCacheKey = 0x1DE3F9E0u;
    static constexpr ::std::uintptr_t kRva_GetLocalCachePath = 0x1DE3F970u;
    static constexpr ::std::uintptr_t kRva_IsLocalCacheExists = 0x1DE3F1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ImageCache_TypeDefinitionIndex = 8029u;
#pragma pack(push, 1)
class ImageCache : public ::Il2CppObject {
public:
    using TextureAvailable = ::MiHoYo::SDK::ImageCache__TextureAvailable;
    using u_u_c_u_DisplayClass6_0 = ::MiHoYo::SDK::ImageCache__u_u_c_u_DisplayClass6_0;
    using u_u_c = ::MiHoYo::SDK::ImageCache__u_u_c;
    ::Il2CppDictionary<::System::String*, ::MiHoYo::SDK::ImageCache__TextureAvailable*>* availableCallbackMap; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::ImageCache** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ImageCache**>(::Il2CppClass::GetStaticFieldFromIndex(ImageCache_TypeDefinitionIndex, 0x11F10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE3F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE40060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PutImage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PutImage { static constexpr ::std::uintptr_t rva = 0x1DE3F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PutImage"; using Fn = Fn_PutImage; };
    ::System::Void PutImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_PUTIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_PUTIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetImage = ::UnityEngine::Texture2D* (*)(void*, ::System::String*, ::MiHoYo::SDK::ImageCache__TextureAvailable*, const ::MethodInfo*);
    struct Hook_GetImage { static constexpr ::std::uintptr_t rva = 0x1DE3F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImage"; using Fn = Fn_GetImage; };
    ::UnityEngine::Texture2D* GetImage(::System::String* a1, ::MiHoYo::SDK::ImageCache__TextureAvailable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_GETIMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, ::System::String*, ::MiHoYo::SDK::ImageCache__TextureAvailable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_GETIMAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncDownloadTexture = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ImageCache__TextureAvailable*, const ::MethodInfo*);
    struct Hook_AsyncDownloadTexture { static constexpr ::std::uintptr_t rva = 0x1DE3F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncDownloadTexture"; using Fn = Fn_AsyncDownloadTexture; };
    ::System::Void AsyncDownloadTexture(::System::String* a1, ::MiHoYo::SDK::ImageCache__TextureAvailable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_ASYNCDOWNLOADTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::ImageCache__TextureAvailable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_ASYNCDOWNLOADTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTextureDownloadCompleted = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_OnTextureDownloadCompleted { static constexpr ::std::uintptr_t rva = 0x1DE3FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTextureDownloadCompleted"; using Fn = Fn_OnTextureDownloadCompleted; };
    ::System::Void OnTextureDownloadCompleted(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_ONTEXTUREDOWNLOADCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_ONTEXTUREDOWNLOADCOMPLETED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImageTextureCacheDir = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_ImageTextureCacheDir { static constexpr ::std::uintptr_t rva = 0x1DE3FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImageTextureCacheDir"; using Fn = Fn_ImageTextureCacheDir; };
    static ::System::String* ImageTextureCacheDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_IMAGETEXTURECACHEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_IMAGETEXTURECACHEDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLocalCacheKey = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalCacheKey { static constexpr ::std::uintptr_t rva = 0x1DE3F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalCacheKey"; using Fn = Fn_GetLocalCacheKey; };
    static ::System::String* GetLocalCacheKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalCachePath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLocalCachePath { static constexpr ::std::uintptr_t rva = 0x1DE3F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalCachePath"; using Fn = Fn_GetLocalCachePath; };
    static ::System::String* GetLocalCachePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_GETLOCALCACHEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLocalCacheExists = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsLocalCacheExists { static constexpr ::std::uintptr_t rva = 0x1DE3F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalCacheExists"; using Fn = Fn_IsLocalCacheExists; };
    static ::System::Boolean IsLocalCacheExists(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_IMAGECACHE_ISLOCALCACHEEXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_IMAGECACHE_ISLOCALCACHEEXISTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ImageCache) == 0x18, "ImageCache size mismatch");
static_assert(offsetof(ImageCache, availableCallbackMap) == 0x10, "ImageCache.availableCallbackMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
