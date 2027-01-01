#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGGMPHKPCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1035EDD0)
#define DGGGMPHKPCJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1035EDF0)
#define DGGGMPHKPCJ_JFPEFKKCBOH_OFFSET UNITYSDK_OFFSET(0x1035EF50)
#define DGGGMPHKPCJ_MBCNOAEIDME_OFFSET UNITYSDK_OFFSET(0x1035EFB0)
#define DGGGMPHKPCJ_KHOMEIPEKEJ_OFFSET UNITYSDK_OFFSET(0x1035F010)
#define DGGGMPHKPCJ_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0x1035EE50)
#define DGGGMPHKPCJ_GNHIEEEJHDP_OFFSET UNITYSDK_OFFSET(0x1035F110)

namespace offsets {
struct DGGGMPHKPCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85835u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMPBGOHKMAO = 0x10u;
    static constexpr ::std::size_t kField_JNBGEJAAMEG = 0x18u;
    static constexpr ::std::size_t kField_BNIJMCMIILO = 0x20u;
    static constexpr ::std::size_t kField_ILMLNDPKFNO = 0x28u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x30u;
    static constexpr ::std::size_t kField_EIKEHJPPKFK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035EDD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1035EDF0u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_JFPEFKKCBOH = 0x1035EF50u;
    static constexpr int kSlot_JFPEFKKCBOH = 5;
    static constexpr ::std::uintptr_t kRva_MBCNOAEIDME = 0x1035EFB0u;
    static constexpr int kSlot_MBCNOAEIDME = 6;
    static constexpr ::std::uintptr_t kRva_KHOMEIPEKEJ = 0x1035F010u;
    static constexpr int kSlot_KHOMEIPEKEJ = 7;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0x1035EE50u;
    static constexpr ::std::uintptr_t kRva_GNHIEEEJHDP = 0x1035F110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGGMPHKPCJ_TypeDefinitionIndex = 85835u;
#pragma pack(push, 1)
class DGGGMPHKPCJ : public ::Il2CppObject {
public:
    ::EBMNAMMEFKB* KMPBGOHKMAO; // 0x10
    ::DEGELHCLDJB* JNBGEJAAMEG; // 0x18
    ::BOKKFAJCOLI* BNIJMCMIILO; // 0x20
    ::FAODCLALLME* ILMLNDPKFNO; // 0x28
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x30
    ::FNMDEKMKEKH* EIKEHJPPKFK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEGELHCLDJB*, ::FAODCLALLME*, ::EBMNAMMEFKB*, ::BOKKFAJCOLI*, ::OBJANKHLNGO*, ::FNMDEKMKEKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEGELHCLDJB* a1, ::FAODCLALLME* a2, ::EBMNAMMEFKB* a3, ::BOKKFAJCOLI* a4, ::OBJANKHLNGO* a5, ::FNMDEKMKEKH* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEGELHCLDJB*, ::FAODCLALLME*, ::EBMNAMMEFKB*, ::BOKKFAJCOLI*, ::OBJANKHLNGO*, ::FNMDEKMKEKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1035EDF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* BPLPBPMEODA(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_BPLPBPMEODA(::COOONBGCCCM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JFPEFKKCBOH = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_JFPEFKKCBOH { static constexpr ::std::uintptr_t rva = 0x1035EF50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JFPEFKKCBOH"; using Fn = Fn_JFPEFKKCBOH; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* JFPEFKKCBOH(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_JFPEFKKCBOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_JFPEFKKCBOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_JFPEFKKCBOH(::COOONBGCCCM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MBCNOAEIDME = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*);
    struct Hook_MBCNOAEIDME { static constexpr ::std::uintptr_t rva = 0x1035EFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MBCNOAEIDME"; using Fn = Fn_MBCNOAEIDME; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* MBCNOAEIDME(::COOONBGCCCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_MBCNOAEIDME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_MBCNOAEIDME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_MBCNOAEIDME(::COOONBGCCCM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KHOMEIPEKEJ = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::KOIACJAJFEC*, const ::MethodInfo*);
    struct Hook_KHOMEIPEKEJ { static constexpr ::std::uintptr_t rva = 0x1035F010u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KHOMEIPEKEJ"; using Fn = Fn_KHOMEIPEKEJ; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* KHOMEIPEKEJ(::KOIACJAJFEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_KHOMEIPEKEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::KOIACJAJFEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_KHOMEIPEKEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* CallVirtual_KHOMEIPEKEJ(::KOIACJAJFEC* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OBOJEIPJBBJ = ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0x1035EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* OBOJEIPJBBJ(::COOONBGCCCM* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Card::IFateRinBattleCardViewModel* (*)(void*, ::COOONBGCCCM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GNHIEEEJHDP = ::COOONBGCCCM* (*)(void*, ::KOIACJAJFEC*, const ::MethodInfo*);
    struct Hook_GNHIEEEJHDP { static constexpr ::std::uintptr_t rva = 0x1035F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNHIEEEJHDP"; using Fn = Fn_GNHIEEEJHDP; };
    ::COOONBGCCCM* GNHIEEEJHDP(::KOIACJAJFEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGMPHKPCJ_GNHIEEEJHDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COOONBGCCCM* (*)(void*, ::KOIACJAJFEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGMPHKPCJ_GNHIEEEJHDP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGGMPHKPCJ) == 0x40, "DGGGMPHKPCJ size mismatch");
static_assert(offsetof(DGGGMPHKPCJ, KMPBGOHKMAO) == 0x10, "DGGGMPHKPCJ.KMPBGOHKMAO offset mismatch");
static_assert(offsetof(DGGGMPHKPCJ, JNBGEJAAMEG) == 0x18, "DGGGMPHKPCJ.JNBGEJAAMEG offset mismatch");
static_assert(offsetof(DGGGMPHKPCJ, BNIJMCMIILO) == 0x20, "DGGGMPHKPCJ.BNIJMCMIILO offset mismatch");
static_assert(offsetof(DGGGMPHKPCJ, ILMLNDPKFNO) == 0x28, "DGGGMPHKPCJ.ILMLNDPKFNO offset mismatch");
static_assert(offsetof(DGGGMPHKPCJ, GJALMBBNNOF) == 0x30, "DGGGMPHKPCJ.GJALMBBNNOF offset mismatch");
static_assert(offsetof(DGGGMPHKPCJ, EIKEHJPPKFK) == 0x38, "DGGGMPHKPCJ.EIKEHJPPKFK offset mismatch");
UNITYSDK_DIAG_POP
