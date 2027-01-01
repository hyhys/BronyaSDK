#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ASSETUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xB8EF1C0)
#define MIHOYO_SDK_ASSETUTIL_CREATEGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB8EE640)
#define MIHOYO_SDK_ASSETUTIL_DESTROYGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xB8EE7A0)
#define MIHOYO_SDK_ASSETUTIL_LOADRESOURCE_OFFSET UNITYSDK_OFFSET(0xB8EE700)
#define MIHOYO_SDK_ASSETUTIL_GETASSETASBFULLPATH_OFFSET UNITYSDK_OFFSET(0xB8EEA10)
#define MIHOYO_SDK_ASSETUTIL_LOADFROMASB_OFFSET UNITYSDK_OFFSET(0xB8EE7C0)
#define MIHOYO_SDK_ASSETUTIL_ASBUNLOAD_OFFSET UNITYSDK_OFFSET(0xB8EEA50)
#define MIHOYO_SDK_ASSETUTIL_LOADJSONFILE_OFFSET UNITYSDK_OFFSET(0xB8EEAB0)
#define MIHOYO_SDK_ASSETUTIL_HASMETHODWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB8EEB50)
#define MIHOYO_SDK_ASSETUTIL_CALLMETHODWITHPARAMETERS_OFFSET UNITYSDK_OFFSET(0xB8EEE80)

namespace MiHoYo::SDK {
namespace offsets {
struct AssetUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MiHoYoSDKAsbPath = 0x67F00u;
    static constexpr ::std::uint32_t kStatic__assetBundle = 0x67F08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB8EF1C0u;
    static constexpr ::std::uintptr_t kRva_CreateGameObject = 0xB8EE640u;
    static constexpr ::std::uintptr_t kRva_DestroyGameObject = 0xB8EE7A0u;
    static constexpr ::std::uintptr_t kRva_LoadResource = 0xB8EE700u;
    static constexpr ::std::uintptr_t kRva_GetAssetAsbFullPath = 0xB8EEA10u;
    static constexpr ::std::uintptr_t kRva_LoadFromAsb = 0xB8EE7C0u;
    static constexpr ::std::uintptr_t kRva_AsbUnload = 0xB8EEA50u;
    static constexpr ::std::uintptr_t kRva_LoadJsonFile = 0xB8EEAB0u;
    static constexpr ::std::uintptr_t kRva_HasMethodWithParameters = 0xB8EEB50u;
    static constexpr ::std::uintptr_t kRva_CallMethodWithParameters = 0xB8EEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetUtil_TypeDefinitionIndex = 48329u;
#pragma pack(push, 1)
class AssetUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MiHoYoSDKAsbPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AssetUtil_TypeDefinitionIndex, 0x67F00u));
    }
    [[nodiscard]] static ::UnityEngine::AssetBundle** StaticGet__assetBundle() noexcept {
        return reinterpret_cast<::UnityEngine::AssetBundle**>(::Il2CppClass::GetStaticFieldFromIndex(AssetUtil_TypeDefinitionIndex, 0x67F08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB8EF1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateGameObject = ::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateGameObject { static constexpr ::std::uintptr_t rva = 0xB8EE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameObject"; using Fn = Fn_CreateGameObject; };
    static ::UnityEngine::GameObject* CreateGameObject(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_CREATEGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_CREATEGAMEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyGameObject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DestroyGameObject { static constexpr ::std::uintptr_t rva = 0xB8EE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyGameObject"; using Fn = Fn_DestroyGameObject; };
    static ::System::Void DestroyGameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_DESTROYGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_DESTROYGAMEOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadResource = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadResource { static constexpr ::std::uintptr_t rva = 0xB8EE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadResource"; using Fn = Fn_LoadResource; };
    static ::UnityEngine::Object* LoadResource(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_LOADRESOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_LOADRESOURCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAssetAsbFullPath = ::System::String* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetAssetAsbFullPath { static constexpr ::std::uintptr_t rva = 0xB8EEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetAsbFullPath"; using Fn = Fn_GetAssetAsbFullPath; };
    static ::System::String* GetAssetAsbFullPath(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_GETASSETASBFULLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_GETASSETASBFULLPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFromAsb = ::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_LoadFromAsb { static constexpr ::std::uintptr_t rva = 0xB8EE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromAsb"; using Fn = Fn_LoadFromAsb; };
    static ::UnityEngine::Object* LoadFromAsb(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_LOADFROMASB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_LOADFROMASB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsbUnload = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AsbUnload { static constexpr ::std::uintptr_t rva = 0xB8EEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsbUnload"; using Fn = Fn_AsbUnload; };
    static ::System::Void AsbUnload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_ASBUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_ASBUNLOAD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadJsonFile = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadJsonFile { static constexpr ::std::uintptr_t rva = 0xB8EEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadJsonFile"; using Fn = Fn_LoadJsonFile; };
    static ::System::String* LoadJsonFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_LOADJSONFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_LOADJSONFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasMethodWithParameters = ::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasMethodWithParameters { static constexpr ::std::uintptr_t rva = 0xB8EEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMethodWithParameters"; using Fn = Fn_HasMethodWithParameters; };
    static ::System::Boolean HasMethodWithParameters(::System::Type* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_HASMETHODWITHPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_HASMETHODWITHPARAMETERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CallMethodWithParameters = ::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_CallMethodWithParameters { static constexpr ::std::uintptr_t rva = 0xB8EEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallMethodWithParameters"; using Fn = Fn_CallMethodWithParameters; };
    static ::Il2CppObject* CallMethodWithParameters(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ASSETUTIL_CALLMETHODWITHPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ASSETUTIL_CALLMETHODWITHPARAMETERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetUtil) == 0x10, "AssetUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
