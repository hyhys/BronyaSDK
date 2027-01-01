#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierHintType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MEDGOLOBNJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F09A0)
#define MEDGOLOBNJM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8F09B0)
#define MEDGOLOBNJM_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xC8F0B40)

namespace offsets {
struct MEDGOLOBNJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74515u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFGICILMFPD = 0x10u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x18u;
    static constexpr ::std::size_t kField_HLJCDHMCPAI = 0x20u;
    static constexpr ::std::size_t kField_INAHCAEDLEA = 0x28u;
    static constexpr ::std::size_t kField_CKOIMOLALEH = 0x2Cu;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x30u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F09A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8F09B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xC8F0B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEDGOLOBNJM_TypeDefinitionIndex = 74515u;
#pragma pack(push, 1)
class MEDGOLOBNJM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::MEDGOLOBNJM__u_u_c_u_DisplayClass8_0;
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* PFGICILMFPD; // 0x10
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* HLJCDHMCPAI; // 0x20
    ::RPG::GameCore::ModifierHintType INAHCAEDLEA; // 0x28
    ::System::Int32 CKOIMOLALEH; // 0x2C
    ::RPG::Client::TextID NMAHGFAPENI; // 0x30
    ::System::Int32 NALMBOOCCIN; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDGOLOBNJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDGOLOBNJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MEDGOLOBNJM* (*)(::RPG::GameCore::ModifierHint*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8F09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::MEDGOLOBNJM* BPLPBPMEODA(::RPG::GameCore::ModifierHint* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDGOLOBNJM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEDGOLOBNJM* (*)(::RPG::GameCore::ModifierHint*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDGOLOBNJM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::MEDGOLOBNJM* (*)(::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xC8F0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::MEDGOLOBNJM* BPLPBPMEODA_2(::RPG::GameCore::BattleEventDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEDGOLOBNJM_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEDGOLOBNJM* (*)(::RPG::GameCore::BattleEventDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEDGOLOBNJM_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEDGOLOBNJM) == 0x48, "MEDGOLOBNJM size mismatch");
static_assert(offsetof(MEDGOLOBNJM, PFGICILMFPD) == 0x10, "MEDGOLOBNJM.PFGICILMFPD offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, ILIIOLJMKME) == 0x18, "MEDGOLOBNJM.ILIIOLJMKME offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, HLJCDHMCPAI) == 0x20, "MEDGOLOBNJM.HLJCDHMCPAI offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, INAHCAEDLEA) == 0x28, "MEDGOLOBNJM.INAHCAEDLEA offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, CKOIMOLALEH) == 0x2C, "MEDGOLOBNJM.CKOIMOLALEH offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, NMAHGFAPENI) == 0x30, "MEDGOLOBNJM.NMAHGFAPENI offset mismatch");
static_assert(offsetof(MEDGOLOBNJM, NALMBOOCCIN) == 0x40, "MEDGOLOBNJM.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
