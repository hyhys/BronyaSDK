#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eg/EGFGCOMABKB.h"

#define NPKFHDBFFLN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDBF900)
#define NPKFHDBFFLN_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xCDBEF70)
#define NPKFHDBFFLN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDBEFC0)
#define NPKFHDBFFLN_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCDBF180)
#define NPKFHDBFFLN_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xCDBF4B0)
#define NPKFHDBFFLN_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xCDBF530)
#define NPKFHDBFFLN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCDBF870)
#define NPKFHDBFFLN_BDFCGNBMJKI_OFFSET UNITYSDK_OFFSET(0xCDBF620)

namespace offsets {
struct NPKFHDBFFLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80615u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJLABGMAPBK = 0x30u;
    static constexpr ::std::size_t kField_JIFNJODLFBG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDBF900u;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xCDBEF70u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCDBEFC0u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCDBF180u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xCDBF4B0u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xCDBF530u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCDBF870u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
    static constexpr ::std::uintptr_t kRva_BDFCGNBMJKI = 0xCDBF620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPKFHDBFFLN_TypeDefinitionIndex = 80615u;
#pragma pack(push, 1)
class NPKFHDBFFLN : public ::EGFGCOMABKB {
public:
    ::System::Single LJLABGMAPBK; // 0x30
    ::System::Single JIFNJODLFBG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDBF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xCDBEF70u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCDBEFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCDBF180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xCDBF4B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xCDBF530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCDBF870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_BDFCGNBMJKI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BDFCGNBMJKI { static constexpr ::std::uintptr_t rva = 0xCDBF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDFCGNBMJKI"; using Fn = Fn_BDFCGNBMJKI; };
    ::System::Void BDFCGNBMJKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFHDBFFLN_BDFCGNBMJKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFHDBFFLN_BDFCGNBMJKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPKFHDBFFLN) == 0x38, "NPKFHDBFFLN size mismatch");
static_assert(offsetof(NPKFHDBFFLN, LJLABGMAPBK) == 0x30, "NPKFHDBFFLN.LJLABGMAPBK offset mismatch");
static_assert(offsetof(NPKFHDBFFLN, JIFNJODLFBG) == 0x34, "NPKFHDBFFLN.JIFNJODLFBG offset mismatch");
UNITYSDK_DIAG_POP
