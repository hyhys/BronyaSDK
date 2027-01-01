#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharaStoryMoveState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FCILKBLLCFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x170FA9F0)
#define FCILKBLLCFJ_GET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0x170F97B0)
#define FCILKBLLCFJ_SET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0x170F97C0)
#define FCILKBLLCFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170F97D0)
#define FCILKBLLCFJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x170F9820)
#define FCILKBLLCFJ_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x170F9910)
#define FCILKBLLCFJ_JMNODNLAOKK_OFFSET UNITYSDK_OFFSET(0x170F9C70)
#define FCILKBLLCFJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x170F9D20)
#define FCILKBLLCFJ_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0x170F9EB0)
#define FCILKBLLCFJ_ANGALAPEPCJ_OFFSET UNITYSDK_OFFSET(0x170FA3C0)
#define FCILKBLLCFJ_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0x170FA400)
#define FCILKBLLCFJ_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0x170FA440)
#define FCILKBLLCFJ_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0x170FA500)
#define FCILKBLLCFJ_GKKEGIFCLHF_OFFSET UNITYSDK_OFFSET(0x170FA5B0)
#define FCILKBLLCFJ_DBBOHMLNDAC_OFFSET UNITYSDK_OFFSET(0x170FA5F0)
#define FCILKBLLCFJ_ANJEEPLLDAK_OFFSET UNITYSDK_OFFSET(0x170FA650)
#define FCILKBLLCFJ_KFPCLHFEDPG_OFFSET UNITYSDK_OFFSET(0x170FA910)

namespace offsets {
struct FCILKBLLCFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55910u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x10u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x18u;
    static constexpr ::std::size_t kField_KMAHMFPKIOI = 0x20u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x28u;
    static constexpr ::std::size_t kField_KNFHBBDGLPC = 0x30u;
    static constexpr ::std::size_t kField_JAJPGBCPEND = 0x38u;
    static constexpr ::std::size_t kField_LACDJEIHOIF = 0x44u;
    static constexpr ::std::size_t kField_m_CurrentMoveState_k_u_BackingField = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170FA9F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMoveState = 0x170F97B0u;
    static constexpr int kSlot_get_CurrentMoveState = 8;
    static constexpr ::std::uintptr_t kRva_set_CurrentMoveState = 0x170F97C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170F97D0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x170F9820u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x170F9910u;
    static constexpr ::std::uintptr_t kRva_JMNODNLAOKK = 0x170F9C70u;
    static constexpr int kSlot_JMNODNLAOKK = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x170F9D20u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0x170F9EB0u;
    static constexpr int kSlot_MOCPCLHLAHK = 7;
    static constexpr ::std::uintptr_t kRva_ANGALAPEPCJ = 0x170FA3C0u;
    static constexpr int kSlot_ANGALAPEPCJ = 11;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0x170FA400u;
    static constexpr int kSlot_FGFFJBEKHBO = 12;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0x170FA440u;
    static constexpr int kSlot_LHJBPEBMKDN = 13;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0x170FA500u;
    static constexpr int kSlot_PMMJGEDIIJD = 14;
    static constexpr ::std::uintptr_t kRva_GKKEGIFCLHF = 0x170FA5B0u;
    static constexpr int kSlot_GKKEGIFCLHF = 15;
    static constexpr ::std::uintptr_t kRva_DBBOHMLNDAC = 0x170FA5F0u;
    static constexpr ::std::uintptr_t kRva_ANJEEPLLDAK = 0x170FA650u;
    static constexpr int kSlot_ANJEEPLLDAK = 16;
    static constexpr ::std::uintptr_t kRva_KFPCLHFEDPG = 0x170FA910u;
    static constexpr int kSlot_KFPCLHFEDPG = 17;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCILKBLLCFJ_TypeDefinitionIndex = 55910u;
#pragma pack(push, 1)
class FCILKBLLCFJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x10
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x18
    ::RPG::GameCore::AdventureCharacterController* KMAHMFPKIOI; // 0x20
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x28
    ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>* KNFHBBDGLPC; // 0x30
    ::UnityEngine::Vector3 JAJPGBCPEND; // 0x38
    ::System::Int32 LACDJEIHOIF; // 0x44
    ::RPG::GameCore::CharaStoryMoveState m_CurrentMoveState_k_u_BackingField; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170FA9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMoveState = ::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0x170F97B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentMoveState"; using Fn = Fn_get_CurrentMoveState; };
    ::RPG::GameCore::CharaStoryMoveState get_CurrentMoveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_GET_CURRENTMOVESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_GET_CURRENTMOVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharaStoryMoveState CallVirtual_get_CurrentMoveState() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharaStoryMoveState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CurrentMoveState = ::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*);
    struct Hook_set_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0x170F97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMoveState"; using Fn = Fn_set_CurrentMoveState; };
    ::System::Void set_CurrentMoveState(::RPG::GameCore::CharaStoryMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_SET_CURRENTMOVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_SET_CURRENTMOVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170F97D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x170F9820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x170F9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPGTools::Timeline::CharacterStoryMove::StoryMoveSequenceClip*>*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMNODNLAOKK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JMNODNLAOKK { static constexpr ::std::uintptr_t rva = 0x170F9C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMNODNLAOKK"; using Fn = Fn_JMNODNLAOKK; };
    ::UnityEngine::Vector3 JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_JMNODNLAOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_JMNODNLAOKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x170F9D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0x170F9EB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ANGALAPEPCJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_ANGALAPEPCJ { static constexpr ::std::uintptr_t rva = 0x170FA3C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ANGALAPEPCJ"; using Fn = Fn_ANGALAPEPCJ; };
    ::UnityEngine::Transform* ANGALAPEPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_ANGALAPEPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_ANGALAPEPCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_ANGALAPEPCJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0x170FA400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0x170FA440u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0x170FA500u; static constexpr int slot = 14; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_GKKEGIFCLHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKKEGIFCLHF { static constexpr ::std::uintptr_t rva = 0x170FA5B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GKKEGIFCLHF"; using Fn = Fn_GKKEGIFCLHF; };
    ::System::Void GKKEGIFCLHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_GKKEGIFCLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_GKKEGIFCLHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKKEGIFCLHF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_DBBOHMLNDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBBOHMLNDAC { static constexpr ::std::uintptr_t rva = 0x170FA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBOHMLNDAC"; using Fn = Fn_DBBOHMLNDAC; };
    ::System::Void DBBOHMLNDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_DBBOHMLNDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_DBBOHMLNDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANJEEPLLDAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANJEEPLLDAK { static constexpr ::std::uintptr_t rva = 0x170FA650u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ANJEEPLLDAK"; using Fn = Fn_ANJEEPLLDAK; };
    ::System::Void ANJEEPLLDAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_ANJEEPLLDAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_ANJEEPLLDAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ANJEEPLLDAK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_KFPCLHFEDPG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFPCLHFEDPG { static constexpr ::std::uintptr_t rva = 0x170FA910u; static constexpr int slot = 17; static constexpr ::std::string_view name = "KFPCLHFEDPG"; using Fn = Fn_KFPCLHFEDPG; };
    ::System::Void KFPCLHFEDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCILKBLLCFJ_KFPCLHFEDPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCILKBLLCFJ_KFPCLHFEDPG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFPCLHFEDPG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCILKBLLCFJ) == 0x50, "FCILKBLLCFJ size mismatch");
static_assert(offsetof(FCILKBLLCFJ, ICHEDAEHEBG) == 0x10, "FCILKBLLCFJ.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, APPGGMLEPLN) == 0x18, "FCILKBLLCFJ.APPGGMLEPLN offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, KMAHMFPKIOI) == 0x20, "FCILKBLLCFJ.KMAHMFPKIOI offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, PDJGEDNLBKJ) == 0x28, "FCILKBLLCFJ.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, KNFHBBDGLPC) == 0x30, "FCILKBLLCFJ.KNFHBBDGLPC offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, JAJPGBCPEND) == 0x38, "FCILKBLLCFJ.JAJPGBCPEND offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, LACDJEIHOIF) == 0x44, "FCILKBLLCFJ.LACDJEIHOIF offset mismatch");
static_assert(offsetof(FCILKBLLCFJ, m_CurrentMoveState_k_u_BackingField) == 0x48, "FCILKBLLCFJ.m_CurrentMoveState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
