#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFMOKGLKACF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF277C0)
#define OFMOKGLKACF_GET_HANDLED_OFFSET UNITYSDK_OFFSET(0xCF277A0)
#define OFMOKGLKACF_SET_HANDLED_OFFSET UNITYSDK_OFFSET(0xCF277B0)

namespace offsets {
struct OFMOKGLKACF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handled_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF277C0u;
    static constexpr ::std::uintptr_t kRva_get_Handled = 0xCF277A0u;
    static constexpr int kSlot_get_Handled = 4;
    static constexpr ::std::uintptr_t kRva_set_Handled = 0xCF277B0u;
    static constexpr int kSlot_set_Handled = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFMOKGLKACF_TypeDefinitionIndex = 51634u;
#pragma pack(push, 1)
class OFMOKGLKACF : public ::Il2CppObject {
public:
    ::System::Boolean m_Handled_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMOKGLKACF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMOKGLKACF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Handled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Handled { static constexpr ::std::uintptr_t rva = 0xCF277A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Handled"; using Fn = Fn_get_Handled; };
    ::System::Boolean get_Handled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMOKGLKACF_GET_HANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMOKGLKACF_GET_HANDLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_Handled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Handled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Handled { static constexpr ::std::uintptr_t rva = 0xCF277B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_Handled"; using Fn = Fn_set_Handled; };
    ::System::Void set_Handled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMOKGLKACF_SET_HANDLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMOKGLKACF_SET_HANDLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Handled(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFMOKGLKACF) == 0x18, "OFMOKGLKACF size mismatch");
static_assert(offsetof(OFMOKGLKACF, m_Handled_k_u_BackingField) == 0x10, "OFMOKGLKACF.m_Handled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
