#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_MUTABLEDECIMAL_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x3EABBC0)
#define SYSTEM_MUTABLEDECIMAL_SET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x3EF2A80)
#define SYSTEM_MUTABLEDECIMAL_GET_SCALE_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define SYSTEM_MUTABLEDECIMAL_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x3EF2AA0)

namespace System {
namespace offsets {
struct MutableDecimal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4986u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Flags = 0x0u;
    static constexpr ::std::size_t kField_High = 0x4u;
    static constexpr ::std::size_t kField_Low = 0x8u;
    static constexpr ::std::size_t kField_Mid = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_IsNegative = 0x3EABBC0u;
    static constexpr ::std::uintptr_t kRva_set_IsNegative = 0x3EF2A80u;
    static constexpr ::std::uintptr_t kRva_get_Scale = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_Scale = 0x3EF2AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MutableDecimal_TypeDefinitionIndex = 4986u;
#pragma pack(push, 1)
struct MutableDecimal {
    ::System::UInt32 Flags; // 0x0
    ::System::UInt32 High; // 0x4
    ::System::UInt32 Low; // 0x8
    ::System::UInt32 Mid; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsNegative = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNegative { static constexpr ::std::uintptr_t rva = 0x3EABBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNegative"; using Fn = Fn_get_IsNegative; };
    ::System::Boolean get_IsNegative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MUTABLEDECIMAL_GET_ISNEGATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MUTABLEDECIMAL_GET_ISNEGATIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNegative = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNegative { static constexpr ::std::uintptr_t rva = 0x3EF2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNegative"; using Fn = Fn_set_IsNegative; };
    ::System::Void set_IsNegative(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MUTABLEDECIMAL_SET_ISNEGATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MUTABLEDECIMAL_SET_ISNEGATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Scale = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scale { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scale"; using Fn = Fn_get_Scale; };
    ::System::Int32 get_Scale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MUTABLEDECIMAL_GET_SCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MUTABLEDECIMAL_GET_SCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Scale = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Scale { static constexpr ::std::uintptr_t rva = 0x3EF2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Scale"; using Fn = Fn_set_Scale; };
    ::System::Void set_Scale(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_MUTABLEDECIMAL_SET_SCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_MUTABLEDECIMAL_SET_SCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MutableDecimal) == 0x10, "MutableDecimal size mismatch");
static_assert(offsetof(MutableDecimal, Flags) == 0x0, "MutableDecimal.Flags offset mismatch");
static_assert(offsetof(MutableDecimal, High) == 0x4, "MutableDecimal.High offset mismatch");
static_assert(offsetof(MutableDecimal, Low) == 0x8, "MutableDecimal.Low offset mismatch");
static_assert(offsetof(MutableDecimal, Mid) == 0xC, "MutableDecimal.Mid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
