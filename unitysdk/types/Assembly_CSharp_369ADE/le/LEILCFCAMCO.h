#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEILCFCAMCO_CTOR_OFFSET UNITYSDK_OFFSET(0xC63A2C0)
#define LEILCFCAMCO_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xC63A2A0)
#define LEILCFCAMCO_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0xC63A2B0)
#define LEILCFCAMCO_ADEGKJGNLGG_OFFSET UNITYSDK_OFFSET(0xC63A360)
#define LEILCFCAMCO_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC63AB20)
#define LEILCFCAMCO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC63AB70)
#define LEILCFCAMCO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC63B4D0)

namespace offsets {
struct LEILCFCAMCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88500u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x10u;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::size_t kField_HLLMPHJOKFC = 0x20u;
    static constexpr ::std::size_t kField_m_IsRunning_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63A2C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRunning = 0xC63A2A0u;
    static constexpr int kSlot_get_IsRunning = 4;
    static constexpr ::std::uintptr_t kRva_set_IsRunning = 0xC63A2B0u;
    static constexpr ::std::uintptr_t kRva_ADEGKJGNLGG = 0xC63A360u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC63AB20u;
    static constexpr int kSlot_NPAFMEBNFOB = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC63AB70u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC63B4D0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEILCFCAMCO_TypeDefinitionIndex = 88500u;
#pragma pack(push, 1)
class LEILCFCAMCO : public ::Il2CppObject {
public:
    ::Il2CppObject* OJFECHILFHG; // 0x10
    ::System::String* IPKCFNKIDMB; // 0x18
    ::System::Int32 HLLMPHJOKFC; // 0x20
    ::System::Boolean m_IsRunning_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRunning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRunning { static constexpr ::std::uintptr_t rva = 0xC63A2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsRunning"; using Fn = Fn_get_IsRunning; };
    ::System::Boolean get_IsRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_GET_ISRUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_GET_ISRUNNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsRunning() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IsRunning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRunning { static constexpr ::std::uintptr_t rva = 0xC63A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRunning"; using Fn = Fn_set_IsRunning; };
    ::System::Void set_IsRunning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_SET_ISRUNNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_SET_ISRUNNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ADEGKJGNLGG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADEGKJGNLGG { static constexpr ::std::uintptr_t rva = 0xC63A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADEGKJGNLGG"; using Fn = Fn_ADEGKJGNLGG; };
    ::System::Void ADEGKJGNLGG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_ADEGKJGNLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_ADEGKJGNLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC63AB20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC63AB70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC63B4D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILCFCAMCO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILCFCAMCO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEILCFCAMCO) == 0x28, "LEILCFCAMCO size mismatch");
static_assert(offsetof(LEILCFCAMCO, OJFECHILFHG) == 0x10, "LEILCFCAMCO.OJFECHILFHG offset mismatch");
static_assert(offsetof(LEILCFCAMCO, IPKCFNKIDMB) == 0x18, "LEILCFCAMCO.IPKCFNKIDMB offset mismatch");
static_assert(offsetof(LEILCFCAMCO, HLLMPHJOKFC) == 0x20, "LEILCFCAMCO.HLLMPHJOKFC offset mismatch");
static_assert(offsetof(LEILCFCAMCO, m_IsRunning_k_u_BackingField) == 0x24, "LEILCFCAMCO.m_IsRunning_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
