#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BJJKCMHLACD_CTOR_OFFSET UNITYSDK_OFFSET(0xC803C50)
#define BJJKCMHLACD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC803CF0)
#define BJJKCMHLACD_LMEHGELGFBA_OFFSET UNITYSDK_OFFSET(0xC803ED0)
#define BJJKCMHLACD_FFAMPICKBJD_OFFSET UNITYSDK_OFFSET(0xC803D40)
#define BJJKCMHLACD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC804060)
#define BJJKCMHLACD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC804580)
#define BJJKCMHLACD_TICK_OFFSET UNITYSDK_OFFSET(0xC8045D0)
#define BJJKCMHLACD_HGOJNJLHINC_OFFSET UNITYSDK_OFFSET(0xC804A10)
#define BJJKCMHLACD_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xC804A80)
#define BJJKCMHLACD_MNMBEHACALN_OFFSET UNITYSDK_OFFSET(0xC8048A0)
#define BJJKCMHLACD_CEDHPNMJGOP_OFFSET UNITYSDK_OFFSET(0xC804B70)
#define BJJKCMHLACD_PBNOCMEKDDI_OFFSET UNITYSDK_OFFSET(0xC804C40)
#define BJJKCMHLACD_EAHLKOGJFOA_OFFSET UNITYSDK_OFFSET(0xC804320)
#define BJJKCMHLACD_PPICFLIBIPB_OFFSET UNITYSDK_OFFSET(0xC804CC0)

namespace offsets {
struct BJJKCMHLACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54983u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFFPBHGNEFM = 0x18u;
    static constexpr ::std::size_t kField_NCCEFIDOIHM = 0x20u;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_BKPCHGDNEFH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC803C50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC803CF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LMEHGELGFBA = 0xC803ED0u;
    static constexpr ::std::uintptr_t kRva_FFAMPICKBJD = 0xC803D40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC804060u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC804580u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC8045D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HGOJNJLHINC = 0xC804A10u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xC804A80u;
    static constexpr ::std::uintptr_t kRva_MNMBEHACALN = 0xC8048A0u;
    static constexpr ::std::uintptr_t kRva_CEDHPNMJGOP = 0xC804B70u;
    static constexpr ::std::uintptr_t kRva_PBNOCMEKDDI = 0xC804C40u;
    static constexpr ::std::uintptr_t kRva_EAHLKOGJFOA = 0xC804320u;
    static constexpr ::std::uintptr_t kRva_PPICFLIBIPB = 0xC804CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJJKCMHLACD_TypeDefinitionIndex = 54983u;
#pragma pack(push, 1)
class BJJKCMHLACD : public ::GELIALJDFBL {
public:
    ::Il2CppList<::System::String*>* PFFPBHGNEFM; // 0x18
    ::System::String* NCCEFIDOIHM; // 0x20
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* AMDDFDJAHCG; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::ConvincePlayOptionTalk* OFKGLJOAMLD; // 0x38
    ::System::Boolean BKPCHGDNEFH; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvincePlayOptionTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC803C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConvincePlayOptionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConvincePlayOptionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC803CF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LMEHGELGFBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMEHGELGFBA { static constexpr ::std::uintptr_t rva = 0xC803ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEHGELGFBA"; using Fn = Fn_LMEHGELGFBA; };
    ::System::Void LMEHGELGFBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_LMEHGELGFBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_LMEHGELGFBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAMPICKBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAMPICKBJD { static constexpr ::std::uintptr_t rva = 0xC803D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMPICKBJD"; using Fn = Fn_FFAMPICKBJD; };
    ::System::Void FFAMPICKBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_FFAMPICKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_FFAMPICKBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC804060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC804580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC8045D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HGOJNJLHINC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGOJNJLHINC { static constexpr ::std::uintptr_t rva = 0xC804A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOJNJLHINC"; using Fn = Fn_HGOJNJLHINC; };
    ::System::Void HGOJNJLHINC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_HGOJNJLHINC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_HGOJNJLHINC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xC804A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMBEHACALN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNMBEHACALN { static constexpr ::std::uintptr_t rva = 0xC8048A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMBEHACALN"; using Fn = Fn_MNMBEHACALN; };
    ::System::Boolean MNMBEHACALN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_MNMBEHACALN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_MNMBEHACALN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEDHPNMJGOP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEDHPNMJGOP { static constexpr ::std::uintptr_t rva = 0xC804B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDHPNMJGOP"; using Fn = Fn_CEDHPNMJGOP; };
    ::System::Void CEDHPNMJGOP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_CEDHPNMJGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_CEDHPNMJGOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBNOCMEKDDI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PBNOCMEKDDI { static constexpr ::std::uintptr_t rva = 0xC804C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNOCMEKDDI"; using Fn = Fn_PBNOCMEKDDI; };
    ::System::Void PBNOCMEKDDI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_PBNOCMEKDDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_PBNOCMEKDDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAHLKOGJFOA = ::System::Void (*)(void*, ::KCOAIPGGMGJ*, const ::MethodInfo*);
    struct Hook_EAHLKOGJFOA { static constexpr ::std::uintptr_t rva = 0xC804320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHLKOGJFOA"; using Fn = Fn_EAHLKOGJFOA; };
    ::System::Void EAHLKOGJFOA(::KCOAIPGGMGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_EAHLKOGJFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCOAIPGGMGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_EAHLKOGJFOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPICFLIBIPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPICFLIBIPB { static constexpr ::std::uintptr_t rva = 0xC804CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPICFLIBIPB"; using Fn = Fn_PPICFLIBIPB; };
    ::System::Void PPICFLIBIPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJKCMHLACD_PPICFLIBIPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJKCMHLACD_PPICFLIBIPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJJKCMHLACD) == 0x48, "BJJKCMHLACD size mismatch");
static_assert(offsetof(BJJKCMHLACD, PFFPBHGNEFM) == 0x18, "BJJKCMHLACD.PFFPBHGNEFM offset mismatch");
static_assert(offsetof(BJJKCMHLACD, NCCEFIDOIHM) == 0x20, "BJJKCMHLACD.NCCEFIDOIHM offset mismatch");
static_assert(offsetof(BJJKCMHLACD, AMDDFDJAHCG) == 0x28, "BJJKCMHLACD.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(BJJKCMHLACD, DDDNLILNMKA) == 0x30, "BJJKCMHLACD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BJJKCMHLACD, OFKGLJOAMLD) == 0x38, "BJJKCMHLACD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BJJKCMHLACD, BKPCHGDNEFH) == 0x40, "BJJKCMHLACD.BKPCHGDNEFH offset mismatch");
UNITYSDK_DIAG_POP
