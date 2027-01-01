#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAGIBGHGAPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1736E5A0)
#define GAGIBGHGAPC_GET_PREV_OFFSET UNITYSDK_OFFSET(0x1736E1F0)
#define GAGIBGHGAPC_SET_PREV_OFFSET UNITYSDK_OFFSET(0x1736E200)
#define GAGIBGHGAPC_GET_NEXT_OFFSET UNITYSDK_OFFSET(0x1736E210)
#define GAGIBGHGAPC_SET_NEXT_OFFSET UNITYSDK_OFFSET(0x1736E220)
#define GAGIBGHGAPC_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1736E230)
#define GAGIBGHGAPC_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x1736E240)
#define GAGIBGHGAPC_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0x1736E250)
#define GAGIBGHGAPC_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x1736E2D0)

namespace offsets {
struct GAGIBGHGAPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56080u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736E5A0u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0x1736E1F0u;
    static constexpr int kSlot_get_Prev = 6;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0x1736E200u;
    static constexpr int kSlot_set_Prev = 7;
    static constexpr ::std::uintptr_t kRva_get_Next = 0x1736E210u;
    static constexpr int kSlot_get_Next = 8;
    static constexpr ::std::uintptr_t kRva_set_Next = 0x1736E220u;
    static constexpr int kSlot_set_Next = 9;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x1736E230u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x1736E240u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0x1736E250u;
    static constexpr int kSlot_BKHKBEJCGJK = 10;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x1736E2D0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAGIBGHGAPC_TypeDefinitionIndex = 56080u;
#pragma pack(push, 1)
class GAGIBGHGAPC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BAJENICFMMH* m_Next_k_u_BackingField; // 0x28
    ::BAJENICFMMH* m_Prev_k_u_BackingField; // 0x30
    ::System::Int32 m_Priority_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prev = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0x1736E1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::BAJENICFMMH* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0x1736E200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Next = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0x1736E210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::BAJENICFMMH* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0x1736E220u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x1736E230u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x1736E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0x1736E250u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x1736E2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::JMLPEFKGCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGIBGHGAPC_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGIBGHGAPC_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::JMLPEFKGCAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAGIBGHGAPC) == 0x40, "GAGIBGHGAPC size mismatch");
static_assert(offsetof(GAGIBGHGAPC, m_Next_k_u_BackingField) == 0x28, "GAGIBGHGAPC.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(GAGIBGHGAPC, m_Prev_k_u_BackingField) == 0x30, "GAGIBGHGAPC.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(GAGIBGHGAPC, m_Priority_k_u_BackingField) == 0x38, "GAGIBGHGAPC.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
