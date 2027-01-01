#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHILIOOIDC_CTOR_OFFSET UNITYSDK_OFFSET(0x1731CCB0)
#define FOHILIOOIDC_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0x1731CB90)
#define FOHILIOOIDC_NEDMMKBANED_OFFSET UNITYSDK_OFFSET(0x1731CBA0)
#define FOHILIOOIDC_MKGDCMKBFIN_OFFSET UNITYSDK_OFFSET(0x1731CBB0)
#define FOHILIOOIDC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1731CC00)

namespace offsets {
struct FOHILIOOIDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82375u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1731CCB0u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0x1731CB90u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_NEDMMKBANED = 0x1731CBA0u;
    static constexpr ::std::uintptr_t kRva_MKGDCMKBFIN = 0x1731CBB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1731CC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHILIOOIDC_TypeDefinitionIndex = 82375u;
#pragma pack(push, 1)
class FOHILIOOIDC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1731CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHILIOOIDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHILIOOIDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0x1731CB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHILIOOIDC_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHILIOOIDC_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NEDMMKBANED = ::ENFDMFGIJDC* (*)(void*, const ::MethodInfo*);
    struct Hook_NEDMMKBANED { static constexpr ::std::uintptr_t rva = 0x1731CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDMMKBANED"; using Fn = Fn_NEDMMKBANED; };
    ::ENFDMFGIJDC* NEDMMKBANED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHILIOOIDC_NEDMMKBANED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENFDMFGIJDC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHILIOOIDC_NEDMMKBANED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKGDCMKBFIN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MKGDCMKBFIN { static constexpr ::std::uintptr_t rva = 0x1731CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGDCMKBFIN"; using Fn = Fn_MKGDCMKBFIN; };
    ::System::UInt32 MKGDCMKBFIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHILIOOIDC_MKGDCMKBFIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHILIOOIDC_MKGDCMKBFIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FOHILIOOIDC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1731CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FOHILIOOIDC* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHILIOOIDC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHILIOOIDC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHILIOOIDC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
