#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGDNNLKDLDB_CTOR_OFFSET UNITYSDK_OFFSET(0x171A2770)
#define FGDNNLKDLDB_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0x171A1F40)
#define FGDNNLKDLDB_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x171A1F90)
#define FGDNNLKDLDB_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0x171A2480)
#define FGDNNLKDLDB_GMHFMPLLPDL_OFFSET UNITYSDK_OFFSET(0x171A2550)
#define FGDNNLKDLDB_HLCFJJBKGEM_OFFSET UNITYSDK_OFFSET(0x171A26A0)
#define FGDNNLKDLDB_ABFJJPIOCKF_OFFSET UNITYSDK_OFFSET(0x171A26E0)
#define FGDNNLKDLDB_KGDCMHAJKHH_OFFSET UNITYSDK_OFFSET(0x171A2720)
#define FGDNNLKDLDB_NHMNHBPKMGM_OFFSET UNITYSDK_OFFSET(0x171A21F0)

namespace offsets {
struct FGDNNLKDLDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78105u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A2770u;
    static constexpr ::std::uintptr_t kRva_OPGLAKFNMLD = 0x171A1F40u;
    static constexpr int kSlot_OPGLAKFNMLD = 4;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x171A1F90u;
    static constexpr int kSlot_CLJEBKODGHK = 5;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0x171A2480u;
    static constexpr int kSlot_NKNNIDKJKOJ = 6;
    static constexpr ::std::uintptr_t kRva_GMHFMPLLPDL = 0x171A2550u;
    static constexpr int kSlot_GMHFMPLLPDL = 8;
    static constexpr ::std::uintptr_t kRva_HLCFJJBKGEM = 0x171A26A0u;
    static constexpr int kSlot_HLCFJJBKGEM = 9;
    static constexpr ::std::uintptr_t kRva_ABFJJPIOCKF = 0x171A26E0u;
    static constexpr int kSlot_ABFJJPIOCKF = 7;
    static constexpr ::std::uintptr_t kRva_KGDCMHAJKHH = 0x171A2720u;
    static constexpr int kSlot_KGDCMHAJKHH = 10;
    static constexpr ::std::uintptr_t kRva_NHMNHBPKMGM = 0x171A21F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGDNNLKDLDB_TypeDefinitionIndex = 78105u;
#pragma pack(push, 1)
class FGDNNLKDLDB : public ::Il2CppObject {
public:
    ::RPG::Client::PetMarble::PetMarblePVEMatchContext* EEFMDEHLLFI; // 0x10
    ::CJECJOMDHKG* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPGLAKFNMLD = ::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*);
    struct Hook_OPGLAKFNMLD { static constexpr ::std::uintptr_t rva = 0x171A1F40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OPGLAKFNMLD"; using Fn = Fn_OPGLAKFNMLD; };
    ::RPG::Client::PetMarble::PetMarbleMatchModeType OPGLAKFNMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_OPGLAKFNMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_OPGLAKFNMLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PetMarble::PetMarbleMatchModeType CallVirtual_OPGLAKFNMLD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::PetMarbleMatchModeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CLJEBKODGHK = ::RPG::Client::Promises::Promise* (*)(void*, ::CJECJOMDHKG*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x171A1F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::RPG::Client::Promises::Promise* CLJEBKODGHK(::CJECJOMDHKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_CLJEBKODGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::CJECJOMDHKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_CLJEBKODGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_CLJEBKODGHK(::CJECJOMDHKG* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NKNNIDKJKOJ = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0x171A2480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::RPG::Client::Promises::Promise* NKNNIDKJKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_NKNNIDKJKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_NKNNIDKJKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_NKNNIDKJKOJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GMHFMPLLPDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMHFMPLLPDL { static constexpr ::std::uintptr_t rva = 0x171A2550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMHFMPLLPDL"; using Fn = Fn_GMHFMPLLPDL; };
    ::System::Void GMHFMPLLPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_GMHFMPLLPDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_GMHFMPLLPDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMHFMPLLPDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HLCFJJBKGEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLCFJJBKGEM { static constexpr ::std::uintptr_t rva = 0x171A26A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HLCFJJBKGEM"; using Fn = Fn_HLCFJJBKGEM; };
    ::System::Void HLCFJJBKGEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_HLCFJJBKGEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_HLCFJJBKGEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HLCFJJBKGEM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ABFJJPIOCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABFJJPIOCKF { static constexpr ::std::uintptr_t rva = 0x171A26E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABFJJPIOCKF"; using Fn = Fn_ABFJJPIOCKF; };
    ::System::Void ABFJJPIOCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_ABFJJPIOCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_ABFJJPIOCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABFJJPIOCKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KGDCMHAJKHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDCMHAJKHH { static constexpr ::std::uintptr_t rva = 0x171A2720u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KGDCMHAJKHH"; using Fn = Fn_KGDCMHAJKHH; };
    ::System::Void KGDCMHAJKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_KGDCMHAJKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_KGDCMHAJKHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDCMHAJKHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHMNHBPKMGM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NHMNHBPKMGM { static constexpr ::std::uintptr_t rva = 0x171A21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMNHBPKMGM"; using Fn = Fn_NHMNHBPKMGM; };
    ::System::UInt32 NHMNHBPKMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGDNNLKDLDB_NHMNHBPKMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGDNNLKDLDB_NHMNHBPKMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGDNNLKDLDB) == 0x20, "FGDNNLKDLDB size mismatch");
static_assert(offsetof(FGDNNLKDLDB, EEFMDEHLLFI) == 0x10, "FGDNNLKDLDB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FGDNNLKDLDB, CFKHNPGEAJA) == 0x18, "FGDNNLKDLDB.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
