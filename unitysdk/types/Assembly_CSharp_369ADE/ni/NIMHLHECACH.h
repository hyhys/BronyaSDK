#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseGameFlowContext.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ni/NIMHLHECACH__IdleLiveBGMArea.h"

#define NIMHLHECACH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC8BDC0)
#define NIMHLHECACH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC8BF30)
#define NIMHLHECACH_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCC8C120)
#define NIMHLHECACH_FKLADKBBENH_OFFSET UNITYSDK_OFFSET(0xCC8D640)
#define NIMHLHECACH_KFEIABJPLOG_OFFSET UNITYSDK_OFFSET(0xCC8D850)
#define NIMHLHECACH_KCGDBLLLFPD_OFFSET UNITYSDK_OFFSET(0xCC8DB60)
#define NIMHLHECACH_RECEIVEMESSAGE_OFFSET UNITYSDK_OFFSET(0xCC8DBB0)
#define NIMHLHECACH_FKIHCFFOJBB_OFFSET UNITYSDK_OFFSET(0xCC8D8A0)
#define NIMHLHECACH_BFAOFKPGNCF_OFFSET UNITYSDK_OFFSET(0xCC8DC30)
#define NIMHLHECACH_ONDESTROYED_OFFSET UNITYSDK_OFFSET(0xCC8DD80)
#define NIMHLHECACH_BCLKLHGMFPM_OFFSET UNITYSDK_OFFSET(0xCC8D490)
#define NIMHLHECACH_MDPJPBJBKLA_OFFSET UNITYSDK_OFFSET(0xCC8DF00)
#define NIMHLHECACH_JCNBPDDPDHC_OFFSET UNITYSDK_OFFSET(0xCC8DF50)
#define NIMHLHECACH_HLOOALJJGNL_OFFSET UNITYSDK_OFFSET(0xCC8DFA0)

namespace offsets {
struct NIMHLHECACH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78838u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCFJJACEMKG = 0x20u;
    static constexpr ::std::size_t kField_HEMMHLHDGBO = 0x28u;
    static constexpr ::std::size_t kField_ACPLBHCDKFG = 0x30u;
    static constexpr ::std::size_t kField_LLBADFLDEIA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC8BDC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC8BF30u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCC8C120u;
    static constexpr ::std::uintptr_t kRva_FKLADKBBENH = 0xCC8D640u;
    static constexpr ::std::uintptr_t kRva_KFEIABJPLOG = 0xCC8D850u;
    static constexpr ::std::uintptr_t kRva_KCGDBLLLFPD = 0xCC8DB60u;
    static constexpr ::std::uintptr_t kRva_ReceiveMessage = 0xCC8DBB0u;
    static constexpr int kSlot_ReceiveMessage = 5;
    static constexpr ::std::uintptr_t kRva_FKIHCFFOJBB = 0xCC8D8A0u;
    static constexpr ::std::uintptr_t kRva_BFAOFKPGNCF = 0xCC8DC30u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroyed = 0xCC8DD80u;
    static constexpr int kSlot_m_OnDestroyed = 4;
    static constexpr ::std::uintptr_t kRva_BCLKLHGMFPM = 0xCC8D490u;
    static constexpr ::std::uintptr_t kRva_MDPJPBJBKLA = 0xCC8DF00u;
    static constexpr ::std::uintptr_t kRva_JCNBPDDPDHC = 0xCC8DF50u;
    static constexpr ::std::uintptr_t kRva_HLOOALJJGNL = 0xCC8DFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIMHLHECACH_TypeDefinitionIndex = 78838u;
#pragma pack(push, 1)
class NIMHLHECACH : public ::RPG::Client::BaseGameFlowContext {
public:
    using IdleLiveBGMArea = ::NIMHLHECACH__IdleLiveBGMArea;
    using EPAALEBBIHB = ::NIMHLHECACH__EPAALEBBIHB;
    ::Il2CppDictionary<::NIMHLHECACH__EPAALEBBIHB, ::Il2CppList<::GPAOBOJNJGA*>*>* HCFJJACEMKG; // 0x20
    ::PLLPNJOEDHF* HEMMHLHDGBO; // 0x28
    ::System::String* ACPLBHCDKFG; // 0x30
    ::NIMHLHECACH__IdleLiveBGMArea LLBADFLDEIA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC8BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NIMHLHECACH* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC8BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NIMHLHECACH* BPLPBPMEODA(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIMHLHECACH* (*)(::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCC8C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKLADKBBENH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKLADKBBENH { static constexpr ::std::uintptr_t rva = 0xCC8D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLADKBBENH"; using Fn = Fn_FKLADKBBENH; };
    ::System::Void FKLADKBBENH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_FKLADKBBENH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_FKLADKBBENH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFEIABJPLOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFEIABJPLOG { static constexpr ::std::uintptr_t rva = 0xCC8D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFEIABJPLOG"; using Fn = Fn_KFEIABJPLOG; };
    ::System::Void KFEIABJPLOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_KFEIABJPLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_KFEIABJPLOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCGDBLLLFPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCGDBLLLFPD { static constexpr ::std::uintptr_t rva = 0xCC8DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCGDBLLLFPD"; using Fn = Fn_KCGDBLLLFPD; };
    ::System::Void KCGDBLLLFPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_KCGDBLLLFPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_KCGDBLLLFPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReceiveMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReceiveMessage { static constexpr ::std::uintptr_t rva = 0xCC8DBB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ReceiveMessage"; using Fn = Fn_ReceiveMessage; };
    ::System::Void ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_RECEIVEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_RECEIVEMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ReceiveMessage(::System::Int32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_FKIHCFFOJBB = ::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, const ::MethodInfo*);
    struct Hook_FKIHCFFOJBB { static constexpr ::std::uintptr_t rva = 0xCC8D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIHCFFOJBB"; using Fn = Fn_FKIHCFFOJBB; };
    ::System::Void FKIHCFFOJBB(::NIMHLHECACH__IdleLiveBGMArea a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_FKIHCFFOJBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_FKIHCFFOJBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFAOFKPGNCF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFAOFKPGNCF { static constexpr ::std::uintptr_t rva = 0xCC8DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAOFKPGNCF"; using Fn = Fn_BFAOFKPGNCF; };
    ::System::Void BFAOFKPGNCF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_BFAOFKPGNCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_BFAOFKPGNCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDestroyed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroyed { static constexpr ::std::uintptr_t rva = 0xCC8DD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "_OnDestroyed"; using Fn = Fn_m_OnDestroyed; };
    ::System::Void m_OnDestroyed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_ONDESTROYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_ONDESTROYED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroyed() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BCLKLHGMFPM = ::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, ::NIMHLHECACH__IdleLiveBGMArea, ::Il2CppArray<::GPAOBOJNJGA*>*, const ::MethodInfo*);
    struct Hook_BCLKLHGMFPM { static constexpr ::std::uintptr_t rva = 0xCC8D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLKLHGMFPM"; using Fn = Fn_BCLKLHGMFPM; };
    ::System::Void BCLKLHGMFPM(::NIMHLHECACH__IdleLiveBGMArea a1, ::NIMHLHECACH__IdleLiveBGMArea a2, ::Il2CppArray<::GPAOBOJNJGA*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_BCLKLHGMFPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIMHLHECACH__IdleLiveBGMArea, ::NIMHLHECACH__IdleLiveBGMArea, ::Il2CppArray<::GPAOBOJNJGA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_BCLKLHGMFPM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MDPJPBJBKLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDPJPBJBKLA { static constexpr ::std::uintptr_t rva = 0xCC8DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPJPBJBKLA"; using Fn = Fn_MDPJPBJBKLA; };
    ::System::Void MDPJPBJBKLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_MDPJPBJBKLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_MDPJPBJBKLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCNBPDDPDHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCNBPDDPDHC { static constexpr ::std::uintptr_t rva = 0xCC8DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCNBPDDPDHC"; using Fn = Fn_JCNBPDDPDHC; };
    ::System::Void JCNBPDDPDHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_JCNBPDDPDHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_JCNBPDDPDHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLOOALJJGNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLOOALJJGNL { static constexpr ::std::uintptr_t rva = 0xCC8DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLOOALJJGNL"; using Fn = Fn_HLOOALJJGNL; };
    ::System::Void HLOOALJJGNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIMHLHECACH_HLOOALJJGNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIMHLHECACH_HLOOALJJGNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIMHLHECACH) == 0x40, "NIMHLHECACH size mismatch");
static_assert(offsetof(NIMHLHECACH, HCFJJACEMKG) == 0x20, "NIMHLHECACH.HCFJJACEMKG offset mismatch");
static_assert(offsetof(NIMHLHECACH, HEMMHLHDGBO) == 0x28, "NIMHLHECACH.HEMMHLHDGBO offset mismatch");
static_assert(offsetof(NIMHLHECACH, ACPLBHCDKFG) == 0x30, "NIMHLHECACH.ACPLBHCDKFG offset mismatch");
static_assert(offsetof(NIMHLHECACH, LLBADFLDEIA) == 0x38, "NIMHLHECACH.LLBADFLDEIA offset mismatch");
UNITYSDK_DIAG_POP
