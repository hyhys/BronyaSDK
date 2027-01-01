#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKEGOBMEPID__ExecuteState.h"

#define IKEGOBMEPID_CTOR_OFFSET UNITYSDK_OFFSET(0xBE2A610)
#define IKEGOBMEPID_GET_PARALLELNAME_OFFSET UNITYSDK_OFFSET(0xBE2A3D0)
#define IKEGOBMEPID_SET_PARALLELNAME_OFFSET UNITYSDK_OFFSET(0xBE2A3E0)
#define IKEGOBMEPID_LKPDIOHFEAM_OFFSET UNITYSDK_OFFSET(0xBE2A3F0)
#define IKEGOBMEPID_MADDJGJFAIE_OFFSET UNITYSDK_OFFSET(0xBE2A440)
#define IKEGOBMEPID_OBFABDJNLED_OFFSET UNITYSDK_OFFSET(0xBE2A490)
#define IKEGOBMEPID_JFNJCIIHEFA_OFFSET UNITYSDK_OFFSET(0xBE2A4E0)
#define IKEGOBMEPID_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBE2A7A0)
#define IKEGOBMEPID_FGLGLHDAEDE_OFFSET UNITYSDK_OFFSET(0xBE2A820)
#define IKEGOBMEPID_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xBE2A990)
#define IKEGOBMEPID_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xBE2ADC0)
#define IKEGOBMEPID_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE2B020)
#define IKEGOBMEPID_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBE2B240)
#define IKEGOBMEPID_MKLLFONGAPO_OFFSET UNITYSDK_OFFSET(0xBE2B070)
#define IKEGOBMEPID_MHNOBMJHAHP_OFFSET UNITYSDK_OFFSET(0xBE2B2F0)
#define IKEGOBMEPID_AHMBCIAPOLK_OFFSET UNITYSDK_OFFSET(0xBE2AB50)
#define IKEGOBMEPID_KPCPNGPJAJB_OFFSET UNITYSDK_OFFSET(0xBE2B850)

namespace offsets {
struct IKEGOBMEPID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74310u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParallelName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x18u;
    static constexpr ::std::size_t kField_PFFCKJPDLGA = 0x20u;
    static constexpr ::std::size_t kField_CGIOKAFHOLM = 0x28u;
    static constexpr ::std::size_t kField_FDMJKDCBIGK = 0x30u;
    static constexpr ::std::size_t kField_DMPNOBIEINP = 0x38u;
    static constexpr ::std::size_t kField_DMGHDNNCNFJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE2A610u;
    static constexpr ::std::uintptr_t kRva_get_ParallelName = 0xBE2A3D0u;
    static constexpr ::std::uintptr_t kRva_set_ParallelName = 0xBE2A3E0u;
    static constexpr ::std::uintptr_t kRva_LKPDIOHFEAM = 0xBE2A3F0u;
    static constexpr ::std::uintptr_t kRva_MADDJGJFAIE = 0xBE2A440u;
    static constexpr ::std::uintptr_t kRva_OBFABDJNLED = 0xBE2A490u;
    static constexpr ::std::uintptr_t kRva_JFNJCIIHEFA = 0xBE2A4E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBE2A7A0u;
    static constexpr ::std::uintptr_t kRva_FGLGLHDAEDE = 0xBE2A820u;
    static constexpr int kSlot_FGLGLHDAEDE = 4;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xBE2A990u;
    static constexpr int kSlot_HKKFFCBJOKM = 5;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xBE2ADC0u;
    static constexpr int kSlot_KAOLPGACCID = 6;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE2B020u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_ToString = 0xBE2B240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_MKLLFONGAPO = 0xBE2B070u;
    static constexpr ::std::uintptr_t kRva_MHNOBMJHAHP = 0xBE2B2F0u;
    static constexpr ::std::uintptr_t kRva_AHMBCIAPOLK = 0xBE2AB50u;
    static constexpr ::std::uintptr_t kRva_KPCPNGPJAJB = 0xBE2B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKEGOBMEPID_TypeDefinitionIndex = 74310u;
#pragma pack(push, 1)
class IKEGOBMEPID : public ::Il2CppObject {
public:
    using ExecuteState = ::IKEGOBMEPID__ExecuteState;
    ::System::String* m_ParallelName_k_u_BackingField; // 0x10
    ::Il2CppObject* LGAOOKPFIMF; // 0x18
    ::Il2CppObject* PFFCKJPDLGA; // 0x20
    ::Il2CppObject* CGIOKAFHOLM; // 0x28
    ::Il2CppObject* FDMJKDCBIGK; // 0x30
    ::IKEGOBMEPID__ExecuteState DMPNOBIEINP; // 0x38
    ::System::Boolean DMGHDNNCNFJ; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE2A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParallelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParallelName { static constexpr ::std::uintptr_t rva = 0xBE2A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParallelName"; using Fn = Fn_get_ParallelName; };
    ::System::String* get_ParallelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_GET_PARALLELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_GET_PARALLELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParallelName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ParallelName { static constexpr ::std::uintptr_t rva = 0xBE2A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParallelName"; using Fn = Fn_set_ParallelName; };
    ::System::Void set_ParallelName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_SET_PARALLELNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_SET_PARALLELNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKPDIOHFEAM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKPDIOHFEAM { static constexpr ::std::uintptr_t rva = 0xBE2A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKPDIOHFEAM"; using Fn = Fn_LKPDIOHFEAM; };
    ::System::Int32 LKPDIOHFEAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_LKPDIOHFEAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_LKPDIOHFEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MADDJGJFAIE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MADDJGJFAIE { static constexpr ::std::uintptr_t rva = 0xBE2A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MADDJGJFAIE"; using Fn = Fn_MADDJGJFAIE; };
    ::System::Int32 MADDJGJFAIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_MADDJGJFAIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_MADDJGJFAIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBFABDJNLED = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OBFABDJNLED { static constexpr ::std::uintptr_t rva = 0xBE2A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFABDJNLED"; using Fn = Fn_OBFABDJNLED; };
    ::System::Int32 OBFABDJNLED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_OBFABDJNLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_OBFABDJNLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFNJCIIHEFA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JFNJCIIHEFA { static constexpr ::std::uintptr_t rva = 0xBE2A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNJCIIHEFA"; using Fn = Fn_JFNJCIIHEFA; };
    ::System::Int32 JFNJCIIHEFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_JFNJCIIHEFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_JFNJCIIHEFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IKEGOBMEPID* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBE2A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IKEGOBMEPID* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKEGOBMEPID* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGLGLHDAEDE = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_FGLGLHDAEDE { static constexpr ::std::uintptr_t rva = 0xBE2A820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FGLGLHDAEDE"; using Fn = Fn_FGLGLHDAEDE; };
    ::System::Void FGLGLHDAEDE(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_FGLGLHDAEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_FGLGLHDAEDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FGLGLHDAEDE(::IFEABBJBIGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xBE2A990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xBE2ADC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KAOLPGACCID() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE2B020u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xBE2B240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_MKLLFONGAPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKLLFONGAPO { static constexpr ::std::uintptr_t rva = 0xBE2B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKLLFONGAPO"; using Fn = Fn_MKLLFONGAPO; };
    ::System::Void MKLLFONGAPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_MKLLFONGAPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_MKLLFONGAPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHNOBMJHAHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHNOBMJHAHP { static constexpr ::std::uintptr_t rva = 0xBE2B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNOBMJHAHP"; using Fn = Fn_MHNOBMJHAHP; };
    ::System::Void MHNOBMJHAHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_MHNOBMJHAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_MHNOBMJHAHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHMBCIAPOLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHMBCIAPOLK { static constexpr ::std::uintptr_t rva = 0xBE2AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHMBCIAPOLK"; using Fn = Fn_AHMBCIAPOLK; };
    ::System::Void AHMBCIAPOLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_AHMBCIAPOLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_AHMBCIAPOLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPCPNGPJAJB = ::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPCPNGPJAJB { static constexpr ::std::uintptr_t rva = 0xBE2B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCPNGPJAJB"; using Fn = Fn_KPCPNGPJAJB; };
    ::System::Void KPCPNGPJAJB(::IFEABBJBIGK* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKEGOBMEPID_KPCPNGPJAJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKEGOBMEPID_KPCPNGPJAJB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKEGOBMEPID) == 0x40, "IKEGOBMEPID size mismatch");
static_assert(offsetof(IKEGOBMEPID, m_ParallelName_k_u_BackingField) == 0x10, "IKEGOBMEPID.m_ParallelName_k_u_BackingField offset mismatch");
static_assert(offsetof(IKEGOBMEPID, LGAOOKPFIMF) == 0x18, "IKEGOBMEPID.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(IKEGOBMEPID, PFFCKJPDLGA) == 0x20, "IKEGOBMEPID.PFFCKJPDLGA offset mismatch");
static_assert(offsetof(IKEGOBMEPID, CGIOKAFHOLM) == 0x28, "IKEGOBMEPID.CGIOKAFHOLM offset mismatch");
static_assert(offsetof(IKEGOBMEPID, FDMJKDCBIGK) == 0x30, "IKEGOBMEPID.FDMJKDCBIGK offset mismatch");
static_assert(offsetof(IKEGOBMEPID, DMPNOBIEINP) == 0x38, "IKEGOBMEPID.DMPNOBIEINP offset mismatch");
static_assert(offsetof(IKEGOBMEPID, DMGHDNNCNFJ) == 0x3C, "IKEGOBMEPID.DMGHDNNCNFJ offset mismatch");
UNITYSDK_DIAG_POP
