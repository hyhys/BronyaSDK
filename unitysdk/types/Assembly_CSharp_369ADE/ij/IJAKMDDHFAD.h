#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScreenTransferActionState.h"

#define IJAKMDDHFAD_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE84D0)
#define IJAKMDDHFAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDE8520)
#define IJAKMDDHFAD_FEBOEKIGABF_OFFSET UNITYSDK_OFFSET(0xBDE8580)
#define IJAKMDDHFAD_TICK_OFFSET UNITYSDK_OFFSET(0xBDE88C0)
#define IJAKMDDHFAD_MCLPLCDBLGD_OFFSET UNITYSDK_OFFSET(0xBDE89B0)
#define IJAKMDDHFAD_PHJELNCJEKL_OFFSET UNITYSDK_OFFSET(0xBDE89F0)
#define IJAKMDDHFAD_HFPHDNNLLPD_OFFSET UNITYSDK_OFFSET(0xBDE92E0)
#define IJAKMDDHFAD_ANNGMGJIKHF_OFFSET UNITYSDK_OFFSET(0xBDE9350)
#define IJAKMDDHFAD_FHAPAJLOHEI_OFFSET UNITYSDK_OFFSET(0xBDE93B0)
#define IJAKMDDHFAD_HHFMHCCAGCM_OFFSET UNITYSDK_OFFSET(0xBDE9550)
#define IJAKMDDHFAD_CHLFKCMHAIO_OFFSET UNITYSDK_OFFSET(0xBDE8E40)
#define IJAKMDDHFAD_JBIPBMFGHFL_OFFSET UNITYSDK_OFFSET(0xBDE8740)
#define IJAKMDDHFAD_IIAEBNELMON_OFFSET UNITYSDK_OFFSET(0xBDE8B40)
#define IJAKMDDHFAD_JFJALLPCLBJ_OFFSET UNITYSDK_OFFSET(0xBDE8660)

namespace offsets {
struct IJAKMDDHFAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLCFNDDCKOC = 0x10u;
    static constexpr ::std::size_t kField_DFPELEEAMOL = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_PDAIGLPEMEE = 0x30u;
    static constexpr ::std::size_t kField_LPGMOLOFLOP = 0x38u;
    static constexpr ::std::size_t kField_NJJCEADBFOH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDE84D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDE8520u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_FEBOEKIGABF = 0xBDE8580u;
    static constexpr int kSlot_FEBOEKIGABF = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBDE88C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MCLPLCDBLGD = 0xBDE89B0u;
    static constexpr int kSlot_MCLPLCDBLGD = 4;
    static constexpr ::std::uintptr_t kRva_PHJELNCJEKL = 0xBDE89F0u;
    static constexpr int kSlot_PHJELNCJEKL = 5;
    static constexpr ::std::uintptr_t kRva_HFPHDNNLLPD = 0xBDE92E0u;
    static constexpr int kSlot_HFPHDNNLLPD = 6;
    static constexpr ::std::uintptr_t kRva_ANNGMGJIKHF = 0xBDE9350u;
    static constexpr ::std::uintptr_t kRva_FHAPAJLOHEI = 0xBDE93B0u;
    static constexpr ::std::uintptr_t kRva_HHFMHCCAGCM = 0xBDE9550u;
    static constexpr ::std::uintptr_t kRva_CHLFKCMHAIO = 0xBDE8E40u;
    static constexpr ::std::uintptr_t kRva_JBIPBMFGHFL = 0xBDE8740u;
    static constexpr ::std::uintptr_t kRva_IIAEBNELMON = 0xBDE8B40u;
    static constexpr ::std::uintptr_t kRva_JFJALLPCLBJ = 0xBDE8660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJAKMDDHFAD_TypeDefinitionIndex = 55854u;
#pragma pack(push, 1)
class IJAKMDDHFAD : public ::Il2CppObject {
public:
    ::RPG::GameCore::WaitFrame* FLCFNDDCKOC; // 0x10
    ::KFELGAIGHAP* DFPELEEAMOL; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::RPG::GameCore::ScrTrfActPerformance* IGHAHBNLIJA; // 0x28
    ::RPG::Client::Stage* PDAIGLPEMEE; // 0x30
    ::KFELGAIGHAP* LPGMOLOFLOP; // 0x38
    ::RPG::GameCore::ScreenTransferActionState NJJCEADBFOH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActPerformance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDE84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ScrTrfActPerformance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ScrTrfActPerformance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDE8520u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FEBOEKIGABF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEBOEKIGABF { static constexpr ::std::uintptr_t rva = 0xBDE8580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FEBOEKIGABF"; using Fn = Fn_FEBOEKIGABF; };
    ::System::Void FEBOEKIGABF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_FEBOEKIGABF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_FEBOEKIGABF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FEBOEKIGABF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBDE88C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MCLPLCDBLGD = ::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*);
    struct Hook_MCLPLCDBLGD { static constexpr ::std::uintptr_t rva = 0xBDE89B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MCLPLCDBLGD"; using Fn = Fn_MCLPLCDBLGD; };
    ::RPG::GameCore::ScreenTransferActionState MCLPLCDBLGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_MCLPLCDBLGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ScreenTransferActionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_MCLPLCDBLGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ScreenTransferActionState CallVirtual_MCLPLCDBLGD() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ScreenTransferActionState>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PHJELNCJEKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHJELNCJEKL { static constexpr ::std::uintptr_t rva = 0xBDE89F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PHJELNCJEKL"; using Fn = Fn_PHJELNCJEKL; };
    ::System::Void PHJELNCJEKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_PHJELNCJEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_PHJELNCJEKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PHJELNCJEKL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HFPHDNNLLPD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFPHDNNLLPD { static constexpr ::std::uintptr_t rva = 0xBDE92E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFPHDNNLLPD"; using Fn = Fn_HFPHDNNLLPD; };
    ::System::Void HFPHDNNLLPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_HFPHDNNLLPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_HFPHDNNLLPD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFPHDNNLLPD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ANNGMGJIKHF = ::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_ANNGMGJIKHF { static constexpr ::std::uintptr_t rva = 0xBDE9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNGMGJIKHF"; using Fn = Fn_ANNGMGJIKHF; };
    ::System::Boolean ANNGMGJIKHF(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_ANNGMGJIKHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_ANNGMGJIKHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHAPAJLOHEI = ::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_FHAPAJLOHEI { static constexpr ::std::uintptr_t rva = 0xBDE93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPAJLOHEI"; using Fn = Fn_FHAPAJLOHEI; };
    ::System::Void FHAPAJLOHEI(::RPG::GameCore::TaskConfig* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_FHAPAJLOHEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskConfig*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_FHAPAJLOHEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHFMHCCAGCM = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_HHFMHCCAGCM { static constexpr ::std::uintptr_t rva = 0xBDE9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHFMHCCAGCM"; using Fn = Fn_HHFMHCCAGCM; };
    ::System::Void HHFMHCCAGCM(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::Il2CppList<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_HHFMHCCAGCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppList<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_HHFMHCCAGCM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CHLFKCMHAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHLFKCMHAIO { static constexpr ::std::uintptr_t rva = 0xBDE8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHLFKCMHAIO"; using Fn = Fn_CHLFKCMHAIO; };
    ::System::Void CHLFKCMHAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_CHLFKCMHAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_CHLFKCMHAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIPBMFGHFL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBIPBMFGHFL { static constexpr ::std::uintptr_t rva = 0xBDE8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIPBMFGHFL"; using Fn = Fn_JBIPBMFGHFL; };
    ::System::Void JBIPBMFGHFL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_JBIPBMFGHFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_JBIPBMFGHFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIAEBNELMON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IIAEBNELMON { static constexpr ::std::uintptr_t rva = 0xBDE8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIAEBNELMON"; using Fn = Fn_IIAEBNELMON; };
    ::System::Void IIAEBNELMON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_IIAEBNELMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_IIAEBNELMON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFJALLPCLBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFJALLPCLBJ { static constexpr ::std::uintptr_t rva = 0xBDE8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJALLPCLBJ"; using Fn = Fn_JFJALLPCLBJ; };
    ::System::Void JFJALLPCLBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJAKMDDHFAD_JFJALLPCLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJAKMDDHFAD_JFJALLPCLBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJAKMDDHFAD) == 0x48, "IJAKMDDHFAD size mismatch");
static_assert(offsetof(IJAKMDDHFAD, FLCFNDDCKOC) == 0x10, "IJAKMDDHFAD.FLCFNDDCKOC offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, DFPELEEAMOL) == 0x18, "IJAKMDDHFAD.DFPELEEAMOL offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, EEFMDEHLLFI) == 0x20, "IJAKMDDHFAD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, IGHAHBNLIJA) == 0x28, "IJAKMDDHFAD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, PDAIGLPEMEE) == 0x30, "IJAKMDDHFAD.PDAIGLPEMEE offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, LPGMOLOFLOP) == 0x38, "IJAKMDDHFAD.LPGMOLOFLOP offset mismatch");
static_assert(offsetof(IJAKMDDHFAD, NJJCEADBFOH) == 0x40, "IJAKMDDHFAD.NJJCEADBFOH offset mismatch");
UNITYSDK_DIAG_POP
