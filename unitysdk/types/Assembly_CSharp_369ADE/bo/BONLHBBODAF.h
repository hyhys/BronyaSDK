#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BONLHBBODAF_CTOR_OFFSET UNITYSDK_OFFSET(0xD14D480)
#define BONLHBBODAF_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0xD14D170)
#define BONLHBBODAF_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xD14D180)
#define BONLHBBODAF_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xD14D1F0)
#define BONLHBBODAF_IHCFFNABEMK_OFFSET UNITYSDK_OFFSET(0xD14D3A0)
#define BONLHBBODAF_NMCEFGCGHFG_OFFSET UNITYSDK_OFFSET(0xD14D270)

namespace offsets {
struct BONLHBBODAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56058u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDNHOKKHOCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD14D480u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0xD14D170u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xD14D180u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xD14D1F0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_IHCFFNABEMK = 0xD14D3A0u;
    static constexpr ::std::uintptr_t kRva_NMCEFGCGHFG = 0xD14D270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BONLHBBODAF_TypeDefinitionIndex = 56058u;
#pragma pack(push, 1)
class BONLHBBODAF : public ::GJPFGOGOLBI {
public:
    using CLAAHMILGEI = ::BONLHBBODAF__CLAAHMILGEI;
    ::Il2CppList<::BONLHBBODAF__CLAAHMILGEI>* LDNHOKKHOCO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD14D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0xD14D170u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xD14D180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xD14D1F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IHCFFNABEMK = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_IHCFFNABEMK { static constexpr ::std::uintptr_t rva = 0xD14D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHCFFNABEMK"; using Fn = Fn_IHCFFNABEMK; };
    ::System::Void IHCFFNABEMK(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillPropertyType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_IHCFFNABEMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_IHCFFNABEMK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NMCEFGCGHFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMCEFGCGHFG { static constexpr ::std::uintptr_t rva = 0xD14D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCEFGCGHFG"; using Fn = Fn_NMCEFGCGHFG; };
    ::System::Void NMCEFGCGHFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BONLHBBODAF_NMCEFGCGHFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BONLHBBODAF_NMCEFGCGHFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BONLHBBODAF) == 0x20, "BONLHBBODAF size mismatch");
static_assert(offsetof(BONLHBBODAF, LDNHOKKHOCO) == 0x18, "BONLHBBODAF.LDNHOKKHOCO offset mismatch");
UNITYSDK_DIAG_POP
