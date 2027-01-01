#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OAEADBHHIDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDF090)
#define OAEADBHHIDK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDDF020)
#define OAEADBHHIDK_CAJFDDIBPMI_OFFSET UNITYSDK_OFFSET(0xCDDF0A0)
#define OAEADBHHIDK_OHEOHGJNBHP_OFFSET UNITYSDK_OFFSET(0xCDDF190)
#define OAEADBHHIDK_JDAPMOBEPPB_OFFSET UNITYSDK_OFFSET(0xCDDF280)
#define OAEADBHHIDK_ALENHNCGPBI_OFFSET UNITYSDK_OFFSET(0xCDDF3D0)
#define OAEADBHHIDK_MACOMAHJKIH_OFFSET UNITYSDK_OFFSET(0xCDDF4C0)

namespace offsets {
struct OAEADBHHIDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75256u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFFKONIDMGL = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_DLKGKDBPHOH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDF090u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCDDF020u;
    static constexpr ::std::uintptr_t kRva_CAJFDDIBPMI = 0xCDDF0A0u;
    static constexpr int kSlot_CAJFDDIBPMI = 4;
    static constexpr ::std::uintptr_t kRva_OHEOHGJNBHP = 0xCDDF190u;
    static constexpr int kSlot_OHEOHGJNBHP = 5;
    static constexpr ::std::uintptr_t kRva_JDAPMOBEPPB = 0xCDDF280u;
    static constexpr int kSlot_JDAPMOBEPPB = 6;
    static constexpr ::std::uintptr_t kRva_ALENHNCGPBI = 0xCDDF3D0u;
    static constexpr int kSlot_ALENHNCGPBI = 7;
    static constexpr ::std::uintptr_t kRva_MACOMAHJKIH = 0xCDDF4C0u;
    static constexpr int kSlot_MACOMAHJKIH = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAEADBHHIDK_TypeDefinitionIndex = 75256u;
#pragma pack(push, 1)
class OAEADBHHIDK : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedAbilityComponent* HFFKONIDMGL; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
    ::RPG::GameCore::SkillCharacterComponent* DLKGKDBPHOH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OAEADBHHIDK* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCDDF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OAEADBHHIDK* BPLPBPMEODA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAEADBHHIDK* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CAJFDDIBPMI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CAJFDDIBPMI { static constexpr ::std::uintptr_t rva = 0xCDDF0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CAJFDDIBPMI"; using Fn = Fn_CAJFDDIBPMI; };
    ::System::Void CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_CAJFDDIBPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_CAJFDDIBPMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAJFDDIBPMI(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OHEOHGJNBHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OHEOHGJNBHP { static constexpr ::std::uintptr_t rva = 0xCDDF190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OHEOHGJNBHP"; using Fn = Fn_OHEOHGJNBHP; };
    ::RPG::GameCore::FixPoint OHEOHGJNBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_OHEOHGJNBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_OHEOHGJNBHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_OHEOHGJNBHP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JDAPMOBEPPB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_JDAPMOBEPPB { static constexpr ::std::uintptr_t rva = 0xCDDF280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JDAPMOBEPPB"; using Fn = Fn_JDAPMOBEPPB; };
    ::RPG::GameCore::FixPoint JDAPMOBEPPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_JDAPMOBEPPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_JDAPMOBEPPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JDAPMOBEPPB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ALENHNCGPBI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ALENHNCGPBI { static constexpr ::std::uintptr_t rva = 0xCDDF3D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ALENHNCGPBI"; using Fn = Fn_ALENHNCGPBI; };
    ::RPG::GameCore::FixPoint ALENHNCGPBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_ALENHNCGPBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_ALENHNCGPBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_ALENHNCGPBI() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MACOMAHJKIH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MACOMAHJKIH { static constexpr ::std::uintptr_t rva = 0xCDDF4C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MACOMAHJKIH"; using Fn = Fn_MACOMAHJKIH; };
    ::RPG::GameCore::FixPoint MACOMAHJKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEADBHHIDK_MACOMAHJKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEADBHHIDK_MACOMAHJKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MACOMAHJKIH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAEADBHHIDK) == 0x28, "OAEADBHHIDK size mismatch");
static_assert(offsetof(OAEADBHHIDK, HFFKONIDMGL) == 0x10, "OAEADBHHIDK.HFFKONIDMGL offset mismatch");
static_assert(offsetof(OAEADBHHIDK, KAKEIDJDNHJ) == 0x18, "OAEADBHHIDK.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OAEADBHHIDK, DLKGKDBPHOH) == 0x20, "OAEADBHHIDK.DLKGKDBPHOH offset mismatch");
UNITYSDK_DIAG_POP
