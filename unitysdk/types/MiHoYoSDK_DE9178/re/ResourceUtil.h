#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_RESOURCEUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFA2950)
#define MIHOYO_SDK_RESOURCEUTIL_ISEDITOR_OFFSET UNITYSDK_OFFSET(0x1DFA25C0)
#define MIHOYO_SDK_RESOURCEUTIL_LOADJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DF92990)
#define MIHOYO_SDK_RESOURCEUTIL_GETSDKCACHEDIR_OFFSET UNITYSDK_OFFSET(0x1DFA2610)
#define MIHOYO_SDK_RESOURCEUTIL_GETPSSDKCACHEDIR_OFFSET UNITYSDK_OFFSET(0x1DFA2750)
#define MIHOYO_SDK_RESOURCEUTIL_GETCONSOLESDKCACHEDIR_OFFSET UNITYSDK_OFFSET(0x1DFA2850)

namespace MiHoYo::SDK {
namespace offsets {
struct ResourceUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFA2950u;
    static constexpr ::std::uintptr_t kRva_IsEditor = 0x1DFA25C0u;
    static constexpr ::std::uintptr_t kRva_LoadJsonString = 0x1DF92990u;
    static constexpr ::std::uintptr_t kRva_GetSDKCacheDir = 0x1DFA2610u;
    static constexpr ::std::uintptr_t kRva_GetPSSDKCacheDir = 0x1DFA2750u;
    static constexpr ::std::uintptr_t kRva_GetConsoleSDKCacheDir = 0x1DFA2850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceUtil_TypeDefinitionIndex = 8132u;
#pragma pack(push, 1)
class ResourceUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFA2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEditor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEditor { static constexpr ::std::uintptr_t rva = 0x1DFA25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEditor"; using Fn = Fn_IsEditor; };
    static ::System::Boolean IsEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_ISEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_ISEDITOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadJsonString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadJsonString { static constexpr ::std::uintptr_t rva = 0x1DF92990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadJsonString"; using Fn = Fn_LoadJsonString; };
    static ::System::String* LoadJsonString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_LOADJSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_LOADJSONSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSDKCacheDir = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetSDKCacheDir { static constexpr ::std::uintptr_t rva = 0x1DFA2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSDKCacheDir"; using Fn = Fn_GetSDKCacheDir; };
    static ::System::String* GetSDKCacheDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_GETSDKCACHEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_GETSDKCACHEDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPSSDKCacheDir = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetPSSDKCacheDir { static constexpr ::std::uintptr_t rva = 0x1DFA2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSSDKCacheDir"; using Fn = Fn_GetPSSDKCacheDir; };
    static ::System::String* GetPSSDKCacheDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_GETPSSDKCACHEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_GETPSSDKCACHEDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConsoleSDKCacheDir = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetConsoleSDKCacheDir { static constexpr ::std::uintptr_t rva = 0x1DFA2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConsoleSDKCacheDir"; using Fn = Fn_GetConsoleSDKCacheDir; };
    static ::System::String* GetConsoleSDKCacheDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_RESOURCEUTIL_GETCONSOLESDKCACHEDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_RESOURCEUTIL_GETCONSOLESDKCACHEDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceUtil) == 0x10, "ResourceUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
