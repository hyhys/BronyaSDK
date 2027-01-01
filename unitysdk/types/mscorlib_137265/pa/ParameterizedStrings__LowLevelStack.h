#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/pa/ParameterizedStrings__FormatParam.h"

#define SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E255300)
#define SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_POP_OFFSET UNITYSDK_OFFSET(0x1E2563F0)
#define SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_PUSH_OFFSET UNITYSDK_OFFSET(0x1E256990)
#define SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E255340)

namespace System {
namespace offsets {
struct ParameterizedStrings__LowLevelStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 429u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__arr = 0x10u;
    static constexpr ::std::size_t kField__count = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E255300u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x1E2563F0u;
    static constexpr ::std::uintptr_t kRva_Push = 0x1E256990u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E255340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterizedStrings__LowLevelStack_TypeDefinitionIndex = 429u;
#pragma pack(push, 1)
class ParameterizedStrings__LowLevelStack : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::ParameterizedStrings__FormatParam>* _arr; // 0x10
    ::System::Int32 _count; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E255300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pop = ::System::ParameterizedStrings__FormatParam (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x1E2563F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::System::ParameterizedStrings__FormatParam Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_POP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ParameterizedStrings__FormatParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::System::ParameterizedStrings__FormatParam, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x1E256990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::System::ParameterizedStrings__FormatParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ParameterizedStrings__FormatParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E255340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_LOWLEVELSTACK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterizedStrings__LowLevelStack) == 0x20, "ParameterizedStrings__LowLevelStack size mismatch");
static_assert(offsetof(ParameterizedStrings__LowLevelStack, _arr) == 0x10, "ParameterizedStrings__LowLevelStack._arr offset mismatch");
static_assert(offsetof(ParameterizedStrings__LowLevelStack, _count) == 0x18, "ParameterizedStrings__LowLevelStack._count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
