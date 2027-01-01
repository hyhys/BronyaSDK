#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define AONLGFLPKDH_CTOR_OFFSET UNITYSDK_OFFSET(0x173AC950)
#define AONLGFLPKDH_CCTOR_OFFSET UNITYSDK_OFFSET(0x173ACB30)
#define AONLGFLPKDH_PLDIFINCMBA_OFFSET_2 UNITYSDK_OFFSET(0x173AB960)
#define AONLGFLPKDH_LFFGAHCPDOH_OFFSET UNITYSDK_OFFSET(0x173ABDC0)
#define AONLGFLPKDH_IDHNEFGMHEJ_OFFSET_2 UNITYSDK_OFFSET(0x173AC050)
#define AONLGFLPKDH_BHOKACCLHHM_OFFSET UNITYSDK_OFFSET(0x173AC1F0)
#define AONLGFLPKDH_IGHFGNICBFJ_OFFSET_2 UNITYSDK_OFFSET(0x173AC380)
#define AONLGFLPKDH_GLGNIIDLBKL_OFFSET UNITYSDK_OFFSET(0x173AC520)
#define AONLGFLPKDH_KNIHIMJDJEC_OFFSET UNITYSDK_OFFSET(0x173AC6B0)
#define AONLGFLPKDH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173AC700)
#define AONLGFLPKDH_FEJBAJFJKCN_OFFSET UNITYSDK_OFFSET(0x173ABB00)
#define AONLGFLPKDH_JIFLIGCFCFA_OFFSET UNITYSDK_OFFSET(0x173AC860)
#define AONLGFLPKDH_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x173ABF50)
#define AONLGFLPKDH_GET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0x173AC930)
#define AONLGFLPKDH_SET_ISFROZEN_OFFSET UNITYSDK_OFFSET(0x173AC940)

namespace offsets {
struct AONLGFLPKDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80941u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHHJLPIEMK = 0x10u;
    static constexpr ::std::size_t kField_LGEKBEEHKPC = 0x18u;
    static constexpr ::std::size_t kField_OFEGJCHFBKI = 0x20u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x28u;
    static constexpr ::std::size_t kField_m_IsFrozen_k_u_BackingField = 0x29u;
    static constexpr ::std::uint32_t kStatic_KBLDFIMKJPK = 0x3E000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AC950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x173ACB30u;
    static constexpr ::std::uintptr_t kRva_PLDIFINCMBA_2 = 0x173AB960u;
    static constexpr ::std::uintptr_t kRva_LFFGAHCPDOH = 0x173ABDC0u;
    static constexpr ::std::uintptr_t kRva_IDHNEFGMHEJ_2 = 0x173AC050u;
    static constexpr ::std::uintptr_t kRva_BHOKACCLHHM = 0x173AC1F0u;
    static constexpr ::std::uintptr_t kRva_IGHFGNICBFJ_2 = 0x173AC380u;
    static constexpr ::std::uintptr_t kRva_GLGNIIDLBKL = 0x173AC520u;
    static constexpr ::std::uintptr_t kRva_KNIHIMJDJEC = 0x173AC6B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173AC700u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FEJBAJFJKCN = 0x173ABB00u;
    static constexpr ::std::uintptr_t kRva_JIFLIGCFCFA = 0x173AC860u;
    static constexpr ::std::uintptr_t kRva_LPIODNAIAGG = 0x173ABF50u;
    static constexpr ::std::uintptr_t kRva_get_IsFrozen = 0x173AC930u;
    static constexpr ::std::uintptr_t kRva_set_IsFrozen = 0x173AC940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AONLGFLPKDH_TypeDefinitionIndex = 80941u;
#pragma pack(push, 1)
class AONLGFLPKDH : public ::Il2CppObject {
public:
    using BJDILNNNNDK = ::AONLGFLPKDH__BJDILNNNNDK;
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>* ECHHJLPIEMK; // 0x10
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>* LGEKBEEHKPC; // 0x18
    ::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>* OFEGJCHFBKI; // 0x20
    ::System::Boolean PPIGLCIEIIM; // 0x28
    ::System::Boolean m_IsFrozen_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MIMCKKLOGKP** StaticGet_KBLDFIMKJPK() noexcept {
        return reinterpret_cast<::MIMCKKLOGKP**>(::Il2CppClass::GetStaticFieldFromIndex(AONLGFLPKDH_TypeDefinitionIndex, 0x3E000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x173ACB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PLDIFINCMBA_2 = ::System::Void (*)(void*, ::HBEODHENPFK*, const ::MethodInfo*);
    struct Hook_PLDIFINCMBA_2 { static constexpr ::std::uintptr_t rva = 0x173AB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDIFINCMBA"; using Fn = Fn_PLDIFINCMBA_2; };
    ::System::Void PLDIFINCMBA_2(::HBEODHENPFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_PLDIFINCMBA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBEODHENPFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_PLDIFINCMBA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFFGAHCPDOH = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::HBEODHENPFK**, const ::MethodInfo*);
    struct Hook_LFFGAHCPDOH { static constexpr ::std::uintptr_t rva = 0x173ABDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFGAHCPDOH"; using Fn = Fn_LFFGAHCPDOH; };
    ::System::Boolean LFFGAHCPDOH(::System::RuntimeTypeHandle a1, ::HBEODHENPFK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_LFFGAHCPDOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::HBEODHENPFK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_LFFGAHCPDOH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDHNEFGMHEJ_2 = ::System::Void (*)(void*, ::FPMMIACKKCJ*, const ::MethodInfo*);
    struct Hook_IDHNEFGMHEJ_2 { static constexpr ::std::uintptr_t rva = 0x173AC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHNEFGMHEJ"; using Fn = Fn_IDHNEFGMHEJ_2; };
    ::System::Void IDHNEFGMHEJ_2(::FPMMIACKKCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_IDHNEFGMHEJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPMMIACKKCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_IDHNEFGMHEJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHOKACCLHHM = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::FPMMIACKKCJ**, const ::MethodInfo*);
    struct Hook_BHOKACCLHHM { static constexpr ::std::uintptr_t rva = 0x173AC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHOKACCLHHM"; using Fn = Fn_BHOKACCLHHM; };
    ::System::Boolean BHOKACCLHHM(::System::RuntimeTypeHandle a1, ::FPMMIACKKCJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_BHOKACCLHHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::FPMMIACKKCJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_BHOKACCLHHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGHFGNICBFJ_2 = ::System::Void (*)(void*, ::PIEMFJGMDHH*, const ::MethodInfo*);
    struct Hook_IGHFGNICBFJ_2 { static constexpr ::std::uintptr_t rva = 0x173AC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHFGNICBFJ"; using Fn = Fn_IGHFGNICBFJ_2; };
    ::System::Void IGHFGNICBFJ_2(::PIEMFJGMDHH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_IGHFGNICBFJ_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIEMFJGMDHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_IGHFGNICBFJ_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLGNIIDLBKL = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::PIEMFJGMDHH**, const ::MethodInfo*);
    struct Hook_GLGNIIDLBKL { static constexpr ::std::uintptr_t rva = 0x173AC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLGNIIDLBKL"; using Fn = Fn_GLGNIIDLBKL; };
    ::System::Boolean GLGNIIDLBKL(::System::RuntimeTypeHandle a1, ::PIEMFJGMDHH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_GLGNIIDLBKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, ::PIEMFJGMDHH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_GLGNIIDLBKL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNIHIMJDJEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KNIHIMJDJEC { static constexpr ::std::uintptr_t rva = 0x173AC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNIHIMJDJEC"; using Fn = Fn_KNIHIMJDJEC; };
    ::System::Void KNIHIMJDJEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_KNIHIMJDJEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_KNIHIMJDJEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173AC700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FEJBAJFJKCN = ::System::Void (*)(void*, ::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>*, ::System::String*, ::System::Type*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEJBAJFJKCN { static constexpr ::std::uintptr_t rva = 0x173ABB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJBAJFJKCN"; using Fn = Fn_FEJBAJFJKCN; };
    ::System::Void FEJBAJFJKCN(::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>* a1, ::System::String* a2, ::System::Type* a3, ::System::Type* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_FEJBAJFJKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::RuntimeTypeHandle, ::AONLGFLPKDH__BJDILNNNNDK*>*, ::System::String*, ::System::Type*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_FEJBAJFJKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_JIFLIGCFCFA = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_JIFLIGCFCFA { static constexpr ::std::uintptr_t rva = 0x173AC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIFLIGCFCFA"; using Fn = Fn_JIFLIGCFCFA; };
    ::System::Void JIFLIGCFCFA(::System::String* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_JIFLIGCFCFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_JIFLIGCFCFA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LPIODNAIAGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPIODNAIAGG { static constexpr ::std::uintptr_t rva = 0x173ABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPIODNAIAGG"; using Fn = Fn_LPIODNAIAGG; };
    ::System::Void LPIODNAIAGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_LPIODNAIAGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_LPIODNAIAGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFrozen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFrozen { static constexpr ::std::uintptr_t rva = 0x173AC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFrozen"; using Fn = Fn_get_IsFrozen; };
    ::System::Boolean get_IsFrozen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_GET_ISFROZEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_GET_ISFROZEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFrozen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFrozen { static constexpr ::std::uintptr_t rva = 0x173AC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFrozen"; using Fn = Fn_set_IsFrozen; };
    ::System::Void set_IsFrozen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AONLGFLPKDH_SET_ISFROZEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AONLGFLPKDH_SET_ISFROZEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AONLGFLPKDH) == 0x30, "AONLGFLPKDH size mismatch");
static_assert(offsetof(AONLGFLPKDH, ECHHJLPIEMK) == 0x10, "AONLGFLPKDH.ECHHJLPIEMK offset mismatch");
static_assert(offsetof(AONLGFLPKDH, LGEKBEEHKPC) == 0x18, "AONLGFLPKDH.LGEKBEEHKPC offset mismatch");
static_assert(offsetof(AONLGFLPKDH, OFEGJCHFBKI) == 0x20, "AONLGFLPKDH.OFEGJCHFBKI offset mismatch");
static_assert(offsetof(AONLGFLPKDH, PPIGLCIEIIM) == 0x28, "AONLGFLPKDH.PPIGLCIEIIM offset mismatch");
static_assert(offsetof(AONLGFLPKDH, m_IsFrozen_k_u_BackingField) == 0x29, "AONLGFLPKDH.m_IsFrozen_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
