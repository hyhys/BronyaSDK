#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPNMPGDPPLF_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE200)
#define JPNMPGDPPLF_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC1EE1C0)
#define JPNMPGDPPLF_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC1EE1D0)
#define JPNMPGDPPLF_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xC1EE1E0)
#define JPNMPGDPPLF_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xC1EE1F0)

namespace offsets {
struct JPNMPGDPPLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Amount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EE200u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC1EE1C0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC1EE1D0u;
    static constexpr ::std::uintptr_t kRva_get_Amount = 0xC1EE1E0u;
    static constexpr ::std::uintptr_t kRva_set_Amount = 0xC1EE1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNMPGDPPLF_TypeDefinitionIndex = 84406u;
#pragma pack(push, 1)
class JPNMPGDPPLF : public ::Il2CppObject {
public:
    using DBLNHKOHMML = ::JPNMPGDPPLF__DBLNHKOHMML;
    ::System::String* m_Desc_k_u_BackingField; // 0x10
    ::System::UInt32 m_Amount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNMPGDPPLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNMPGDPPLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC1EE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNMPGDPPLF_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNMPGDPPLF_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC1EE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNMPGDPPLF_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNMPGDPPLF_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Amount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Amount { static constexpr ::std::uintptr_t rva = 0xC1EE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Amount"; using Fn = Fn_get_Amount; };
    ::System::UInt32 get_Amount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNMPGDPPLF_GET_AMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNMPGDPPLF_GET_AMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Amount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Amount { static constexpr ::std::uintptr_t rva = 0xC1EE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Amount"; using Fn = Fn_set_Amount; };
    ::System::Void set_Amount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNMPGDPPLF_SET_AMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNMPGDPPLF_SET_AMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNMPGDPPLF) == 0x20, "JPNMPGDPPLF size mismatch");
static_assert(offsetof(JPNMPGDPPLF, m_Desc_k_u_BackingField) == 0x10, "JPNMPGDPPLF.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(JPNMPGDPPLF, m_Amount_k_u_BackingField) == 0x18, "JPNMPGDPPLF.m_Amount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
