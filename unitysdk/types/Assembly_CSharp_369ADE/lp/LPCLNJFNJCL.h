#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharaStoryMoveState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPCLNJFNJCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7EABA0)
#define LPCLNJFNJCL_GET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0xC7E9B60)
#define LPCLNJFNJCL_SET_CURRENTMOVESTATE_OFFSET UNITYSDK_OFFSET(0xC7E9B70)
#define LPCLNJFNJCL_KFNNNEBIFLL_OFFSET UNITYSDK_OFFSET(0xC7E9B80)
#define LPCLNJFNJCL_DGLJOKNNDFL_OFFSET UNITYSDK_OFFSET(0xC7E9B90)
#define LPCLNJFNJCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E9BB0)
#define LPCLNJFNJCL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC7E9C00)
#define LPCLNJFNJCL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC7E9CF0)
#define LPCLNJFNJCL_JMNODNLAOKK_OFFSET UNITYSDK_OFFSET(0xC7EA2A0)
#define LPCLNJFNJCL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC7EA350)
#define LPCLNJFNJCL_MOCPCLHLAHK_OFFSET UNITYSDK_OFFSET(0xC7EA390)
#define LPCLNJFNJCL_ANGALAPEPCJ_OFFSET UNITYSDK_OFFSET(0xC7EA8A0)
#define LPCLNJFNJCL_FGFFJBEKHBO_OFFSET UNITYSDK_OFFSET(0xC7EA920)
#define LPCLNJFNJCL_LHJBPEBMKDN_OFFSET UNITYSDK_OFFSET(0xC7EA960)
#define LPCLNJFNJCL_PMMJGEDIIJD_OFFSET UNITYSDK_OFFSET(0xC7EAAB0)
#define LPCLNJFNJCL_GKKEGIFCLHF_OFFSET UNITYSDK_OFFSET(0xC7EAB00)
#define LPCLNJFNJCL_DBBOHMLNDAC_OFFSET UNITYSDK_OFFSET(0xC7EAB40)

namespace offsets {
struct LPCLNJFNJCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55914u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x10u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x18u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x20u;
    static constexpr ::std::size_t kField_KMAHMFPKIOI = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentMoveState_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_JAJPGBCPEND = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7EABA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMoveState = 0xC7E9B60u;
    static constexpr int kSlot_get_CurrentMoveState = 8;
    static constexpr ::std::uintptr_t kRva_set_CurrentMoveState = 0xC7E9B70u;
    static constexpr ::std::uintptr_t kRva_KFNNNEBIFLL = 0xC7E9B80u;
    static constexpr int kSlot_KFNNNEBIFLL = 10;
    static constexpr ::std::uintptr_t kRva_DGLJOKNNDFL = 0xC7E9B90u;
    static constexpr int kSlot_DGLJOKNNDFL = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7E9BB0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC7E9C00u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC7E9CF0u;
    static constexpr ::std::uintptr_t kRva_JMNODNLAOKK = 0xC7EA2A0u;
    static constexpr int kSlot_JMNODNLAOKK = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC7EA350u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_MOCPCLHLAHK = 0xC7EA390u;
    static constexpr int kSlot_MOCPCLHLAHK = 7;
    static constexpr ::std::uintptr_t kRva_ANGALAPEPCJ = 0xC7EA8A0u;
    static constexpr int kSlot_ANGALAPEPCJ = 12;
    static constexpr ::std::uintptr_t kRva_FGFFJBEKHBO = 0xC7EA920u;
    static constexpr int kSlot_FGFFJBEKHBO = 13;
    static constexpr ::std::uintptr_t kRva_LHJBPEBMKDN = 0xC7EA960u;
    static constexpr int kSlot_LHJBPEBMKDN = 14;
    static constexpr ::std::uintptr_t kRva_PMMJGEDIIJD = 0xC7EAAB0u;
    static constexpr int kSlot_PMMJGEDIIJD = 15;
    static constexpr ::std::uintptr_t kRva_GKKEGIFCLHF = 0xC7EAB00u;
    static constexpr int kSlot_GKKEGIFCLHF = 16;
    static constexpr ::std::uintptr_t kRva_DBBOHMLNDAC = 0xC7EAB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCLNJFNJCL_TypeDefinitionIndex = 55914u;
#pragma pack(push, 1)
class LPCLNJFNJCL : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x10
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x18
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x20
    ::RPG::GameCore::AdventureCharacterController* KMAHMFPKIOI; // 0x28
    ::RPGTools::Timeline::CharacterStoryMoveStopData* IGHAHBNLIJA; // 0x30
    ::RPG::GameCore::CharaStoryMoveState m_CurrentMoveState_k_u_BackingField; // 0x38
    ::UnityEngine::Vector3 JAJPGBCPEND; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7EABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMoveState = ::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0xC7E9B60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentMoveState"; using Fn = Fn_get_CurrentMoveState; };
    ::RPG::GameCore::CharaStoryMoveState get_CurrentMoveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_GET_CURRENTMOVESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharaStoryMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_GET_CURRENTMOVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::CharaStoryMoveState CallVirtual_get_CurrentMoveState() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CharaStoryMoveState>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CurrentMoveState = ::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*);
    struct Hook_set_CurrentMoveState { static constexpr ::std::uintptr_t rva = 0xC7E9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMoveState"; using Fn = Fn_set_CurrentMoveState; };
    ::System::Void set_CurrentMoveState(::RPG::GameCore::CharaStoryMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_SET_CURRENTMOVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharaStoryMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_SET_CURRENTMOVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFNNNEBIFLL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_KFNNNEBIFLL { static constexpr ::std::uintptr_t rva = 0xC7E9B80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KFNNNEBIFLL"; using Fn = Fn_KFNNNEBIFLL; };
    ::System::Single KFNNNEBIFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_KFNNNEBIFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_KFNNNEBIFLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_KFNNNEBIFLL() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DGLJOKNNDFL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DGLJOKNNDFL { static constexpr ::std::uintptr_t rva = 0xC7E9B90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DGLJOKNNDFL"; using Fn = Fn_DGLJOKNNDFL; };
    ::System::String* DGLJOKNNDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_DGLJOKNNDFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_DGLJOKNNDFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DGLJOKNNDFL() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7E9BB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC7E9C00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStopData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC7E9CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveStopData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStopData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMNODNLAOKK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JMNODNLAOKK { static constexpr ::std::uintptr_t rva = 0xC7EA2A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JMNODNLAOKK"; using Fn = Fn_JMNODNLAOKK; };
    ::UnityEngine::Vector3 JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_JMNODNLAOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_JMNODNLAOKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC7EA350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MOCPCLHLAHK = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_MOCPCLHLAHK { static constexpr ::std::uintptr_t rva = 0xC7EA390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MOCPCLHLAHK"; using Fn = Fn_MOCPCLHLAHK; };
    ::System::Void MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_MOCPCLHLAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_MOCPCLHLAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MOCPCLHLAHK(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ANGALAPEPCJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_ANGALAPEPCJ { static constexpr ::std::uintptr_t rva = 0xC7EA8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ANGALAPEPCJ"; using Fn = Fn_ANGALAPEPCJ; };
    ::UnityEngine::Transform* ANGALAPEPCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_ANGALAPEPCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_ANGALAPEPCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_ANGALAPEPCJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_FGFFJBEKHBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGFFJBEKHBO { static constexpr ::std::uintptr_t rva = 0xC7EA920u; static constexpr int slot = 13; static constexpr ::std::string_view name = "FGFFJBEKHBO"; using Fn = Fn_FGFFJBEKHBO; };
    ::System::Void FGFFJBEKHBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_FGFFJBEKHBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_FGFFJBEKHBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FGFFJBEKHBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_LHJBPEBMKDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJBPEBMKDN { static constexpr ::std::uintptr_t rva = 0xC7EA960u; static constexpr int slot = 14; static constexpr ::std::string_view name = "LHJBPEBMKDN"; using Fn = Fn_LHJBPEBMKDN; };
    ::System::Void LHJBPEBMKDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_LHJBPEBMKDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_LHJBPEBMKDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHJBPEBMKDN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PMMJGEDIIJD = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_PMMJGEDIIJD { static constexpr ::std::uintptr_t rva = 0xC7EAAB0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PMMJGEDIIJD"; using Fn = Fn_PMMJGEDIIJD; };
    ::System::Void PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_PMMJGEDIIJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_PMMJGEDIIJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PMMJGEDIIJD(::RPG::GameCore::CharacterInputData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GKKEGIFCLHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKKEGIFCLHF { static constexpr ::std::uintptr_t rva = 0xC7EAB00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GKKEGIFCLHF"; using Fn = Fn_GKKEGIFCLHF; };
    ::System::Void GKKEGIFCLHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_GKKEGIFCLHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_GKKEGIFCLHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GKKEGIFCLHF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DBBOHMLNDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DBBOHMLNDAC { static constexpr ::std::uintptr_t rva = 0xC7EAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBOHMLNDAC"; using Fn = Fn_DBBOHMLNDAC; };
    ::System::Void DBBOHMLNDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCLNJFNJCL_DBBOHMLNDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCLNJFNJCL_DBBOHMLNDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCLNJFNJCL) == 0x48, "LPCLNJFNJCL size mismatch");
static_assert(offsetof(LPCLNJFNJCL, PDJGEDNLBKJ) == 0x10, "LPCLNJFNJCL.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, ICHEDAEHEBG) == 0x18, "LPCLNJFNJCL.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, APPGGMLEPLN) == 0x20, "LPCLNJFNJCL.APPGGMLEPLN offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, KMAHMFPKIOI) == 0x28, "LPCLNJFNJCL.KMAHMFPKIOI offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, IGHAHBNLIJA) == 0x30, "LPCLNJFNJCL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, m_CurrentMoveState_k_u_BackingField) == 0x38, "LPCLNJFNJCL.m_CurrentMoveState_k_u_BackingField offset mismatch");
static_assert(offsetof(LPCLNJFNJCL, JAJPGBCPEND) == 0x3C, "LPCLNJFNJCL.JAJPGBCPEND offset mismatch");
UNITYSDK_DIAG_POP
