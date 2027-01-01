#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PPBFKKPNJAN_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DC980)
#define PPBFKKPNJAN_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0xD4DC5B0)
#define PPBFKKPNJAN_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xD4DC5C0)
#define PPBFKKPNJAN_CHJBLEGIBAA_OFFSET UNITYSDK_OFFSET(0xD4DC780)
#define PPBFKKPNJAN_FNHJAIKFKIA_OFFSET UNITYSDK_OFFSET(0xD4DC610)

namespace offsets {
struct PPBFKKPNJAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56060u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJBKGGPAKHP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DC980u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0xD4DC5B0u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xD4DC5C0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_CHJBLEGIBAA = 0xD4DC780u;
    static constexpr ::std::uintptr_t kRva_FNHJAIKFKIA = 0xD4DC610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPBFKKPNJAN_TypeDefinitionIndex = 56060u;
#pragma pack(push, 1)
class PPBFKKPNJAN : public ::GJPFGOGOLBI {
public:
    using GKGAIGIEMLE = ::PPBFKKPNJAN__GKGAIGIEMLE;
    ::Il2CppList<::PPBFKKPNJAN__GKGAIGIEMLE>* MJBKGGPAKHP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBFKKPNJAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBFKKPNJAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0xD4DC5B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBFKKPNJAN_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBFKKPNJAN_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xD4DC5C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBFKKPNJAN_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBFKKPNJAN_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CHJBLEGIBAA = ::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CHJBLEGIBAA { static constexpr ::std::uintptr_t rva = 0xD4DC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJBLEGIBAA"; using Fn = Fn_CHJBLEGIBAA; };
    ::System::Void CHJBLEGIBAA(::RPG::GameCore::RtBehaviorFlag a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBFKKPNJAN_CHJBLEGIBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBFKKPNJAN_CHJBLEGIBAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHJAIKFKIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHJAIKFKIA { static constexpr ::std::uintptr_t rva = 0xD4DC610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHJAIKFKIA"; using Fn = Fn_FNHJAIKFKIA; };
    ::System::Void FNHJAIKFKIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPBFKKPNJAN_FNHJAIKFKIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPBFKKPNJAN_FNHJAIKFKIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPBFKKPNJAN) == 0x20, "PPBFKKPNJAN size mismatch");
static_assert(offsetof(PPBFKKPNJAN, MJBKGGPAKHP) == 0x18, "PPBFKKPNJAN.MJBKGGPAKHP offset mismatch");
UNITYSDK_DIAG_POP
