#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define APBGLILPKOH_CTOR_OFFSET UNITYSDK_OFFSET(0x173B5EA0)
#define APBGLILPKOH_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x173B4710)
#define APBGLILPKOH_SET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x173B4720)
#define APBGLILPKOH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x173B4730)
#define APBGLILPKOH_KPJGDHLENIP_OFFSET_2 UNITYSDK_OFFSET(0x173B4B70)
#define APBGLILPKOH_KPJGDHLENIP_OFFSET_3 UNITYSDK_OFFSET(0x173B4E40)
#define APBGLILPKOH_KPJGDHLENIP_OFFSET_4 UNITYSDK_OFFSET(0x173B50C0)
#define APBGLILPKOH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173B5300)
#define APBGLILPKOH_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x173B5440)
#define APBGLILPKOH_BDEOEIHAGED_OFFSET UNITYSDK_OFFSET(0x173B49C0)
#define APBGLILPKOH_MGAKBFCDHCJ_OFFSET UNITYSDK_OFFSET(0x173B5570)
#define APBGLILPKOH_JMNODNLAOKK_OFFSET UNITYSDK_OFFSET(0x173B5CE0)
#define APBGLILPKOH_HPHBAPJKFOH_OFFSET UNITYSDK_OFFSET(0x173B4AB0)
#define APBGLILPKOH_HPHBAPJKFOH_OFFSET_2 UNITYSDK_OFFSET(0x173B4D60)
#define APBGLILPKOH_LBGOPNCDABJ_OFFSET UNITYSDK_OFFSET(0x173B5040)
#define APBGLILPKOH_HFEKFKLCPHJ_OFFSET UNITYSDK_OFFSET(0x173B5240)

namespace offsets {
struct APBGLILPKOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55902u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAFMDPOGBCA = 0x10u;
    static constexpr ::std::size_t kField_m_Active_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173B5EA0u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0x173B4710u;
    static constexpr ::std::uintptr_t kRva_set_Active = 0x173B4720u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x173B4730u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_2 = 0x173B4B70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_3 = 0x173B4E40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP_4 = 0x173B50C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173B5300u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0x173B5440u;
    static constexpr ::std::uintptr_t kRva_BDEOEIHAGED = 0x173B49C0u;
    static constexpr ::std::uintptr_t kRva_MGAKBFCDHCJ = 0x173B5570u;
    static constexpr ::std::uintptr_t kRva_JMNODNLAOKK = 0x173B5CE0u;
    static constexpr ::std::uintptr_t kRva_HPHBAPJKFOH = 0x173B4AB0u;
    static constexpr ::std::uintptr_t kRva_HPHBAPJKFOH_2 = 0x173B4D60u;
    static constexpr ::std::uintptr_t kRva_LBGOPNCDABJ = 0x173B5040u;
    static constexpr ::std::uintptr_t kRva_HFEKFKLCPHJ = 0x173B5240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APBGLILPKOH_TypeDefinitionIndex = 55902u;
#pragma pack(push, 1)
class APBGLILPKOH : public ::Il2CppObject {
public:
    ::HLDGDFJDCKL* DAFMDPOGBCA; // 0x10
    ::System::Boolean m_Active_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173B5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0x173B4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Active = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Active { static constexpr ::std::uintptr_t rva = 0x173B4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Active"; using Fn = Fn_set_Active; };
    ::System::Void set_Active(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_SET_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_SET_ACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x173B4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPGTools::Timeline::CharacterStoryMoveData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_2 = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveSequenceData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_2 { static constexpr ::std::uintptr_t rva = 0x173B4B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_2; };
    ::System::Void KPJGDHLENIP_2(::RPGTools::Timeline::CharacterStoryMoveSequenceData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_KPJGDHLENIP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveSequenceData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_KPJGDHLENIP_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_3 = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStartData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_3 { static constexpr ::std::uintptr_t rva = 0x173B4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_3; };
    ::System::Void KPJGDHLENIP_3(::RPGTools::Timeline::CharacterStoryMoveStartData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_KPJGDHLENIP_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStartData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_KPJGDHLENIP_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP_4 = ::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStopData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP_4 { static constexpr ::std::uintptr_t rva = 0x173B50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP_4; };
    ::System::Void KPJGDHLENIP_4(::RPGTools::Timeline::CharacterStoryMoveStopData* a1, ::RPG::GameCore::GameEntity* a2, ::UnityEngine::Animator* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_KPJGDHLENIP_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::CharacterStoryMoveStopData*, ::RPG::GameCore::GameEntity*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_KPJGDHLENIP_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173B5300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0x173B5440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDEOEIHAGED = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BDEOEIHAGED { static constexpr ::std::uintptr_t rva = 0x173B49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDEOEIHAGED"; using Fn = Fn_BDEOEIHAGED; };
    ::System::Void BDEOEIHAGED(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_BDEOEIHAGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_BDEOEIHAGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGAKBFCDHCJ = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_MGAKBFCDHCJ { static constexpr ::std::uintptr_t rva = 0x173B5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGAKBFCDHCJ"; using Fn = Fn_MGAKBFCDHCJ; };
    ::System::Void MGAKBFCDHCJ(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_MGAKBFCDHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_MGAKBFCDHCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMNODNLAOKK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_JMNODNLAOKK { static constexpr ::std::uintptr_t rva = 0x173B5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNODNLAOKK"; using Fn = Fn_JMNODNLAOKK; };
    ::UnityEngine::Vector3 JMNODNLAOKK(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_JMNODNLAOKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_JMNODNLAOKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPHBAPJKFOH = ::IECNEMPGKJL* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode, const ::MethodInfo*);
    struct Hook_HPHBAPJKFOH { static constexpr ::std::uintptr_t rva = 0x173B4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHBAPJKFOH"; using Fn = Fn_HPHBAPJKFOH; };
    ::IECNEMPGKJL* HPHBAPJKFOH(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_HPHBAPJKFOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IECNEMPGKJL* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_HPHBAPJKFOH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPHBAPJKFOH_2 = ::FCILKBLLCFJ* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_HPHBAPJKFOH_2 { static constexpr ::std::uintptr_t rva = 0x173B4D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPHBAPJKFOH"; using Fn = Fn_HPHBAPJKFOH_2; };
    ::FCILKBLLCFJ* HPHBAPJKFOH_2(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_HPHBAPJKFOH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCILKBLLCFJ* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_HPHBAPJKFOH_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBGOPNCDABJ = ::ABOFILDDDJM* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode, const ::MethodInfo*);
    struct Hook_LBGOPNCDABJ { static constexpr ::std::uintptr_t rva = 0x173B5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBGOPNCDABJ"; using Fn = Fn_LBGOPNCDABJ; };
    ::ABOFILDDDJM* LBGOPNCDABJ(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_LBGOPNCDABJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABOFILDDDJM* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, ::RPGTools::Timeline::CharacterStoryMoveData__MoveMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_LBGOPNCDABJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HFEKFKLCPHJ = ::LPCLNJFNJCL* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_HFEKFKLCPHJ { static constexpr ::std::uintptr_t rva = 0x173B5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFEKFKLCPHJ"; using Fn = Fn_HFEKFKLCPHJ; };
    ::LPCLNJFNJCL* HFEKFKLCPHJ(::RPG::GameCore::BodySize a1, ::RPG::GameCore::NPCBodySize a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APBGLILPKOH_HFEKFKLCPHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPCLNJFNJCL* (*)(void*, ::RPG::GameCore::BodySize, ::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APBGLILPKOH_HFEKFKLCPHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APBGLILPKOH) == 0x20, "APBGLILPKOH size mismatch");
static_assert(offsetof(APBGLILPKOH, DAFMDPOGBCA) == 0x10, "APBGLILPKOH.DAFMDPOGBCA offset mismatch");
static_assert(offsetof(APBGLILPKOH, m_Active_k_u_BackingField) == 0x18, "APBGLILPKOH.m_Active_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
