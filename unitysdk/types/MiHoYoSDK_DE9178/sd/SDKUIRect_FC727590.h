#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EAE2A0)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x1DDE3B50)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1D00)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x3EAE200)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_TOP_OFFSET UNITYSDK_OFFSET(0x1D10)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x3EAE210)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDX_OFFSET UNITYSDK_OFFSET(0x3EAE220)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDY_OFFSET UNITYSDK_OFFSET(0x3EAE240)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_CENTER_OFFSET UNITYSDK_OFFSET(0x3EAE260)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_CONTAINS_OFFSET UNITYSDK_OFFSET(0x3EAE2B0)
#define MIHOYO_SDK_CONSOLE_SDKUIRECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EAE2F0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct SDKUIRect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::size_t kField_Width = 0x8u;
    static constexpr ::std::size_t kField_Height = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EAE2A0u;
    static constexpr ::std::uintptr_t kRva_get_Zero = 0x1DDE3B50u;
    static constexpr ::std::uintptr_t kRva_get_Left = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_get_Right = 0x3EAE200u;
    static constexpr ::std::uintptr_t kRva_get_Top = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_get_Bottom = 0x3EAE210u;
    static constexpr ::std::uintptr_t kRva_get_MidX = 0x3EAE220u;
    static constexpr ::std::uintptr_t kRva_get_MidY = 0x3EAE240u;
    static constexpr ::std::uintptr_t kRva_get_Center = 0x3EAE260u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x3EAE2B0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EAE2F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDKUIRect_TypeDefinitionIndex = 9093u;
#pragma pack(push, 1)
struct SDKUIRect {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
    ::System::Single Width; // 0x8
    ::System::Single Height; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EAE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Zero = ::MiHoYo::SDK::Console::SDKUIRect (*)(const ::MethodInfo*);
    struct Hook_get_Zero { static constexpr ::std::uintptr_t rva = 0x1DDE3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Zero"; using Fn = Fn_get_Zero; };
    static ::MiHoYo::SDK::Console::SDKUIRect get_Zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::SDKUIRect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Left = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Left { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Left"; using Fn = Fn_get_Left; };
    ::System::Single get_Left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Right = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Right { static constexpr ::std::uintptr_t rva = 0x3EAE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Right"; using Fn = Fn_get_Right; };
    ::System::Single get_Right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Top = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Top { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Top"; using Fn = Fn_get_Top; };
    ::System::Single get_Top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bottom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bottom { static constexpr ::std::uintptr_t rva = 0x3EAE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bottom"; using Fn = Fn_get_Bottom; };
    ::System::Single get_Bottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_BOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_BOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidX { static constexpr ::std::uintptr_t rva = 0x3EAE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidX"; using Fn = Fn_get_MidX; };
    ::System::Single get_MidX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidY { static constexpr ::std::uintptr_t rva = 0x3EAE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidY"; using Fn = Fn_get_MidY; };
    ::System::Single get_MidY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_MIDY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Center = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Center { static constexpr ::std::uintptr_t rva = 0x3EAE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Center"; using Fn = Fn_get_Center; };
    ::UnityEngine::Vector2 get_Center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_GET_CENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x3EAE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    ::System::Boolean Contains(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EAE2F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_SDKUIRECT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_SDKUIRECT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDKUIRect) == 0x10, "SDKUIRect size mismatch");
static_assert(offsetof(SDKUIRect, X) == 0x0, "SDKUIRect.X offset mismatch");
static_assert(offsetof(SDKUIRect, Y) == 0x4, "SDKUIRect.Y offset mismatch");
static_assert(offsetof(SDKUIRect, Width) == 0x8, "SDKUIRect.Width offset mismatch");
static_assert(offsetof(SDKUIRect, Height) == 0xC, "SDKUIRect.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
