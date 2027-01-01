#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScreenTransferActionState.h"

#define FMCCIGPKDEK_CTOR_OFFSET UNITYSDK_OFFSET(0x172AFDF0)
#define FMCCIGPKDEK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172AFE40)
#define FMCCIGPKDEK_FEBOEKIGABF_OFFSET UNITYSDK_OFFSET(0x172AFEA0)
#define FMCCIGPKDEK_TICK_OFFSET UNITYSDK_OFFSET(0x172B0210)
#define FMCCIGPKDEK_MCLPLCDBLGD_OFFSET UNITYSDK_OFFSET(0x172B0300)
#define FMCCIGPKDEK_PHJELNCJEKL_OFFSET UNITYSDK_OFFSET(0x172B0340)
#define FMCCIGPKDEK_HFPHDNNLLPD_OFFSET UNITYSDK_OFFSET(0x172B0B10)
#define FMCCIGPKDEK_ANNGMGJIKHF_OFFSET UNITYSDK_OFFSET(0x172B0B80)
#define FMCCIGPKDEK_FHAPAJLOHEI_OFFSET UNITYSDK_OFFSET(0x172B0BE0)
#define FMCCIGPKDEK_HHFMHCCAGCM_OFFSET UNITYSDK_OFFSET(0x172B0D80)
#define FMCCIGPKDEK_CHLFKCMHAIO_OFFSET UNITYSDK_OFFSET(0x172B0740)
#define FMCCIGPKDEK_JBIPBMFGHFL_OFFSET UNITYSDK_OFFSET(0x172B0060)
#define FMCCIGPKDEK_IIAEBNELMON_OFFSET UNITYSDK_OFFSET(0x172B0440)
#define FMCCIGPKDEK_JFJALLPCLBJ_OFFSET UNITYSDK_OFFSET(0x172AFF80)

namespace offsets {
struct FMCCIGPKDEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55853u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_DFPELEEAMOL = 0x18u;
    static constexpr ::std::size_t kField_FLCFNDDCKOC = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_LPGMOLOFLOP = 0x30u;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172AFDF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172AFE40u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_FEBOEKIGABF = 0x172AFEA0u;
    static constexpr int kSlot_FEBOEKIGABF = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172B0210u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MCLPLCDBLGD = 0x172B0300u;
    static constexpr int kSlot_MCLPLCDBLGD = 4;
    static constexpr ::std::uintptr_t kRva_PHJELNCJEKL = 0x172B0340u;
    static constexpr int kSlot_PHJELNCJEKL = 5;
    static constexpr ::std::uintptr_t kRva_HFPHDNNLLPD = 0x172B0B10u;
    static constexpr int kSlot_HFPHDNNLLPD = 6;
    static constexpr ::std::uintptr_t kRva_ANNGMGJIKHF = 0x172B0B80u;
    static constexpr ::std::uintptr_t kRva_FHAPAJLOHEI = 0x172B0BE0u;
    static constexpr ::std::uintptr_t kRva_HHFMHCCAGCM = 0x172B0D80u;
    static constexpr ::std::uintptr_t kRva_CHLFKCMHAIO = 0x172B0740u;
    static constexpr ::std::uintptr_t kRva_JBIPBMFGHFL = 0x172B0060u;
    static constexpr ::std::uintptr_t kRva_IIAEBNELMON = 0x172B0440u;
    static constexpr ::std::uintptr_t kRva_JFJALLPCLBJ = 0x172AFF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMCCIGPKDEK_TypeDefinitionIndex = 55853u;
#pragma pack(push, 1)
class FMCCIGPKDEK : public ::Il2CppObject {
public:
    ::RPG::GameCore::ScrTrfActPerformanceGroup* IGHAHBNLIJA; // 0x10
    ::KFELGAIGHAP* DFPELEEAMOL; // 0x18
    ::RPG::GameCore::WaitFrame* FLCFNDDCKOC; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::KFELGAIGHAP* LPGMOLOFLOP; // 0x30
    ::RPG::GameCore::ScreenTransferActionState NJJCEADBFOH; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActPerformanceGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172AFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ScrTrfActPerformanceGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActPerformanceGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172AFE40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FEBOEKIGABF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEBOEKIGABF { static constexpr ::std::uintptr_t rva = 0x172AFEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FEBOEKIGABF"; using Fn = Fn_FEBOEKIGABF; };
    ::System::Void FEBOEKIGABF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_FEBOEKIGABF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_FEBOEKIGABF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FEBOEKIGABF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172B0210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MCLPLCDBLGD = ::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*);
    struct Hook_MCLPLCDBLGD { static constexpr ::std::uintptr_t rva = 0x172B0300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MCLPLCDBLGD"; using Fn = Fn_MCLPLCDBLGD; };
    ::RPG::GameCore::ScreenTransferActionState MCLPLCDBLGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_MCLPLCDBLGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_MCLPLCDBLGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ScreenTransferActionState CallVirtual_MCLPLCDBLGD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ScreenTransferActionState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PHJELNCJEKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHJELNCJEKL { static constexpr ::std::uintptr_t rva = 0x172B0340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PHJELNCJEKL"; using Fn = Fn_PHJELNCJEKL; };
    ::System::Void PHJELNCJEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_PHJELNCJEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_PHJELNCJEKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PHJELNCJEKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFPHDNNLLPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPHDNNLLPD { static constexpr ::std::uintptr_t rva = 0x172B0B10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFPHDNNLLPD"; using Fn = Fn_HFPHDNNLLPD; };
    ::System::Void HFPHDNNLLPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_HFPHDNNLLPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_HFPHDNNLLPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPHDNNLLPD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANNGMGJIKHF = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_ANNGMGJIKHF { static constexpr ::std::uintptr_t rva = 0x172B0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGMGJIKHF"; using Fn = Fn_ANNGMGJIKHF; };
    ::System::Boolean ANNGMGJIKHF(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_ANNGMGJIKHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_ANNGMGJIKHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHAPAJLOHEI = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_FHAPAJLOHEI { static constexpr ::std::uintptr_t rva = 0x172B0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPAJLOHEI"; using Fn = Fn_FHAPAJLOHEI; };
    ::System::Void FHAPAJLOHEI(::RPG::GameCore::TaskConfig* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_FHAPAJLOHEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_FHAPAJLOHEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHFMHCCAGCM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_HHFMHCCAGCM { static constexpr ::std::uintptr_t rva = 0x172B0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFMHCCAGCM"; using Fn = Fn_HHFMHCCAGCM; };
    ::System::Void HHFMHCCAGCM(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_HHFMHCCAGCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_HHFMHCCAGCM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHLFKCMHAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHLFKCMHAIO { static constexpr ::std::uintptr_t rva = 0x172B0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLFKCMHAIO"; using Fn = Fn_CHLFKCMHAIO; };
    ::System::Void CHLFKCMHAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_CHLFKCMHAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_CHLFKCMHAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIPBMFGHFL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBIPBMFGHFL { static constexpr ::std::uintptr_t rva = 0x172B0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIPBMFGHFL"; using Fn = Fn_JBIPBMFGHFL; };
    ::System::Void JBIPBMFGHFL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_JBIPBMFGHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_JBIPBMFGHFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIAEBNELMON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIAEBNELMON { static constexpr ::std::uintptr_t rva = 0x172B0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAEBNELMON"; using Fn = Fn_IIAEBNELMON; };
    ::System::Void IIAEBNELMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_IIAEBNELMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_IIAEBNELMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJALLPCLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJALLPCLBJ { static constexpr ::std::uintptr_t rva = 0x172AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJALLPCLBJ"; using Fn = Fn_JFJALLPCLBJ; };
    ::System::Void JFJALLPCLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMCCIGPKDEK_JFJALLPCLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMCCIGPKDEK_JFJALLPCLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMCCIGPKDEK) == 0x40, "FMCCIGPKDEK size mismatch");
static_assert(offsetof(FMCCIGPKDEK, IGHAHBNLIJA) == 0x10, "FMCCIGPKDEK.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FMCCIGPKDEK, DFPELEEAMOL) == 0x18, "FMCCIGPKDEK.DFPELEEAMOL offset mismatch");
static_assert(offsetof(FMCCIGPKDEK, FLCFNDDCKOC) == 0x20, "FMCCIGPKDEK.FLCFNDDCKOC offset mismatch");
static_assert(offsetof(FMCCIGPKDEK, EEFMDEHLLFI) == 0x28, "FMCCIGPKDEK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FMCCIGPKDEK, LPGMOLOFLOP) == 0x30, "FMCCIGPKDEK.LPGMOLOFLOP offset mismatch");
static_assert(offsetof(FMCCIGPKDEK, NJJCEADBFOH) == 0x38, "FMCCIGPKDEK.NJJCEADBFOH offset mismatch");
UNITYSDK_DIAG_POP
