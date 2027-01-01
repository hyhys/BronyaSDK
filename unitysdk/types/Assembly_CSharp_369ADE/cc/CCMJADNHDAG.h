#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCMJADNHDAG_CTOR_OFFSET UNITYSDK_OFFSET(0xDAD2260)
#define CCMJADNHDAG_KGFJEKJDIGN_OFFSET UNITYSDK_OFFSET(0xDAD2330)
#define CCMJADNHDAG_EAKBDBNBBOA_OFFSET UNITYSDK_OFFSET(0xDAD2590)
#define CCMJADNHDAG_LIPCPKOHGDJ_OFFSET UNITYSDK_OFFSET(0xDAD2690)
#define CCMJADNHDAG_MCGOFFADONA_OFFSET UNITYSDK_OFFSET(0xDAD2720)
#define CCMJADNHDAG_EXECUTE_OFFSET UNITYSDK_OFFSET(0xDAD29B0)
#define CCMJADNHDAG_TICK_OFFSET UNITYSDK_OFFSET(0xDAD2B80)

namespace offsets {
struct CCMJADNHDAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81979u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBIDHFIBBGG = 0x10u;
    static constexpr ::std::size_t kField_LMKKGJFNMGM = 0x18u;
    static constexpr ::std::size_t kField_ANIMIKECIMK = 0x20u;
    static constexpr ::std::size_t kField_OJFECHILFHG = 0x28u;
    static constexpr ::std::size_t kField_KGEIJJIFGOI = 0x30u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAD2260u;
    static constexpr ::std::uintptr_t kRva_KGFJEKJDIGN = 0xDAD2330u;
    static constexpr ::std::uintptr_t kRva_EAKBDBNBBOA = 0xDAD2590u;
    static constexpr ::std::uintptr_t kRva_LIPCPKOHGDJ = 0xDAD2690u;
    static constexpr ::std::uintptr_t kRva_MCGOFFADONA = 0xDAD2720u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xDAD29B0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDAD2B80u;
    static constexpr int kSlot_Tick = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCMJADNHDAG_TypeDefinitionIndex = 81979u;
#pragma pack(push, 1)
class CCMJADNHDAG : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* CBIDHFIBBGG; // 0x10
    ::Il2CppObject* LMKKGJFNMGM; // 0x18
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* ANIMIKECIMK; // 0x20
    ::Il2CppList<::HBLDGJCDJPF*>* OJFECHILFHG; // 0x28
    ::NBFCOGKMDGA* KGEIJJIFGOI; // 0x30
    ::AFNDGNFOAKC* HFOFIODMFGB; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NBFCOGKMDGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAD2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NBFCOGKMDGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBFCOGKMDGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KGFJEKJDIGN = ::System::Void (*)(void*, ::BFMHFBHIAAL*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*);
    struct Hook_KGFJEKJDIGN { static constexpr ::std::uintptr_t rva = 0xDAD2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFJEKJDIGN"; using Fn = Fn_KGFJEKJDIGN; };
    ::System::Void KGFJEKJDIGN(::BFMHFBHIAAL* a1, ::RPG::GameCore::ChimeraDuelTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_KGFJEKJDIGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFMHFBHIAAL*, ::RPG::GameCore::ChimeraDuelTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_KGFJEKJDIGN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAKBDBNBBOA = ::System::Void (*)(void*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*);
    struct Hook_EAKBDBNBBOA { static constexpr ::std::uintptr_t rva = 0xDAD2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAKBDBNBBOA"; using Fn = Fn_EAKBDBNBBOA; };
    ::System::Void EAKBDBNBBOA(::KAKADGHNMFK* a1, ::BFMHFBHIAAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_EAKBDBNBBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAKADGHNMFK*, ::BFMHFBHIAAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_EAKBDBNBBOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIPCPKOHGDJ = ::System::Void (*)(void*, ::PEBLIEJAJPK*, const ::MethodInfo*);
    struct Hook_LIPCPKOHGDJ { static constexpr ::std::uintptr_t rva = 0xDAD2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPCPKOHGDJ"; using Fn = Fn_LIPCPKOHGDJ; };
    ::System::Void LIPCPKOHGDJ(::PEBLIEJAJPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_LIPCPKOHGDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEBLIEJAJPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_LIPCPKOHGDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCGOFFADONA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCGOFFADONA { static constexpr ::std::uintptr_t rva = 0xDAD2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCGOFFADONA"; using Fn = Fn_MCGOFFADONA; };
    ::System::Void MCGOFFADONA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_MCGOFFADONA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_MCGOFFADONA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xDAD29B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(::ICCLDNDNHPD* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCLDNDNHPD*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_EXECUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute(::ICCLDNDNHPD* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDAD2B80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCMJADNHDAG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCMJADNHDAG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCMJADNHDAG) == 0x40, "CCMJADNHDAG size mismatch");
static_assert(offsetof(CCMJADNHDAG, CBIDHFIBBGG) == 0x10, "CCMJADNHDAG.CBIDHFIBBGG offset mismatch");
static_assert(offsetof(CCMJADNHDAG, LMKKGJFNMGM) == 0x18, "CCMJADNHDAG.LMKKGJFNMGM offset mismatch");
static_assert(offsetof(CCMJADNHDAG, ANIMIKECIMK) == 0x20, "CCMJADNHDAG.ANIMIKECIMK offset mismatch");
static_assert(offsetof(CCMJADNHDAG, OJFECHILFHG) == 0x28, "CCMJADNHDAG.OJFECHILFHG offset mismatch");
static_assert(offsetof(CCMJADNHDAG, KGEIJJIFGOI) == 0x30, "CCMJADNHDAG.KGEIJJIFGOI offset mismatch");
static_assert(offsetof(CCMJADNHDAG, HFOFIODMFGB) == 0x38, "CCMJADNHDAG.HFOFIODMFGB offset mismatch");
UNITYSDK_DIAG_POP
