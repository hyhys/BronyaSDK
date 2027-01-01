#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharaStoryMoveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ABOFILDDDJM_CTOR_OFFSET UNITYSDK_OFFSET(0xBABD9D0)
#define ABOFILDDDJM_GET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0xBABCA90)
#define ABOFILDDDJM_SET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0xBABCAA0)
#define ABOFILDDDJM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBABCAB0)
#define ABOFILDDDJM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBABCB00)
#define ABOFILDDDJM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBABCBF0)
#define ABOFILDDDJM_JMNODNLAOKK_OFFSET UNITYSDK_OFFSET(0xBABD170)
#define ABOFILDDDJM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBABD220)
#define ABOFILDDDJM_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xBABD260)
#define ABOFILDDDJM_ANGALAPEPCJ_OFFSET UNITYSDK_OFFSET(0xBABD760)
#define ABOFILDDDJM_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0xBABD7E0)
#define ABOFILDDDJM_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xBABD860)
#define ABOFILDDDJM_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0xBABD940)
#define ABOFILDDDJM_GKKEGIFCLHF_OFFSET UNITYSDK_OFFSET(0xBABD990)
#define ABOFILDDDJM_DBBOHMLNDAC_OFFSET UNITYSDK_OFFSET(0xBABD8E0)

namespace offsets {
struct ABOFILDDDJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55913u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x10u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x18u;
    static constexpr ::std::size_t kField_KMAHMFPKIOI = 0x20u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x28u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x30u;
    static constexpr ::std::size_t kField_JAJPGBCPEND = 0x38u;
    static constexpr ::std::size_t kField_KMKPGPIDKJF = 0x44u;
    static constexpr ::std::size_t kField_m_CurrentMoveState_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBABD9D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMoveState = 0xBABCA90u;
    static constexpr int kSlot_get_CurrentMoveState = 8;
    static constexpr ::std::uintptr_t kRva_set_CurrentMoveState = 0xBABCAA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBABCAB0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBABCB00u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBABCBF0u;
    static constexpr ::std::uintptr_t kRva_JMNODNLAOKK = 0xBABD170u;
    static constexpr int kSlot_JMNODNLAOKK = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBABD220u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xBABD260u;
    static constexpr int kSlot_MOCPCLHLAHK = 7;
    static constexpr ::std::uintptr_t kRva_ANGALAPEPCJ = 0xBABD760u;
    static constexpr int kSlot_ANGALAPEPCJ = 10;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0xBABD7E0u;
    static constexpr int kSlot_FGFFJBEKHBO = 11;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xBABD860u;
    static constexpr int kSlot_LHJBPEBMKDN = 12;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0xBABD940u;
    static constexpr int kSlot_PMMJGEDIIJD = 13;
    static constexpr ::std::uintptr_t kRva_GKKEGIFCLHF = 0xBABD990u;
    static constexpr int kSlot_GKKEGIFCLHF = 14;
    static constexpr ::std::uintptr_t kRva_DBBOHMLNDAC = 0xBABD8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABOFILDDDJM_TypeDefinitionIndex = 55913u;
#pragma pack(push, 1)
class ABOFILDDDJM : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::CharacterStoryMoveStartData* IGHAHBNLIJA; // 0x10
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x18
    ::RPG::GameCore::AdventureCharacterController* KMAHMFPKIOI; // 0x20
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x28
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x30
    ::UnityEngine::Vector3 JAJPGBCPEND; // 0x38
    ::RPG::GameCore::CharacterMotionFlag KMKPGPIDKJF; // 0x44
    ::RPG::GameCore::CharaStoryMoveState m_CurrentMoveState_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBABD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMoveState = ::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0xBABCA90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentMoveState"; using Fn = Fn_get_CurrentMoveState; };
    ::RPG::GameCore::CharaStoryMoveState get_CurrentMoveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_GET_CURRENTMOVESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_GET_CURRENTMOVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharaStoryMoveState CallVirtual_get_CurrentMoveState() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharaStoryMoveState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CurrentMoveState = ::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*);
    struct Hook_set_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0xBABCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMoveState"; using Fn = Fn_set_CurrentMoveState; };
    ::System::Void set_CurrentMoveState(::RPG::GameCore::CharaStoryMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_SET_CURRENTMOVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_SET_CURRENTMOVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBABCAB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBABCB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStartData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBABCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveStartData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStartData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMNODNLAOKK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JMNODNLAOKK { static constexpr ::std::uintptr_t rva = 0xBABD170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMNODNLAOKK"; using Fn = Fn_JMNODNLAOKK; };
    ::UnityEngine::Vector3 JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_JMNODNLAOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_JMNODNLAOKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBABD220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xBABD260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ANGALAPEPCJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_ANGALAPEPCJ { static constexpr ::std::uintptr_t rva = 0xBABD760u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ANGALAPEPCJ"; using Fn = Fn_ANGALAPEPCJ; };
    ::UnityEngine::Transform* ANGALAPEPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_ANGALAPEPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_ANGALAPEPCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_ANGALAPEPCJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0xBABD7E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xBABD860u; static constexpr int slot = 12; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0xBABD940u; static constexpr int slot = 13; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GKKEGIFCLHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKKEGIFCLHF { static constexpr ::std::uintptr_t rva = 0xBABD990u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GKKEGIFCLHF"; using Fn = Fn_GKKEGIFCLHF; };
    ::System::Void GKKEGIFCLHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_GKKEGIFCLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_GKKEGIFCLHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKKEGIFCLHF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DBBOHMLNDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBBOHMLNDAC { static constexpr ::std::uintptr_t rva = 0xBABD8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBOHMLNDAC"; using Fn = Fn_DBBOHMLNDAC; };
    ::System::Void DBBOHMLNDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABOFILDDDJM_DBBOHMLNDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABOFILDDDJM_DBBOHMLNDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABOFILDDDJM) == 0x50, "ABOFILDDDJM size mismatch");
static_assert(offsetof(ABOFILDDDJM, IGHAHBNLIJA) == 0x10, "ABOFILDDDJM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ABOFILDDDJM, PDJGEDNLBKJ) == 0x18, "ABOFILDDDJM.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(ABOFILDDDJM, KMAHMFPKIOI) == 0x20, "ABOFILDDDJM.KMAHMFPKIOI offset mismatch");
static_assert(offsetof(ABOFILDDDJM, APPGGMLEPLN) == 0x28, "ABOFILDDDJM.APPGGMLEPLN offset mismatch");
static_assert(offsetof(ABOFILDDDJM, ICHEDAEHEBG) == 0x30, "ABOFILDDDJM.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(ABOFILDDDJM, JAJPGBCPEND) == 0x38, "ABOFILDDDJM.JAJPGBCPEND offset mismatch");
static_assert(offsetof(ABOFILDDDJM, KMKPGPIDKJF) == 0x44, "ABOFILDDDJM.KMKPGPIDKJF offset mismatch");
static_assert(offsetof(ABOFILDDDJM, m_CurrentMoveState_k_u_BackingField) == 0x48, "ABOFILDDDJM.m_CurrentMoveState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
