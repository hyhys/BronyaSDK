#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADKFPNMPIDD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF63D0)
#define ADKFPNMPIDD_GET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0xBAF5E40)
#define ADKFPNMPIDD_SET_ISSTARTED_OFFSET UNITYSDK_OFFSET(0xBAF5E50)
#define ADKFPNMPIDD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xBAF5E60)
#define ADKFPNMPIDD_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xBAF5E70)
#define ADKFPNMPIDD_CLEAR_OFFSET UNITYSDK_OFFSET(0xBAF5E80)
#define ADKFPNMPIDD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBAF5F90)
#define ADKFPNMPIDD_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBAF6050)
#define ADKFPNMPIDD_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xBAF6160)
#define ADKFPNMPIDD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBAF6270)
#define ADKFPNMPIDD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBAF62D0)
#define ADKFPNMPIDD_MGJLINFADJK_OFFSET UNITYSDK_OFFSET(0xBAF6310)
#define ADKFPNMPIDD_EPJFIHHDMAK_OFFSET UNITYSDK_OFFSET(0xBAF6350)
#define ADKFPNMPIDD_PODJJPBKLDC_OFFSET UNITYSDK_OFFSET(0xBAF6390)

namespace offsets {
struct ADKFPNMPIDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59347u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIIKAEMELPJ = 0x10u;
    static constexpr ::std::size_t kField_BPNJBGFNBFB = 0x18u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsStarted_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF63D0u;
    static constexpr ::std::uintptr_t kRva_get_IsStarted = 0xBAF5E40u;
    static constexpr ::std::uintptr_t kRva_set_IsStarted = 0xBAF5E50u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xBAF5E60u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xBAF5E70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBAF5E80u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBAF5F90u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBAF6050u;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xBAF6160u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBAF6270u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0xBAF62D0u;
    static constexpr int kSlot_MGFLFCHMGPA = 6;
    static constexpr ::std::uintptr_t kRva_MGJLINFADJK = 0xBAF6310u;
    static constexpr int kSlot_MGJLINFADJK = 7;
    static constexpr ::std::uintptr_t kRva_EPJFIHHDMAK = 0xBAF6350u;
    static constexpr int kSlot_EPJFIHHDMAK = 8;
    static constexpr ::std::uintptr_t kRva_PODJJPBKLDC = 0xBAF6390u;
    static constexpr int kSlot_PODJJPBKLDC = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADKFPNMPIDD_TypeDefinitionIndex = 59347u;
#pragma pack(push, 1)
class ADKFPNMPIDD : public ::Il2CppObject {
public:
    ::NJFHGODIBPN* JIIKAEMELPJ; // 0x10
    ::NJFHGODIBPN__APAKABJFNJJ* BPNJBGFNBFB; // 0x18
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x20
    ::System::Boolean m_IsStarted_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsStarted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarted { static constexpr ::std::uintptr_t rva = 0xBAF5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarted"; using Fn = Fn_get_IsStarted; };
    ::System::Boolean get_IsStarted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_GET_ISSTARTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_GET_ISSTARTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsStarted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStarted { static constexpr ::std::uintptr_t rva = 0xBAF5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStarted"; using Fn = Fn_set_IsStarted; };
    ::System::Void set_IsStarted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_SET_ISSTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_SET_ISSTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xBAF5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xBAF5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBAF5E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBAF5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBAF6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xBAF6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBAF6270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0xBAF62D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MGJLINFADJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJLINFADJK { static constexpr ::std::uintptr_t rva = 0xBAF6310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGJLINFADJK"; using Fn = Fn_MGJLINFADJK; };
    ::System::Void MGJLINFADJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_MGJLINFADJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_MGJLINFADJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGJLINFADJK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EPJFIHHDMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJFIHHDMAK { static constexpr ::std::uintptr_t rva = 0xBAF6350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "EPJFIHHDMAK"; using Fn = Fn_EPJFIHHDMAK; };
    ::System::Void EPJFIHHDMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_EPJFIHHDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_EPJFIHHDMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPJFIHHDMAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PODJJPBKLDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PODJJPBKLDC { static constexpr ::std::uintptr_t rva = 0xBAF6390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PODJJPBKLDC"; using Fn = Fn_PODJJPBKLDC; };
    ::System::Void PODJJPBKLDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKFPNMPIDD_PODJJPBKLDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKFPNMPIDD_PODJJPBKLDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PODJJPBKLDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADKFPNMPIDD) == 0x28, "ADKFPNMPIDD size mismatch");
static_assert(offsetof(ADKFPNMPIDD, JIIKAEMELPJ) == 0x10, "ADKFPNMPIDD.JIIKAEMELPJ offset mismatch");
static_assert(offsetof(ADKFPNMPIDD, BPNJBGFNBFB) == 0x18, "ADKFPNMPIDD.BPNJBGFNBFB offset mismatch");
static_assert(offsetof(ADKFPNMPIDD, m_IsFinished_k_u_BackingField) == 0x20, "ADKFPNMPIDD.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ADKFPNMPIDD, m_IsStarted_k_u_BackingField) == 0x21, "ADKFPNMPIDD.m_IsStarted_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
