#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBDONHEKHAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC5C3A30)
#define LBDONHEKHAP_GET_PREV_OFFSET UNITYSDK_OFFSET(0xC5C3470)
#define LBDONHEKHAP_SET_PREV_OFFSET UNITYSDK_OFFSET(0xC5C3480)
#define LBDONHEKHAP_GET_NEXT_OFFSET UNITYSDK_OFFSET(0xC5C3490)
#define LBDONHEKHAP_SET_NEXT_OFFSET UNITYSDK_OFFSET(0xC5C34A0)
#define LBDONHEKHAP_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xC5C34B0)
#define LBDONHEKHAP_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC5C34C0)
#define LBDONHEKHAP_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC5C34D0)
#define LBDONHEKHAP_BKHKBEJCGJK_OFFSET UNITYSDK_OFFSET(0xC5C34E0)
#define LBDONHEKHAP_AOEFMPIGEOI_OFFSET UNITYSDK_OFFSET(0xC5C3560)
#define LBDONHEKHAP_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xC5C3750)

namespace offsets {
struct LBDONHEKHAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56081u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Next_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Prev_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5C3A30u;
    static constexpr ::std::uintptr_t kRva_get_Prev = 0xC5C3470u;
    static constexpr int kSlot_get_Prev = 6;
    static constexpr ::std::uintptr_t kRva_set_Prev = 0xC5C3480u;
    static constexpr int kSlot_set_Prev = 7;
    static constexpr ::std::uintptr_t kRva_get_Next = 0xC5C3490u;
    static constexpr int kSlot_get_Next = 8;
    static constexpr ::std::uintptr_t kRva_set_Next = 0xC5C34A0u;
    static constexpr int kSlot_set_Next = 9;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xC5C34B0u;
    static constexpr int kSlot_get_Priority = 5;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC5C34C0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC5C34D0u;
    static constexpr ::std::uintptr_t kRva_BKHKBEJCGJK = 0xC5C34E0u;
    static constexpr int kSlot_BKHKBEJCGJK = 10;
    static constexpr ::std::uintptr_t kRva_AOEFMPIGEOI = 0xC5C3560u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xC5C3750u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBDONHEKHAP_TypeDefinitionIndex = 56081u;
#pragma pack(push, 1)
class LBDONHEKHAP : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::BAJENICFMMH* m_Next_k_u_BackingField; // 0x28
    ::RPG::GameCore::GameEntity* m_Owner_k_u_BackingField; // 0x30
    ::BAJENICFMMH* m_Prev_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5C3A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prev = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prev { static constexpr ::std::uintptr_t rva = 0xC5C3470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Prev"; using Fn = Fn_get_Prev; };
    ::BAJENICFMMH* get_Prev(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_GET_PREV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_GET_PREV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Prev() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Prev = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Prev { static constexpr ::std::uintptr_t rva = 0xC5C3480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_Prev"; using Fn = Fn_set_Prev; };
    ::System::Void set_Prev(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_SET_PREV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_SET_PREV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Prev(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_Next = ::BAJENICFMMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Next { static constexpr ::std::uintptr_t rva = 0xC5C3490u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Next"; using Fn = Fn_get_Next; };
    ::BAJENICFMMH* get_Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_GET_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAJENICFMMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_GET_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAJENICFMMH* CallVirtual_get_Next() {
        return ::unitysdk::invoke_virtual<::BAJENICFMMH*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Next = ::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*);
    struct Hook_set_Next { static constexpr ::std::uintptr_t rva = 0xC5C34A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "set_Next"; using Fn = Fn_set_Next; };
    ::System::Void set_Next(::BAJENICFMMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_SET_NEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAJENICFMMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_SET_NEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Next(::BAJENICFMMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xC5C34B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Priority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Owner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC5C34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::GameEntity* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC5C34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKHKBEJCGJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKHKBEJCGJK { static constexpr ::std::uintptr_t rva = 0xC5C34E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "BKHKBEJCGJK"; using Fn = Fn_BKHKBEJCGJK; };
    ::System::Void BKHKBEJCGJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_BKHKBEJCGJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_BKHKBEJCGJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKHKBEJCGJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AOEFMPIGEOI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AOEFMPIGEOI { static constexpr ::std::uintptr_t rva = 0xC5C3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOEFMPIGEOI"; using Fn = Fn_AOEFMPIGEOI; };
    ::System::Boolean AOEFMPIGEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_AOEFMPIGEOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_AOEFMPIGEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xC5C3750u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::JMLPEFKGCAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBDONHEKHAP_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLPEFKGCAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBDONHEKHAP_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::JMLPEFKGCAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBDONHEKHAP) == 0x40, "LBDONHEKHAP size mismatch");
static_assert(offsetof(LBDONHEKHAP, m_Next_k_u_BackingField) == 0x28, "LBDONHEKHAP.m_Next_k_u_BackingField offset mismatch");
static_assert(offsetof(LBDONHEKHAP, m_Owner_k_u_BackingField) == 0x30, "LBDONHEKHAP.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(LBDONHEKHAP, m_Prev_k_u_BackingField) == 0x38, "LBDONHEKHAP.m_Prev_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
