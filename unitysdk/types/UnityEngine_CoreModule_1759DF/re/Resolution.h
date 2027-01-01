#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RESOLUTION_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RESOLUTION_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_RESOLUTION_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_RESOLUTION_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_RESOLUTION_GET_REFRESHRATE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_RESOLUTION_SET_REFRESHRATE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_RESOLUTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F18170)

namespace UnityEngine {
namespace offsets {
struct Resolution_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4131u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Width = 0x0u;
    static constexpr ::std::size_t kField_m_Height = 0x4u;
    static constexpr ::std::size_t kField_m_RefreshRate = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_width = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_width = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_height = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_height = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_refreshRate = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_refreshRate = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F18170u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Resolution_TypeDefinitionIndex = 4131u;
#pragma pack(push, 1)
struct Resolution {
    ::System::Int32 m_Width; // 0x0
    ::System::Int32 m_Height; // 0x4
    ::System::Int32 m_RefreshRate; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_width { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_width"; using Fn = Fn_set_width; };
    ::System::Void set_width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_height { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_height"; using Fn = Fn_set_height; };
    ::System::Void set_height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_refreshRate = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_refreshRate { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_refreshRate"; using Fn = Fn_get_refreshRate; };
    ::System::Int32 get_refreshRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_GET_REFRESHRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_GET_REFRESHRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_refreshRate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_refreshRate { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_refreshRate"; using Fn = Fn_set_refreshRate; };
    ::System::Void set_refreshRate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_SET_REFRESHRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_SET_REFRESHRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F18170u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RESOLUTION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RESOLUTION_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Resolution) == 0xC, "Resolution size mismatch");
static_assert(offsetof(Resolution, m_Width) == 0x0, "Resolution.m_Width offset mismatch");
static_assert(offsetof(Resolution, m_Height) == 0x4, "Resolution.m_Height offset mismatch");
static_assert(offsetof(Resolution, m_RefreshRate) == 0x8, "Resolution.m_RefreshRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
