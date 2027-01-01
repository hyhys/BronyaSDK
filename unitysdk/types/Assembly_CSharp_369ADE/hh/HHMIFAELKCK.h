#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HHMIFAELKCK_CTOR_OFFSET UNITYSDK_OFFSET(0x17795E70)
#define HHMIFAELKCK_CLEAR_OFFSET UNITYSDK_OFFSET(0x17794FE0)
#define HHMIFAELKCK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17795150)
#define HHMIFAELKCK_KDIAMBOAGCI_OFFSET UNITYSDK_OFFSET(0x177952C0)
#define HHMIFAELKCK_FFJFNMGGMBN_OFFSET UNITYSDK_OFFSET(0x17795420)
#define HHMIFAELKCK_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0x177955B0)
#define HHMIFAELKCK_PJMPLOFNEOO_OFFSET UNITYSDK_OFFSET(0x17795B00)
#define HHMIFAELKCK_COIEFOLMLFO_OFFSET UNITYSDK_OFFSET(0x17795B40)
#define HHMIFAELKCK_GEJLECGGHEP_OFFSET UNITYSDK_OFFSET(0x17795CA0)
#define HHMIFAELKCK_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0x17795E30)
#define HHMIFAELKCK_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x17795E40)
#define HHMIFAELKCK_CJDLJMKBNON_OFFSET UNITYSDK_OFFSET(0x17795E50)
#define HHMIFAELKCK_ANALOEDDDHD_OFFSET UNITYSDK_OFFSET(0x17795E60)

namespace offsets {
struct HHMIFAELKCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56279u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::size_t kField_HCCOJKINEHH = 0x18u;
    static constexpr ::std::size_t kField_NNDOBIMOFEO = 0x20u;
    static constexpr ::std::size_t kField_GIDAEFPOGHI = 0x28u;
    static constexpr ::std::size_t kField_JKDKDLIBEOC = 0x30u;
    static constexpr ::std::size_t kField_BLOMOEJJCIK = 0x38u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x40u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x48u;
    static constexpr ::std::size_t kField_CDOLCLMGEBO = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17795E70u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17794FE0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17795150u;
    static constexpr ::std::uintptr_t kRva_KDIAMBOAGCI = 0x177952C0u;
    static constexpr int kSlot_KDIAMBOAGCI = 5;
    static constexpr ::std::uintptr_t kRva_FFJFNMGGMBN = 0x17795420u;
    static constexpr int kSlot_FFJFNMGGMBN = 6;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0x177955B0u;
    static constexpr ::std::uintptr_t kRva_PJMPLOFNEOO = 0x17795B00u;
    static constexpr int kSlot_PJMPLOFNEOO = 7;
    static constexpr ::std::uintptr_t kRva_COIEFOLMLFO = 0x17795B40u;
    static constexpr ::std::uintptr_t kRva_GEJLECGGHEP = 0x17795CA0u;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0x17795E30u;
    static constexpr ::std::uintptr_t kRva_MLMGEFIOION = 0x17795E40u;
    static constexpr ::std::uintptr_t kRva_CJDLJMKBNON = 0x17795E50u;
    static constexpr ::std::uintptr_t kRva_ANALOEDDDHD = 0x17795E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHMIFAELKCK_TypeDefinitionIndex = 56279u;
#pragma pack(push, 1)
class HHMIFAELKCK : public ::Il2CppObject {
public:
    using DFBDPHPLJKO = ::HHMIFAELKCK__DFBDPHPLJKO;
    ::FPNHGPEICOG* APPIHABBCGK; // 0x10
    ::ELHMEDAGGPG* HCCOJKINEHH; // 0x18
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* NNDOBIMOFEO; // 0x20
    ::System::String* GIDAEFPOGHI; // 0x28
    ::KPNOJJNHIFL* JKDKDLIBEOC; // 0x30
    ::Il2CppList<::HHMIFAELKCK__DFBDPHPLJKO>* BLOMOEJJCIK; // 0x38
    ::IDCFNGCBAIA* CFKHNPGEAJA; // 0x40
    ::RPG::GameCore::FixPoint PGMIOKKLHIE; // 0x48
    ::RPG::GameCore::FixPoint CDOLCLMGEBO; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17795E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17794FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::IDCFNGCBAIA*, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17795150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::IDCFNGCBAIA* a1, ::System::UInt32 a2, ::LFGIBPHFIMF* a3, ::ELHMEDAGGPG* a4, ::KPNOJJNHIFL* a5, ::RPG::GameCore::FixPoint a6, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDCFNGCBAIA*, ::System::UInt32, ::LFGIBPHFIMF*, ::ELHMEDAGGPG*, ::KPNOJJNHIFL*, ::RPG::GameCore::FixPoint, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_KDIAMBOAGCI = ::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*);
    struct Hook_KDIAMBOAGCI { static constexpr ::std::uintptr_t rva = 0x177952C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KDIAMBOAGCI"; using Fn = Fn_KDIAMBOAGCI; };
    ::System::Void KDIAMBOAGCI(::FPNHGPEICOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_KDIAMBOAGCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_KDIAMBOAGCI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDIAMBOAGCI(::FPNHGPEICOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFJFNMGGMBN = ::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*);
    struct Hook_FFJFNMGGMBN { static constexpr ::std::uintptr_t rva = 0x17795420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FFJFNMGGMBN"; using Fn = Fn_FFJFNMGGMBN; };
    ::System::Void FFJFNMGGMBN(::FPNHGPEICOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_FFJFNMGGMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNHGPEICOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_FFJFNMGGMBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFJFNMGGMBN(::FPNHGPEICOG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0x177955B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJMPLOFNEOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJMPLOFNEOO { static constexpr ::std::uintptr_t rva = 0x17795B00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PJMPLOFNEOO"; using Fn = Fn_PJMPLOFNEOO; };
    ::System::Void PJMPLOFNEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_PJMPLOFNEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_PJMPLOFNEOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJMPLOFNEOO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_COIEFOLMLFO = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_COIEFOLMLFO { static constexpr ::std::uintptr_t rva = 0x17795B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIEFOLMLFO"; using Fn = Fn_COIEFOLMLFO; };
    ::System::Boolean COIEFOLMLFO(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_COIEFOLMLFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_COIEFOLMLFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GEJLECGGHEP = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_GEJLECGGHEP { static constexpr ::std::uintptr_t rva = 0x17795CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJLECGGHEP"; using Fn = Fn_GEJLECGGHEP; };
    ::System::Void GEJLECGGHEP(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_GEJLECGGHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_GEJLECGGHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEFPFNBOAPL = ::IDCFNGCBAIA* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0x17795E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::IDCFNGCBAIA* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCFNGCBAIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLMGEFIOION = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MLMGEFIOION { static constexpr ::std::uintptr_t rva = 0x17795E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMGEFIOION"; using Fn = Fn_MLMGEFIOION; };
    ::System::String* MLMGEFIOION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_MLMGEFIOION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_MLMGEFIOION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDLJMKBNON = ::Il2CppArray<::RPG::GameCore::JsonEnum*>* (*)(void*, const ::MethodInfo*);
    struct Hook_CJDLJMKBNON { static constexpr ::std::uintptr_t rva = 0x17795E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDLJMKBNON"; using Fn = Fn_CJDLJMKBNON; };
    ::Il2CppArray<::RPG::GameCore::JsonEnum*>* CJDLJMKBNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_CJDLJMKBNON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::JsonEnum*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_CJDLJMKBNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANALOEDDDHD = ::FPNHGPEICOG* (*)(void*, const ::MethodInfo*);
    struct Hook_ANALOEDDDHD { static constexpr ::std::uintptr_t rva = 0x17795E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANALOEDDDHD"; using Fn = Fn_ANALOEDDDHD; };
    ::FPNHGPEICOG* ANALOEDDDHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHMIFAELKCK_ANALOEDDDHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPNHGPEICOG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHMIFAELKCK_ANALOEDDDHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHMIFAELKCK) == 0x58, "HHMIFAELKCK size mismatch");
static_assert(offsetof(HHMIFAELKCK, APPIHABBCGK) == 0x10, "HHMIFAELKCK.APPIHABBCGK offset mismatch");
static_assert(offsetof(HHMIFAELKCK, HCCOJKINEHH) == 0x18, "HHMIFAELKCK.HCCOJKINEHH offset mismatch");
static_assert(offsetof(HHMIFAELKCK, NNDOBIMOFEO) == 0x20, "HHMIFAELKCK.NNDOBIMOFEO offset mismatch");
static_assert(offsetof(HHMIFAELKCK, GIDAEFPOGHI) == 0x28, "HHMIFAELKCK.GIDAEFPOGHI offset mismatch");
static_assert(offsetof(HHMIFAELKCK, JKDKDLIBEOC) == 0x30, "HHMIFAELKCK.JKDKDLIBEOC offset mismatch");
static_assert(offsetof(HHMIFAELKCK, BLOMOEJJCIK) == 0x38, "HHMIFAELKCK.BLOMOEJJCIK offset mismatch");
static_assert(offsetof(HHMIFAELKCK, CFKHNPGEAJA) == 0x40, "HHMIFAELKCK.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(HHMIFAELKCK, PGMIOKKLHIE) == 0x48, "HHMIFAELKCK.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(HHMIFAELKCK, CDOLCLMGEBO) == 0x50, "HHMIFAELKCK.CDOLCLMGEBO offset mismatch");
UNITYSDK_DIAG_POP
