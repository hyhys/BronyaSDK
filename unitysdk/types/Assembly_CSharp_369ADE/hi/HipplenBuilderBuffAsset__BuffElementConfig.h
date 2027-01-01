#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderBuffAsset__BuffType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderStatus__StatType.h"

#define HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x178C9AF0)
#define HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWSTATTYPE_OFFSET UNITYSDK_OFFSET(0x178C9A00)
#define HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRFLOAT_OFFSET UNITYSDK_OFFSET(0x178C9A50)
#define HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRINT_OFFSET UNITYSDK_OFFSET(0x178C9AA0)

namespace offsets {
struct HipplenBuilderBuffAsset__BuffElementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49101u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_StatType = 0x1Cu;
    static constexpr ::std::size_t kField_BuffStrFloat = 0x20u;
    static constexpr ::std::size_t kField_BuffStrInt = 0x24u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C9AF0u;
    static constexpr ::std::uintptr_t kRva_get_showStatType = 0x178C9A00u;
    static constexpr ::std::uintptr_t kRva_get_showBuffStrFloat = 0x178C9A50u;
    static constexpr ::std::uintptr_t kRva_get_showBuffStrInt = 0x178C9AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderBuffAsset__BuffElementConfig_TypeDefinitionIndex = 49101u;
#pragma pack(push, 1)
class HipplenBuilderBuffAsset__BuffElementConfig : public ::Il2CppObject {
public:
    ::System::String* Desc; // 0x10
    ::HipplenBuilderBuffAsset__BuffType Type; // 0x18
    ::HipplenBuilderStatus__StatType StatType; // 0x1C
    ::System::Single BuffStrFloat; // 0x20
    ::System::Int32 BuffStrInt; // 0x24
    ::System::Int32 Duration; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_showStatType = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_showStatType { static constexpr ::std::uintptr_t rva = 0x178C9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_showStatType"; using Fn = Fn_get_showStatType; };
    ::System::Boolean get_showStatType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWSTATTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWSTATTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_showBuffStrFloat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_showBuffStrFloat { static constexpr ::std::uintptr_t rva = 0x178C9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_showBuffStrFloat"; using Fn = Fn_get_showBuffStrFloat; };
    ::System::Boolean get_showBuffStrFloat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRFLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_showBuffStrInt = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_showBuffStrInt { static constexpr ::std::uintptr_t rva = 0x178C9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_showBuffStrInt"; using Fn = Fn_get_showBuffStrInt; };
    ::System::Boolean get_showBuffStrInt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERBUFFASSET_BUFFELEMENTCONFIG_GET_SHOWBUFFSTRINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderBuffAsset__BuffElementConfig) == 0x30, "HipplenBuilderBuffAsset__BuffElementConfig size mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, Desc) == 0x10, "HipplenBuilderBuffAsset__BuffElementConfig.Desc offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, Type) == 0x18, "HipplenBuilderBuffAsset__BuffElementConfig.Type offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, StatType) == 0x1C, "HipplenBuilderBuffAsset__BuffElementConfig.StatType offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, BuffStrFloat) == 0x20, "HipplenBuilderBuffAsset__BuffElementConfig.BuffStrFloat offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, BuffStrInt) == 0x24, "HipplenBuilderBuffAsset__BuffElementConfig.BuffStrInt offset mismatch");
static_assert(offsetof(HipplenBuilderBuffAsset__BuffElementConfig, Duration) == 0x28, "HipplenBuilderBuffAsset__BuffElementConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
