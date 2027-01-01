#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UnityWebRequestM_C32789/DownloadHandler.h"

#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x21711790)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CREATE_OFFSET UNITYSDK_OFFSET(0x21711760)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALCREATETEXTURE_OFFSET UNITYSDK_OFFSET(0x21711770)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETDATA_OFFSET UNITYSDK_OFFSET(0x217117C0)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GET_TEXTURE_OFFSET UNITYSDK_OFFSET(0x217117D0)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21711860)
#define UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURENATIVE_OFFSET UNITYSDK_OFFSET(0x217118F0)

namespace UnityEngine::Networking {
namespace offsets {
struct DownloadHandlerTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6053u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mTexture = 0x18u;
    static constexpr ::std::size_t kField_mHasTexture = 0x20u;
    static constexpr ::std::size_t kField_mNonReadable = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21711790u;
    static constexpr ::std::uintptr_t kRva_Create = 0x21711760u;
    static constexpr ::std::uintptr_t kRva_InternalCreateTexture = 0x21711770u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x217117C0u;
    static constexpr int kSlot_GetData = 5;
    static constexpr ::std::uintptr_t kRva_get_texture = 0x217117D0u;
    static constexpr ::std::uintptr_t kRva_InternalGetTexture = 0x21711860u;
    static constexpr ::std::uintptr_t kRva_InternalGetTextureNative = 0x217118F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DownloadHandlerTexture_TypeDefinitionIndex = 6053u;
#pragma pack(push, 1)
class DownloadHandlerTexture : public ::UnityEngine::Networking::DownloadHandler {
public:
    ::UnityEngine::Texture2D* mTexture; // 0x18
    ::System::Boolean mHasTexture; // 0x20
    ::System::Boolean mNonReadable; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21711790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::IntPtr (*)(::UnityEngine::Networking::DownloadHandlerTexture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x21711760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::IntPtr Create(::UnityEngine::Networking::DownloadHandlerTexture* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::UnityEngine::Networking::DownloadHandlerTexture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalCreateTexture = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCreateTexture { static constexpr ::std::uintptr_t rva = 0x21711770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreateTexture"; using Fn = Fn_InternalCreateTexture; };
    ::System::Void InternalCreateTexture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALCREATETEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALCREATETEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x217117C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppArray<::System::Byte>* GetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetData() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_texture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_texture { static constexpr ::std::uintptr_t rva = 0x217117D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_texture"; using Fn = Fn_get_texture; };
    ::UnityEngine::Texture2D* get_texture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GET_TEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_GET_TEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetTexture { static constexpr ::std::uintptr_t rva = 0x21711860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetTexture"; using Fn = Fn_InternalGetTexture; };
    ::UnityEngine::Texture2D* InternalGetTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalGetTextureNative = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalGetTextureNative { static constexpr ::std::uintptr_t rva = 0x217118F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetTextureNative"; using Fn = Fn_InternalGetTextureNative; };
    ::UnityEngine::Texture2D* InternalGetTextureNative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURENATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_DOWNLOADHANDLERTEXTURE_INTERNALGETTEXTURENATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DownloadHandlerTexture) == 0x28, "DownloadHandlerTexture size mismatch");
static_assert(offsetof(DownloadHandlerTexture, mTexture) == 0x18, "DownloadHandlerTexture.mTexture offset mismatch");
static_assert(offsetof(DownloadHandlerTexture, mHasTexture) == 0x20, "DownloadHandlerTexture.mHasTexture offset mismatch");
static_assert(offsetof(DownloadHandlerTexture, mNonReadable) == 0x21, "DownloadHandlerTexture.mNonReadable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking
