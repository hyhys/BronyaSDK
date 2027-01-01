#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCODNLKAGHK.h"

#define POKCLHMCNMN_CTOR_OFFSET UNITYSDK_OFFSET(0xD4CCFF0)
#define POKCLHMCNMN_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xD4CCCB0)
#define POKCLHMCNMN_MCCGDCCKHIM_OFFSET UNITYSDK_OFFSET(0xD4CCD40)
#define POKCLHMCNMN_EPPAFNJFCMH_OFFSET UNITYSDK_OFFSET(0xD4CCFE0)

namespace offsets {
struct POKCLHMCNMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80570u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4CCFF0u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xD4CCCB0u;
    static constexpr int kSlot_FFKBFPKEPEN = 28;
    static constexpr ::std::uintptr_t kRva_MCCGDCCKHIM = 0xD4CCD40u;
    static constexpr ::std::uintptr_t kRva_EPPAFNJFCMH = 0xD4CCFE0u;
    static constexpr int kSlot_EPPAFNJFCMH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POKCLHMCNMN_TypeDefinitionIndex = 80570u;
#pragma pack(push, 1)
class POKCLHMCNMN : public ::HCODNLKAGHK {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4CCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKCLHMCNMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKCLHMCNMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xD4CCCB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKCLHMCNMN_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKCLHMCNMN_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::HGBCMFANCOE* a1, ::RPG::Client::LittleGame::Move::MoveState a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_MCCGDCCKHIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCCGDCCKHIM { static constexpr ::std::uintptr_t rva = 0xD4CCD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCGDCCKHIM"; using Fn = Fn_MCCGDCCKHIM; };
    ::System::Void MCCGDCCKHIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKCLHMCNMN_MCCGDCCKHIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKCLHMCNMN_MCCGDCCKHIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPPAFNJFCMH = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_EPPAFNJFCMH { static constexpr ::std::uintptr_t rva = 0xD4CCFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EPPAFNJFCMH"; using Fn = Fn_EPPAFNJFCMH; };
    ::RPG::Client::LittleGame::Move::MoveState EPPAFNJFCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POKCLHMCNMN_EPPAFNJFCMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POKCLHMCNMN_EPPAFNJFCMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_EPPAFNJFCMH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POKCLHMCNMN) == 0xD8, "POKCLHMCNMN size mismatch");
UNITYSDK_DIAG_POP
