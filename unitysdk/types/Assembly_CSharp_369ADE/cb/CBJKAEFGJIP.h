#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBJKAEFGJIP_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D0350)
#define CBJKAEFGJIP_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xD7D00B0)
#define CBJKAEFGJIP_KNCKGIKIAPF_OFFSET UNITYSDK_OFFSET(0xD7D00C0)
#define CBJKAEFGJIP_KLBIDFBNAJA_OFFSET UNITYSDK_OFFSET(0xD7D0110)
#define CBJKAEFGJIP_GEIOCCDNIJP_OFFSET UNITYSDK_OFFSET(0xD7D0160)
#define CBJKAEFGJIP_DMBGHKOJFMP_OFFSET UNITYSDK_OFFSET(0xD7D01B0)
#define CBJKAEFGJIP_GPLCPLHKDNM_OFFSET UNITYSDK_OFFSET(0xD7D0200)
#define CBJKAEFGJIP_DGDJPPGAHNA_OFFSET UNITYSDK_OFFSET(0xD7D0250)
#define CBJKAEFGJIP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD7D02A0)

namespace offsets {
struct CBJKAEFGJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82391u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D0350u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xD7D00B0u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_KNCKGIKIAPF = 0xD7D00C0u;
    static constexpr ::std::uintptr_t kRva_KLBIDFBNAJA = 0xD7D0110u;
    static constexpr ::std::uintptr_t kRva_GEIOCCDNIJP = 0xD7D0160u;
    static constexpr ::std::uintptr_t kRva_DMBGHKOJFMP = 0xD7D01B0u;
    static constexpr ::std::uintptr_t kRva_GPLCPLHKDNM = 0xD7D0200u;
    static constexpr ::std::uintptr_t kRva_DGDJPPGAHNA = 0xD7D0250u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD7D02A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJKAEFGJIP_TypeDefinitionIndex = 82391u;
#pragma pack(push, 1)
class CBJKAEFGJIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xD7D00B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KNCKGIKIAPF = ::EILNMPEFGOM (*)(void*, const ::MethodInfo*);
    struct Hook_KNCKGIKIAPF { static constexpr ::std::uintptr_t rva = 0xD7D00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCKGIKIAPF"; using Fn = Fn_KNCKGIKIAPF; };
    ::EILNMPEFGOM KNCKGIKIAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_KNCKGIKIAPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EILNMPEFGOM (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_KNCKGIKIAPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLBIDFBNAJA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLBIDFBNAJA { static constexpr ::std::uintptr_t rva = 0xD7D0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLBIDFBNAJA"; using Fn = Fn_KLBIDFBNAJA; };
    ::System::UInt32 KLBIDFBNAJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_KLBIDFBNAJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_KLBIDFBNAJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEIOCCDNIJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GEIOCCDNIJP { static constexpr ::std::uintptr_t rva = 0xD7D0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEIOCCDNIJP"; using Fn = Fn_GEIOCCDNIJP; };
    ::System::UInt32 GEIOCCDNIJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_GEIOCCDNIJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_GEIOCCDNIJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMBGHKOJFMP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DMBGHKOJFMP { static constexpr ::std::uintptr_t rva = 0xD7D01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBGHKOJFMP"; using Fn = Fn_DMBGHKOJFMP; };
    ::System::UInt32 DMBGHKOJFMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_DMBGHKOJFMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_DMBGHKOJFMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLCPLHKDNM = ::JBCHHGDHKIG* (*)(void*, const ::MethodInfo*);
    struct Hook_GPLCPLHKDNM { static constexpr ::std::uintptr_t rva = 0xD7D0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLCPLHKDNM"; using Fn = Fn_GPLCPLHKDNM; };
    ::JBCHHGDHKIG* GPLCPLHKDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_GPLCPLHKDNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBCHHGDHKIG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_GPLCPLHKDNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGDJPPGAHNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGDJPPGAHNA { static constexpr ::std::uintptr_t rva = 0xD7D0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDJPPGAHNA"; using Fn = Fn_DGDJPPGAHNA; };
    ::System::UInt32 DGDJPPGAHNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_DGDJPPGAHNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_DGDJPPGAHNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CBJKAEFGJIP* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD7D02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CBJKAEFGJIP* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJKAEFGJIP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBJKAEFGJIP* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJKAEFGJIP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
