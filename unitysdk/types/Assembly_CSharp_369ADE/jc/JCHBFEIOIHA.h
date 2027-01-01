#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenIncidentStepState.h"

#define JCHBFEIOIHA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFACD30)
#define JCHBFEIOIHA_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0xBFACC70)
#define JCHBFEIOIHA_BGDKFHEBDFJ_OFFSET UNITYSDK_OFFSET(0xBFACC80)
#define JCHBFEIOIHA_HEHJAJFJJMP_OFFSET UNITYSDK_OFFSET(0xBFACCC0)
#define JCHBFEIOIHA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBFACDE0)
#define JCHBFEIOIHA_IMMJILGKOMM_OFFSET UNITYSDK_OFFSET(0xBFACF80)
#define JCHBFEIOIHA_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xBFAD110)
#define JCHBFEIOIHA_AKPIEMKIKEP_OFFSET UNITYSDK_OFFSET(0xBFAD2E0)
#define JCHBFEIOIHA_CNKLGPEIBGI_OFFSET UNITYSDK_OFFSET(0xBFAD320)
#define JCHBFEIOIHA_MGNBLKKHPLM_OFFSET UNITYSDK_OFFSET(0xBFAD360)

namespace offsets {
struct JCHBFEIOIHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79124u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Controller_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_BBAONIHHGGL = 0x18u;
    static constexpr ::std::size_t kField_EFBHGNCEAEE = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFACD30u;
    static constexpr ::std::uintptr_t kRva_get_Controller = 0xBFACC70u;
    static constexpr ::std::uintptr_t kRva_BGDKFHEBDFJ = 0xBFACC80u;
    static constexpr ::std::uintptr_t kRva_HEHJAJFJJMP = 0xBFACCC0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBFACDE0u;
    static constexpr ::std::uintptr_t kRva_IMMJILGKOMM = 0xBFACF80u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xBFAD110u;
    static constexpr ::std::uintptr_t kRva_AKPIEMKIKEP = 0xBFAD2E0u;
    static constexpr int kSlot_AKPIEMKIKEP = 4;
    static constexpr ::std::uintptr_t kRva_CNKLGPEIBGI = 0xBFAD320u;
    static constexpr int kSlot_CNKLGPEIBGI = 5;
    static constexpr ::std::uintptr_t kRva_MGNBLKKHPLM = 0xBFAD360u;
    static constexpr int kSlot_MGNBLKKHPLM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCHBFEIOIHA_TypeDefinitionIndex = 79124u;
#pragma pack(push, 1)
class JCHBFEIOIHA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass14_0_1 = ::JCHBFEIOIHA__u_u_c_u_DisplayClass14_0_1;
    ::PKBOFOOJCGL* m_Controller_k_u_BackingField; // 0x10
    ::System::Action* BBAONIHHGGL; // 0x18
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* EFBHGNCEAEE; // 0x20
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState DLNIGFGLPLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PKBOFOOJCGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFACD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PKBOFOOJCGL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKBOFOOJCGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Controller = ::PKBOFOOJCGL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Controller { static constexpr ::std::uintptr_t rva = 0xBFACC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Controller"; using Fn = Fn_get_Controller; };
    ::PKBOFOOJCGL* get_Controller(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_GET_CONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PKBOFOOJCGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_GET_CONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGDKFHEBDFJ = ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState (*)(void*, const ::MethodInfo*);
    struct Hook_BGDKFHEBDFJ { static constexpr ::std::uintptr_t rva = 0xBFACC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGDKFHEBDFJ"; using Fn = Fn_BGDKFHEBDFJ; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState BGDKFHEBDFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_BGDKFHEBDFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_BGDKFHEBDFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEHJAJFJJMP = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState, const ::MethodInfo*);
    struct Hook_HEHJAJFJJMP { static constexpr ::std::uintptr_t rva = 0xBFACCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEHJAJFJJMP"; using Fn = Fn_HEHJAJFJJMP; };
    ::System::Void HEHJAJFJJMP(::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_HEHJAJFJJMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenIncidentStepState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_HEHJAJFJJMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBFACDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMMJILGKOMM = ::System::Void (*)(void*, ::OEECGAHNFDI*, const ::MethodInfo*);
    struct Hook_IMMJILGKOMM { static constexpr ::std::uintptr_t rva = 0xBFACF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMMJILGKOMM"; using Fn = Fn_IMMJILGKOMM; };
    ::System::Void IMMJILGKOMM(::OEECGAHNFDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_IMMJILGKOMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEECGAHNFDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_IMMJILGKOMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xBFAD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKPIEMKIKEP = ::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*);
    struct Hook_AKPIEMKIKEP { static constexpr ::std::uintptr_t rva = 0xBFAD2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKPIEMKIKEP"; using Fn = Fn_AKPIEMKIKEP; };
    ::JCHBFEIOIHA* AKPIEMKIKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_AKPIEMKIKEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCHBFEIOIHA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_AKPIEMKIKEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JCHBFEIOIHA* CallVirtual_AKPIEMKIKEP() {
        return ::unitysdk::invoke_virtual<::JCHBFEIOIHA*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNKLGPEIBGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNKLGPEIBGI { static constexpr ::std::uintptr_t rva = 0xBFAD320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CNKLGPEIBGI"; using Fn = Fn_CNKLGPEIBGI; };
    ::System::Void CNKLGPEIBGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_CNKLGPEIBGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_CNKLGPEIBGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CNKLGPEIBGI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MGNBLKKHPLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGNBLKKHPLM { static constexpr ::std::uintptr_t rva = 0xBFAD360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MGNBLKKHPLM"; using Fn = Fn_MGNBLKKHPLM; };
    ::System::Void MGNBLKKHPLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCHBFEIOIHA_MGNBLKKHPLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCHBFEIOIHA_MGNBLKKHPLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNBLKKHPLM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCHBFEIOIHA) == 0x30, "JCHBFEIOIHA size mismatch");
static_assert(offsetof(JCHBFEIOIHA, m_Controller_k_u_BackingField) == 0x10, "JCHBFEIOIHA.m_Controller_k_u_BackingField offset mismatch");
static_assert(offsetof(JCHBFEIOIHA, BBAONIHHGGL) == 0x18, "JCHBFEIOIHA.BBAONIHHGGL offset mismatch");
static_assert(offsetof(JCHBFEIOIHA, EFBHGNCEAEE) == 0x20, "JCHBFEIOIHA.EFBHGNCEAEE offset mismatch");
static_assert(offsetof(JCHBFEIOIHA, DLNIGFGLPLJ) == 0x28, "JCHBFEIOIHA.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
