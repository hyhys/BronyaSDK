#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLGCJGEHPHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1616D0)
#define JLGCJGEHPHO_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xC160C30)
#define JLGCJGEHPHO_GBCADBOJDPF_OFFSET UNITYSDK_OFFSET(0xC161240)
#define JLGCJGEHPHO_AFFPGPPPCLM_OFFSET UNITYSDK_OFFSET(0xC161600)
#define JLGCJGEHPHO_ECNFBLHCIEB_OFFSET UNITYSDK_OFFSET(0xC161660)

namespace offsets {
struct JLGCJGEHPHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1616D0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xC160C30u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_GBCADBOJDPF = 0xC161240u;
    static constexpr ::std::uintptr_t kRva_AFFPGPPPCLM = 0xC161600u;
    static constexpr ::std::uintptr_t kRva_ECNFBLHCIEB = 0xC161660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGCJGEHPHO_TypeDefinitionIndex = 81288u;
#pragma pack(push, 1)
class JLGCJGEHPHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1616D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGCJGEHPHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGCJGEHPHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xC160C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGCJGEHPHO_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGCJGEHPHO_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GBCADBOJDPF = ::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_GBCADBOJDPF { static constexpr ::std::uintptr_t rva = 0xC161240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCADBOJDPF"; using Fn = Fn_GBCADBOJDPF; };
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneType GBCADBOJDPF(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGCJGEHPHO_GBCADBOJDPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGCJGEHPHO_GBCADBOJDPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFFPGPPPCLM = ::System::Boolean (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*);
    struct Hook_AFFPGPPPCLM { static constexpr ::std::uintptr_t rva = 0xC161600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFFPGPPPCLM"; using Fn = Fn_AFFPGPPPCLM; };
    ::System::Boolean AFFPGPPPCLM(::RPG::Client::LittleGame::PixAir::PixAirPlaneType a1, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGCJGEHPHO_AFFPGPPPCLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, ::RPG::Client::LittleGame::PixAir::PixAirPlaneType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGCJGEHPHO_AFFPGPPPCLM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECNFBLHCIEB = ::System::Boolean (*)(void*, ::RPG::GameCore::LittleGamePixAirEquipmentFaction, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECNFBLHCIEB { static constexpr ::std::uintptr_t rva = 0xC161660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNFBLHCIEB"; using Fn = Fn_ECNFBLHCIEB; };
    ::System::Boolean ECNFBLHCIEB(::RPG::GameCore::LittleGamePixAirEquipmentFaction a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGCJGEHPHO_ECNFBLHCIEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LittleGamePixAirEquipmentFaction, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGCJGEHPHO_ECNFBLHCIEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGCJGEHPHO) == 0x10, "JLGCJGEHPHO size mismatch");
UNITYSDK_DIAG_POP
