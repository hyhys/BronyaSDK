#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAFODLDKIAG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5ACD80)
#define DAFODLDKIAG_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xF5ACC10)
#define DAFODLDKIAG_MHEFLBIEELJ_OFFSET UNITYSDK_OFFSET(0xF5ACC20)
#define DAFODLDKIAG_MAEMPJIHOHC_OFFSET UNITYSDK_OFFSET(0xF5ACC30)
#define DAFODLDKIAG_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0xF5ACC80)
#define DAFODLDKIAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5ACCD0)

namespace offsets {
struct DAFODLDKIAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5ACD80u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xF5ACC10u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_MHEFLBIEELJ = 0xF5ACC20u;
    static constexpr ::std::uintptr_t kRva_MAEMPJIHOHC = 0xF5ACC30u;
    static constexpr ::std::uintptr_t kRva_DGDJPPGAHNA = 0xF5ACC80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF5ACCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAFODLDKIAG_TypeDefinitionIndex = 82386u;
#pragma pack(push, 1)
class DAFODLDKIAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5ACD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xF5ACC10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MHEFLBIEELJ = ::HNOENBKDPFH* (*)(void*, const ::MethodInfo*);
    struct Hook_MHEFLBIEELJ { static constexpr ::std::uintptr_t rva = 0xF5ACC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHEFLBIEELJ"; using Fn = Fn_MHEFLBIEELJ; };
    ::HNOENBKDPFH* MHEFLBIEELJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_MHEFLBIEELJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNOENBKDPFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_MHEFLBIEELJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAEMPJIHOHC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MAEMPJIHOHC { static constexpr ::std::uintptr_t rva = 0xF5ACC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEMPJIHOHC"; using Fn = Fn_MAEMPJIHOHC; };
    ::Il2CppObject* MAEMPJIHOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_MAEMPJIHOHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_MAEMPJIHOHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDJPPGAHNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGDJPPGAHNA { static constexpr ::std::uintptr_t rva = 0xF5ACC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDJPPGAHNA"; using Fn = Fn_DGDJPPGAHNA; };
    ::System::UInt32 DGDJPPGAHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_DGDJPPGAHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_DGDJPPGAHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DAFODLDKIAG* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF5ACCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DAFODLDKIAG* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAFODLDKIAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAFODLDKIAG* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAFODLDKIAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
