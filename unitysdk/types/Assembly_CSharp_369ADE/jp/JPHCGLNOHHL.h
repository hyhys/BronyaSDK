#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NOBBAHKMNDK.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JPHCGLNOHHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DAE30)
#define JPHCGLNOHHL_LAJIJKAIKEE_OFFSET UNITYSDK_OFFSET(0xC1DAE50)
#define JPHCGLNOHHL_BGEBNMOEDEE_OFFSET UNITYSDK_OFFSET(0xC1DAEC0)
#define JPHCGLNOHHL_DCJOBPKKIDB_OFFSET UNITYSDK_OFFSET(0xC1DAF10)
#define JPHCGLNOHHL_BPMMLAJPPMH_OFFSET UNITYSDK_OFFSET(0xC1DB9F0)
#define JPHCGLNOHHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1DBEF0)
#define JPHCGLNOHHL_AOOHBEHLAEG_OFFSET UNITYSDK_OFFSET(0xC1DBF40)
#define JPHCGLNOHHL_GET_KINEMATICSPEED_OFFSET UNITYSDK_OFFSET(0xC1DBFD0)
#define JPHCGLNOHHL_SET_KINEMATICSPEED_OFFSET UNITYSDK_OFFSET(0xC1DBFE0)
#define JPHCGLNOHHL_GET_KINEMATICACCELERATION_OFFSET UNITYSDK_OFFSET(0xC1DBFF0)
#define JPHCGLNOHHL_SET_KINEMATICACCELERATION_OFFSET UNITYSDK_OFFSET(0xC1DC000)
#define JPHCGLNOHHL_GET_KINEMATICDECELERATION_OFFSET UNITYSDK_OFFSET(0xC1DC010)
#define JPHCGLNOHHL_SET_KINEMATICDECELERATION_OFFSET UNITYSDK_OFFSET(0xC1DC020)
#define JPHCGLNOHHL_GET_KINEMATICVELOCITY_OFFSET UNITYSDK_OFFSET(0xC1DC030)
#define JPHCGLNOHHL_SET_KINEMATICVELOCITY_OFFSET UNITYSDK_OFFSET(0xC1DC050)
#define JPHCGLNOHHL_GET_OVERRIDEMOVEDELTAVECTOR_OFFSET UNITYSDK_OFFSET(0xC1DC070)
#define JPHCGLNOHHL_SET_OVERRIDEMOVEDELTAVECTOR_OFFSET UNITYSDK_OFFSET(0xC1DC080)

namespace offsets {
struct JPHCGLNOHHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59465u;
    static constexpr ::std::size_t kSize = 0x1B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KinematicVelocity_k_u_BackingField = 0x188u;
    static constexpr ::std::size_t kField_m_KinematicSpeed_k_u_BackingField = 0x194u;
    static constexpr ::std::size_t kField_m_OverrideMoveDeltaVector_k_u_BackingField = 0x198u;
    static constexpr ::std::size_t kField_m_KinematicDeceleration_k_u_BackingField = 0x1A8u;
    static constexpr ::std::size_t kField_m_KinematicAcceleration_k_u_BackingField = 0x1ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1DAE30u;
    static constexpr ::std::uintptr_t kRva_LAJIJKAIKEE = 0xC1DAE50u;
    static constexpr int kSlot_LAJIJKAIKEE = 6;
    static constexpr ::std::uintptr_t kRva_BGEBNMOEDEE = 0xC1DAEC0u;
    static constexpr int kSlot_BGEBNMOEDEE = 7;
    static constexpr ::std::uintptr_t kRva_DCJOBPKKIDB = 0xC1DAF10u;
    static constexpr int kSlot_DCJOBPKKIDB = 16;
    static constexpr ::std::uintptr_t kRva_BPMMLAJPPMH = 0xC1DB9F0u;
    static constexpr int kSlot_BPMMLAJPPMH = 17;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1DBEF0u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_AOOHBEHLAEG = 0xC1DBF40u;
    static constexpr int kSlot_AOOHBEHLAEG = 37;
    static constexpr ::std::uintptr_t kRva_get_KinematicSpeed = 0xC1DBFD0u;
    static constexpr ::std::uintptr_t kRva_set_KinematicSpeed = 0xC1DBFE0u;
    static constexpr ::std::uintptr_t kRva_get_KinematicAcceleration = 0xC1DBFF0u;
    static constexpr ::std::uintptr_t kRva_set_KinematicAcceleration = 0xC1DC000u;
    static constexpr ::std::uintptr_t kRva_get_KinematicDeceleration = 0xC1DC010u;
    static constexpr ::std::uintptr_t kRva_set_KinematicDeceleration = 0xC1DC020u;
    static constexpr ::std::uintptr_t kRva_get_KinematicVelocity = 0xC1DC030u;
    static constexpr ::std::uintptr_t kRva_set_KinematicVelocity = 0xC1DC050u;
    static constexpr ::std::uintptr_t kRva_get_OverrideMoveDeltaVector = 0xC1DC070u;
    static constexpr ::std::uintptr_t kRva_set_OverrideMoveDeltaVector = 0xC1DC080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPHCGLNOHHL_TypeDefinitionIndex = 59465u;
#pragma pack(push, 1)
class JPHCGLNOHHL : public ::NOBBAHKMNDK {
public:
    ::UnityEngine::Vector3 m_KinematicVelocity_k_u_BackingField; // 0x188
    ::System::Single m_KinematicSpeed_k_u_BackingField; // 0x194
    ::std::uint8_t m_OverrideMoveDeltaVector_k_u_BackingField[0x10]; // 0x198 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single m_KinematicDeceleration_k_u_BackingField; // 0x1A8
    ::System::Single m_KinematicAcceleration_k_u_BackingField; // 0x1AC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1DAE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AdventureCharacterController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAJIJKAIKEE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Rigidbody*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*);
    struct Hook_LAJIJKAIKEE { static constexpr ::std::uintptr_t rva = 0xC1DAE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LAJIJKAIKEE"; using Fn = Fn_LAJIJKAIKEE; };
    ::System::Void LAJIJKAIKEE(::UnityEngine::GameObject* a1, ::UnityEngine::Rigidbody* a2, ::UnityEngine::CapsuleCollider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_LAJIJKAIKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Rigidbody*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_LAJIJKAIKEE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LAJIJKAIKEE(::UnityEngine::GameObject* a1, ::UnityEngine::Rigidbody* a2, ::UnityEngine::CapsuleCollider* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_BGEBNMOEDEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGEBNMOEDEE { static constexpr ::std::uintptr_t rva = 0xC1DAEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BGEBNMOEDEE"; using Fn = Fn_BGEBNMOEDEE; };
    ::System::Void BGEBNMOEDEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_BGEBNMOEDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_BGEBNMOEDEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BGEBNMOEDEE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DCJOBPKKIDB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DCJOBPKKIDB { static constexpr ::std::uintptr_t rva = 0xC1DAF10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DCJOBPKKIDB"; using Fn = Fn_DCJOBPKKIDB; };
    ::UnityEngine::Vector3 DCJOBPKKIDB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_DCJOBPKKIDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_DCJOBPKKIDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_DCJOBPKKIDB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_BPMMLAJPPMH = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPMMLAJPPMH { static constexpr ::std::uintptr_t rva = 0xC1DB9F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BPMMLAJPPMH"; using Fn = Fn_BPMMLAJPPMH; };
    ::UnityEngine::Vector3 BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_BPMMLAJPPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_BPMMLAJPPMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1DBEF0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AOOHBEHLAEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOOHBEHLAEG { static constexpr ::std::uintptr_t rva = 0xC1DBF40u; static constexpr int slot = 37; static constexpr ::std::string_view name = "AOOHBEHLAEG"; using Fn = Fn_AOOHBEHLAEG; };
    ::System::Void AOOHBEHLAEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_AOOHBEHLAEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_AOOHBEHLAEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AOOHBEHLAEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_KinematicSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KinematicSpeed { static constexpr ::std::uintptr_t rva = 0xC1DBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KinematicSpeed"; using Fn = Fn_get_KinematicSpeed; };
    ::System::Single get_KinematicSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_GET_KINEMATICSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_GET_KINEMATICSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KinematicSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_KinematicSpeed { static constexpr ::std::uintptr_t rva = 0xC1DBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KinematicSpeed"; using Fn = Fn_set_KinematicSpeed; };
    ::System::Void set_KinematicSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_SET_KINEMATICSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_SET_KINEMATICSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KinematicAcceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KinematicAcceleration { static constexpr ::std::uintptr_t rva = 0xC1DBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KinematicAcceleration"; using Fn = Fn_get_KinematicAcceleration; };
    ::System::Single get_KinematicAcceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_GET_KINEMATICACCELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_GET_KINEMATICACCELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KinematicAcceleration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_KinematicAcceleration { static constexpr ::std::uintptr_t rva = 0xC1DC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KinematicAcceleration"; using Fn = Fn_set_KinematicAcceleration; };
    ::System::Void set_KinematicAcceleration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_SET_KINEMATICACCELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_SET_KINEMATICACCELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KinematicDeceleration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_KinematicDeceleration { static constexpr ::std::uintptr_t rva = 0xC1DC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KinematicDeceleration"; using Fn = Fn_get_KinematicDeceleration; };
    ::System::Single get_KinematicDeceleration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_GET_KINEMATICDECELERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_GET_KINEMATICDECELERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KinematicDeceleration = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_KinematicDeceleration { static constexpr ::std::uintptr_t rva = 0xC1DC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KinematicDeceleration"; using Fn = Fn_set_KinematicDeceleration; };
    ::System::Void set_KinematicDeceleration(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_SET_KINEMATICDECELERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_SET_KINEMATICDECELERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KinematicVelocity = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KinematicVelocity { static constexpr ::std::uintptr_t rva = 0xC1DC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KinematicVelocity"; using Fn = Fn_get_KinematicVelocity; };
    ::UnityEngine::Vector3 get_KinematicVelocity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_GET_KINEMATICVELOCITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_GET_KINEMATICVELOCITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_KinematicVelocity = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_KinematicVelocity { static constexpr ::std::uintptr_t rva = 0xC1DC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_KinematicVelocity"; using Fn = Fn_set_KinematicVelocity; };
    ::System::Void set_KinematicVelocity(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_SET_KINEMATICVELOCITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_SET_KINEMATICVELOCITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideMoveDeltaVector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideMoveDeltaVector { static constexpr ::std::uintptr_t rva = 0xC1DC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideMoveDeltaVector"; using Fn = Fn_get_OverrideMoveDeltaVector; };
    ::Il2CppObject* get_OverrideMoveDeltaVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_GET_OVERRIDEMOVEDELTAVECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_GET_OVERRIDEMOVEDELTAVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideMoveDeltaVector = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OverrideMoveDeltaVector { static constexpr ::std::uintptr_t rva = 0xC1DC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideMoveDeltaVector"; using Fn = Fn_set_OverrideMoveDeltaVector; };
    ::System::Void set_OverrideMoveDeltaVector(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPHCGLNOHHL_SET_OVERRIDEMOVEDELTAVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPHCGLNOHHL_SET_OVERRIDEMOVEDELTAVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPHCGLNOHHL) == 0x1B0, "JPHCGLNOHHL size mismatch");
static_assert(offsetof(JPHCGLNOHHL, m_KinematicVelocity_k_u_BackingField) == 0x188, "JPHCGLNOHHL.m_KinematicVelocity_k_u_BackingField offset mismatch");
static_assert(offsetof(JPHCGLNOHHL, m_KinematicSpeed_k_u_BackingField) == 0x194, "JPHCGLNOHHL.m_KinematicSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(JPHCGLNOHHL, m_OverrideMoveDeltaVector_k_u_BackingField) == 0x198, "JPHCGLNOHHL.m_OverrideMoveDeltaVector_k_u_BackingField offset mismatch");
static_assert(offsetof(JPHCGLNOHHL, m_KinematicDeceleration_k_u_BackingField) == 0x1A8, "JPHCGLNOHHL.m_KinematicDeceleration_k_u_BackingField offset mismatch");
static_assert(offsetof(JPHCGLNOHHL, m_KinematicAcceleration_k_u_BackingField) == 0x1AC, "JPHCGLNOHHL.m_KinematicAcceleration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
