#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PLAYERPREFS_TRYSETINT_OFFSET UNITYSDK_OFFSET(0x215B5FA0)
#define UNITYENGINE_PLAYERPREFS_TRYSETFLOAT_OFFSET UNITYSDK_OFFSET(0x215B5FB0)
#define UNITYENGINE_PLAYERPREFS_TRYSETSETSTRING_OFFSET UNITYSDK_OFFSET(0x215B5FC0)
#define UNITYENGINE_PLAYERPREFS_SETINT_OFFSET UNITYSDK_OFFSET(0x215B5FD0)
#define UNITYENGINE_PLAYERPREFS_GETINT_OFFSET UNITYSDK_OFFSET(0x215B6080)
#define UNITYENGINE_PLAYERPREFS_GETINT_OFFSET_2 UNITYSDK_OFFSET(0x215B6090)
#define UNITYENGINE_PLAYERPREFS_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x215B60A0)
#define UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x215B6120)
#define UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215B6130)
#define UNITYENGINE_PLAYERPREFS_SETSTRING_OFFSET UNITYSDK_OFFSET(0x215B6140)
#define UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET UNITYSDK_OFFSET(0x215B61B0)
#define UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x215B61C0)
#define UNITYENGINE_PLAYERPREFS_HASKEY_OFFSET UNITYSDK_OFFSET(0x215B61E0)
#define UNITYENGINE_PLAYERPREFS_DELETEKEY_OFFSET UNITYSDK_OFFSET(0x215B61F0)
#define UNITYENGINE_PLAYERPREFS_DELETEALL_OFFSET UNITYSDK_OFFSET(0x215B6200)
#define UNITYENGINE_PLAYERPREFS_SAVE_OFFSET UNITYSDK_OFFSET(0x215B6210)

namespace UnityEngine {
namespace offsets {
struct PlayerPrefs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TrySetInt = 0x215B5FA0u;
    static constexpr ::std::uintptr_t kRva_TrySetFloat = 0x215B5FB0u;
    static constexpr ::std::uintptr_t kRva_TrySetSetString = 0x215B5FC0u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x215B5FD0u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x215B6080u;
    static constexpr ::std::uintptr_t kRva_GetInt_2 = 0x215B6090u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x215B60A0u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x215B6120u;
    static constexpr ::std::uintptr_t kRva_GetFloat_2 = 0x215B6130u;
    static constexpr ::std::uintptr_t kRva_SetString = 0x215B6140u;
    static constexpr ::std::uintptr_t kRva_GetString = 0x215B61B0u;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x215B61C0u;
    static constexpr ::std::uintptr_t kRva_HasKey = 0x215B61E0u;
    static constexpr ::std::uintptr_t kRva_DeleteKey = 0x215B61F0u;
    static constexpr ::std::uintptr_t kRva_DeleteAll = 0x215B6200u;
    static constexpr ::std::uintptr_t kRva_Save = 0x215B6210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerPrefs_TypeDefinitionIndex = 4236u;
#pragma pack(push, 1)
class PlayerPrefs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TrySetInt = ::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrySetInt { static constexpr ::std::uintptr_t rva = 0x215B5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetInt"; using Fn = Fn_TrySetInt; };
    static ::System::Boolean TrySetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_TRYSETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_TRYSETINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TrySetFloat = ::System::Boolean (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_TrySetFloat { static constexpr ::std::uintptr_t rva = 0x215B5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetFloat"; using Fn = Fn_TrySetFloat; };
    static ::System::Boolean TrySetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_TRYSETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_TRYSETFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TrySetSetString = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_TrySetSetString { static constexpr ::std::uintptr_t rva = 0x215B5FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetSetString"; using Fn = Fn_TrySetSetString; };
    static ::System::Boolean TrySetSetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_TRYSETSETSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_TRYSETSETSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetInt = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x215B5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    static ::System::Void SetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_SETINT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x215B6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    static ::System::Int32 GetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInt_2 = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetInt_2 { static constexpr ::std::uintptr_t rva = 0x215B6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt_2; };
    static ::System::Int32 GetInt_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETINT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x215B60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    static ::System::Void SetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_SETFLOAT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x215B6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    static ::System::Single GetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFloat_2 = ::System::Single (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetFloat_2 { static constexpr ::std::uintptr_t rva = 0x215B6130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat_2; };
    static ::System::Single GetFloat_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETFLOAT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetString = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetString { static constexpr ::std::uintptr_t rva = 0x215B6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetString"; using Fn = Fn_SetString; };
    static ::System::Void SetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_SETSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_SETSTRING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x215B61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetString_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x215B61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    static ::System::String* GetString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_GETSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasKey = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HasKey { static constexpr ::std::uintptr_t rva = 0x215B61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasKey"; using Fn = Fn_HasKey; };
    static ::System::Boolean HasKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_HASKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_HASKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteKey = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DeleteKey { static constexpr ::std::uintptr_t rva = 0x215B61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteKey"; using Fn = Fn_DeleteKey; };
    static ::System::Void DeleteKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_DELETEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_DELETEKEY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DeleteAll = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DeleteAll { static constexpr ::std::uintptr_t rva = 0x215B6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAll"; using Fn = Fn_DeleteAll; };
    static ::System::Void DeleteAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_DELETEALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_DELETEALL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Save = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x215B6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    static ::System::Void Save(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYERPREFS_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYERPREFS_SAVE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerPrefs) == 0x10, "PlayerPrefs size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
