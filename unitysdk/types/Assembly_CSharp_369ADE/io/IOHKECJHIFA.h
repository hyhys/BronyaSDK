#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOHKECJHIFA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC7DB0)
#define IOHKECJHIFA_GET_LOADINGTRANSITION_OFFSET UNITYSDK_OFFSET(0xBEC7DA0)

namespace offsets {
struct IOHKECJHIFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79632u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoadingTransition_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC7DB0u;
    static constexpr ::std::uintptr_t kRva_get_LoadingTransition = 0xBEC7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOHKECJHIFA_TypeDefinitionIndex = 79632u;
#pragma pack(push, 1)
class IOHKECJHIFA : public ::Il2CppObject {
public:
    ::System::Boolean m_LoadingTransition_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHKECJHIFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHKECJHIFA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LoadingTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoadingTransition { static constexpr ::std::uintptr_t rva = 0xBEC7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoadingTransition"; using Fn = Fn_get_LoadingTransition; };
    ::System::Boolean get_LoadingTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOHKECJHIFA_GET_LOADINGTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOHKECJHIFA_GET_LOADINGTRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOHKECJHIFA) == 0x18, "IOHKECJHIFA size mismatch");
static_assert(offsetof(IOHKECJHIFA, m_LoadingTransition_k_u_BackingField) == 0x10, "IOHKECJHIFA.m_LoadingTransition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
