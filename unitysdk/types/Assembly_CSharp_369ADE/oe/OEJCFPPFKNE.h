#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEJCFPPFKNE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF06400)
#define OEJCFPPFKNE_GET_PREV_OFFSET UNITYSDK_OFFSET(0xCF060A0)
#define OEJCFPPFKNE_SET_PREV_OFFSET UNITYSDK_OFFSET(0xCF060B0)
#define OEJCFPPFKNE_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xCF060C0)
#define OEJCFPPFKNE_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xCF060D0)
#define OEJCFPPFKNE_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCF060E0)
#define OEJCFPPFKNE_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xCF060F0)
#define OEJCFPPFKNE_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xCF06100)
#define OEJCFPPFKNE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCF06160)

namespace offsets {
struct OEJCFPPFKNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58563u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF06400u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xCF060A0u;
    static constexpr int kSlot_get_Prev = 6;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xCF060B0u;
    static constexpr int kSlot_set_Prev = 7;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xCF060C0u;
    static constexpr int kSlot_get_Next = 8;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xCF060D0u;
    static constexpr int kSlot_set_Next = 9;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xCF060E0u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xCF060F0u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xCF06100u;
    static constexpr int kSlot_BKHKBEJCGJK = 10;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCF06160u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEJCFPPFKNE_TypeDefinitionIndex = 58563u;
#pragma pack(push, 1)
class OEJCFPPFKNE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::EEJNNOAEEFO* m_Prev_k_u_BackingField; // 0x28
    ::EEJNNOAEEFO* m_Next_k_u_BackingField; // 0x30
    ::System::Int32 m_Priority_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF06400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prev = ::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xCF060A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::EEJNNOAEEFO* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEJNNOAEEFO* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::EEJNNOAEEFO*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xCF060B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::EEJNNOAEEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::EEJNNOAEEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Next = ::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xCF060C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::EEJNNOAEEFO* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEJNNOAEEFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EEJNNOAEEFO* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::EEJNNOAEEFO*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xCF060D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::EEJNNOAEEFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEJNNOAEEFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::EEJNNOAEEFO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xCF060E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xCF060F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xCF06100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCF06160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::KPHINJGCEAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEJCFPPFKNE_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPHINJGCEAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEJCFPPFKNE_EXECUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::KPHINJGCEAO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEJCFPPFKNE) == 0x40, "OEJCFPPFKNE size mismatch");
static_assert(offsetof(OEJCFPPFKNE, m_Prev_k_u_BackingField) == 0x28, "OEJCFPPFKNE.m_Prev_k_u_BackingField offset mismatch");
static_assert(offsetof(OEJCFPPFKNE, m_Next_k_u_BackingField) == 0x30, "OEJCFPPFKNE.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(OEJCFPPFKNE, m_Priority_k_u_BackingField) == 0x38, "OEJCFPPFKNE.m_Priority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
