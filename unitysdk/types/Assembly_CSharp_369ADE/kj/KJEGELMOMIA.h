#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KJEGELMOMIA_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D9D50)
#define KJEGELMOMIA_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0xC3D98A0)
#define KJEGELMOMIA_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC3D98B0)
#define KJEGELMOMIA_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC3D9960)
#define KJEGELMOMIA_IHCFFNABEMK_OFFSET UNITYSDK_OFFSET(0xC3D9B10)
#define KJEGELMOMIA_NMCEFGCGHFG_OFFSET UNITYSDK_OFFSET(0xC3D99F0)

namespace offsets {
struct KJEGELMOMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDNHOKKHOCO = 0x18u;
    static constexpr ::std::size_t kField_FIGPNKAHDHL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D9D50u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0xC3D98A0u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC3D98B0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC3D9960u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_IHCFFNABEMK = 0xC3D9B10u;
    static constexpr ::std::uintptr_t kRva_NMCEFGCGHFG = 0xC3D99F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJEGELMOMIA_TypeDefinitionIndex = 56057u;
#pragma pack(push, 1)
class KJEGELMOMIA : public ::GJPFGOGOLBI {
public:
    ::Il2CppList<::Il2CppObject*>* LDNHOKKHOCO; // 0x18
    ::CMJBLLIHDKP* FIGPNKAHDHL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D9D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0xC3D98A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC3D98B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC3D9960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHCFFNABEMK = ::System::Void (*)(void*, ::RPG::GameCore::RtAbilityProperty, ::RPG::GameCore::FixPoint, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IHCFFNABEMK { static constexpr ::std::uintptr_t rva = 0xC3D9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCFFNABEMK"; using Fn = Fn_IHCFFNABEMK; };
    ::System::Void IHCFFNABEMK(::RPG::GameCore::RtAbilityProperty a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, ::RPG::GameCore::GameEntity* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_IHCFFNABEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtAbilityProperty, ::RPG::GameCore::FixPoint, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_IHCFFNABEMK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NMCEFGCGHFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMCEFGCGHFG { static constexpr ::std::uintptr_t rva = 0xC3D99F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCEFGCGHFG"; using Fn = Fn_NMCEFGCGHFG; };
    ::System::Void NMCEFGCGHFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJEGELMOMIA_NMCEFGCGHFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJEGELMOMIA_NMCEFGCGHFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJEGELMOMIA) == 0x28, "KJEGELMOMIA size mismatch");
static_assert(offsetof(KJEGELMOMIA, LDNHOKKHOCO) == 0x18, "KJEGELMOMIA.LDNHOKKHOCO offset mismatch");
static_assert(offsetof(KJEGELMOMIA, FIGPNKAHDHL) == 0x20, "KJEGELMOMIA.FIGPNKAHDHL offset mismatch");
UNITYSDK_DIAG_POP
