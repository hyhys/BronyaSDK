#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/il/ILJIAEMGJJK.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MoveState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PHCDAKHMHAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD37A4C0)
#define PHCDAKHMHAO_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD37A0A0)
#define PHCDAKHMHAO_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xD37A130)
#define PHCDAKHMHAO_CLEAR_OFFSET UNITYSDK_OFFSET(0xD37A290)
#define PHCDAKHMHAO_GJEJEEAOFID_OFFSET UNITYSDK_OFFSET(0xD37A350)
#define PHCDAKHMHAO_BFPJNABOKMB_OFFSET UNITYSDK_OFFSET(0xD37A440)
#define PHCDAKHMHAO_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xD37A4B0)

namespace offsets {
struct PHCDAKHMHAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80547u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLEMHBAGOAI = 0xD8u;
    static constexpr ::std::size_t kField_FBNFGOBKBAK = 0xE4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD37A4C0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD37A0A0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xD37A130u;
    static constexpr int kSlot_NMPLHCJKEOI = 29;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD37A290u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_GJEJEEAOFID = 0xD37A350u;
    static constexpr int kSlot_GJEJEEAOFID = 19;
    static constexpr ::std::uintptr_t kRva_BFPJNABOKMB = 0xD37A440u;
    static constexpr int kSlot_BFPJNABOKMB = 34;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xD37A4B0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHCDAKHMHAO_TypeDefinitionIndex = 80547u;
#pragma pack(push, 1)
class PHCDAKHMHAO : public ::ILJIAEMGJJK {
public:
    ::UnityEngine::Vector3 FLEMHBAGOAI; // 0xD8
    ::RPG::Client::LittleGame::Move::MoveState FBNFGOBKBAK; // 0xE4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD37A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD37A0A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xD37A130u; static constexpr int slot = 29; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NMPLHCJKEOI(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD37A290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GJEJEEAOFID = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*);
    struct Hook_GJEJEEAOFID { static constexpr ::std::uintptr_t rva = 0xD37A350u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GJEJEEAOFID"; using Fn = Fn_GJEJEEAOFID; };
    ::System::Void GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_GJEJEEAOFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_GJEJEEAOFID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GJEJEEAOFID(::HGBCMFANCOE* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_BFPJNABOKMB = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_BFPJNABOKMB { static constexpr ::std::uintptr_t rva = 0xD37A440u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFPJNABOKMB"; using Fn = Fn_BFPJNABOKMB; };
    ::System::Void BFPJNABOKMB(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_BFPJNABOKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_BFPJNABOKMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BFPJNABOKMB(::HGBCMFANCOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xD37A4B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHCDAKHMHAO_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHCDAKHMHAO_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHCDAKHMHAO) == 0xE8, "PHCDAKHMHAO size mismatch");
static_assert(offsetof(PHCDAKHMHAO, FLEMHBAGOAI) == 0xD8, "PHCDAKHMHAO.FLEMHBAGOAI offset mismatch");
static_assert(offsetof(PHCDAKHMHAO, FBNFGOBKBAK) == 0xE4, "PHCDAKHMHAO.FBNFGOBKBAK offset mismatch");
UNITYSDK_DIAG_POP
