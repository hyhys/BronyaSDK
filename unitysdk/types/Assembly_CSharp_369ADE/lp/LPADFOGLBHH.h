#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ad/AdventureUAVFlyingProxyType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/km/KMEOMKNPNCC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LPADFOGLBHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E46B0)
#define LPADFOGLBHH_GET_REQUIRESTANDONGROUND_OFFSET UNITYSDK_OFFSET(0xC7E4680)
#define LPADFOGLBHH_GET_MOVESPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xC7E4690)
#define LPADFOGLBHH_SET_MOVESPEEDRATIO_OFFSET UNITYSDK_OFFSET(0xC7E46A0)
#define LPADFOGLBHH_LAJIJKAIKEE_OFFSET UNITYSDK_OFFSET(0xC7E48B0)
#define LPADFOGLBHH_DCJOBPKKIDB_OFFSET UNITYSDK_OFFSET(0xC7E4940)
#define LPADFOGLBHH_BPMMLAJPPMH_OFFSET UNITYSDK_OFFSET(0xC7E4B90)
#define LPADFOGLBHH_KHIMHKPIMGJ_OFFSET UNITYSDK_OFFSET(0xC7E4CF0)
#define LPADFOGLBHH_GAFDAEFNDHC_OFFSET UNITYSDK_OFFSET(0xC7E4F80)
#define LPADFOGLBHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E6430)
#define LPADFOGLBHH_BLNOAHMFCCK_OFFSET UNITYSDK_OFFSET(0xC7E6060)

namespace offsets {
struct LPADFOGLBHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59467u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCPLCNLPMGF = 0x168u;
    static constexpr ::std::size_t kField_m_MoveSpeedRatio_k_u_BackingField = 0x16Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E46B0u;
    static constexpr ::std::uintptr_t kRva_get_RequireStandOnGround = 0xC7E4680u;
    static constexpr int kSlot_get_RequireStandOnGround = 36;
    static constexpr ::std::uintptr_t kRva_get_MoveSpeedRatio = 0xC7E4690u;
    static constexpr ::std::uintptr_t kRva_set_MoveSpeedRatio = 0xC7E46A0u;
    static constexpr ::std::uintptr_t kRva_LAJIJKAIKEE = 0xC7E48B0u;
    static constexpr int kSlot_LAJIJKAIKEE = 6;
    static constexpr ::std::uintptr_t kRva_DCJOBPKKIDB = 0xC7E4940u;
    static constexpr int kSlot_DCJOBPKKIDB = 16;
    static constexpr ::std::uintptr_t kRva_BPMMLAJPPMH = 0xC7E4B90u;
    static constexpr int kSlot_BPMMLAJPPMH = 17;
    static constexpr ::std::uintptr_t kRva_KHIMHKPIMGJ = 0xC7E4CF0u;
    static constexpr int kSlot_KHIMHKPIMGJ = 18;
    static constexpr ::std::uintptr_t kRva_GAFDAEFNDHC = 0xC7E4F80u;
    static constexpr int kSlot_GAFDAEFNDHC = 19;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7E6430u;
    static constexpr int kSlot_Dispose = 20;
    static constexpr ::std::uintptr_t kRva_BLNOAHMFCCK = 0xC7E6060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPADFOGLBHH_TypeDefinitionIndex = 59467u;
#pragma pack(push, 1)
class LPADFOGLBHH : public ::KMEOMKNPNCC {
public:
    ::RPG::GameCore::AdventureUAVFlyingProxyType GCPLCNLPMGF; // 0x168
    ::System::Single m_MoveSpeedRatio_k_u_BackingField; // 0x16C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::GameCore::AdventureUAVFlyingProxyType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E46B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AdventureCharacterController* a1, ::RPG::GameCore::AdventureUAVFlyingProxyType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureCharacterController*, ::RPG::GameCore::AdventureUAVFlyingProxyType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_RequireStandOnGround = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequireStandOnGround { static constexpr ::std::uintptr_t rva = 0xC7E4680u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_RequireStandOnGround"; using Fn = Fn_get_RequireStandOnGround; };
    ::System::Boolean get_RequireStandOnGround(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_GET_REQUIRESTANDONGROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_GET_REQUIRESTANDONGROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_RequireStandOnGround() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_MoveSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveSpeedRatio { static constexpr ::std::uintptr_t rva = 0xC7E4690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveSpeedRatio"; using Fn = Fn_get_MoveSpeedRatio; };
    ::System::Single get_MoveSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_GET_MOVESPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_GET_MOVESPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveSpeedRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MoveSpeedRatio { static constexpr ::std::uintptr_t rva = 0xC7E46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveSpeedRatio"; using Fn = Fn_set_MoveSpeedRatio; };
    ::System::Void set_MoveSpeedRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_SET_MOVESPEEDRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_SET_MOVESPEEDRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAJIJKAIKEE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Rigidbody*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*);
    struct Hook_LAJIJKAIKEE { static constexpr ::std::uintptr_t rva = 0xC7E48B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LAJIJKAIKEE"; using Fn = Fn_LAJIJKAIKEE; };
    ::System::Void LAJIJKAIKEE(::UnityEngine::GameObject* a1, ::UnityEngine::Rigidbody* a2, ::UnityEngine::CapsuleCollider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_LAJIJKAIKEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Rigidbody*, ::UnityEngine::CapsuleCollider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_LAJIJKAIKEE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LAJIJKAIKEE(::UnityEngine::GameObject* a1, ::UnityEngine::Rigidbody* a2, ::UnityEngine::CapsuleCollider* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_DCJOBPKKIDB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DCJOBPKKIDB { static constexpr ::std::uintptr_t rva = 0xC7E4940u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DCJOBPKKIDB"; using Fn = Fn_DCJOBPKKIDB; };
    ::UnityEngine::Vector3 DCJOBPKKIDB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_DCJOBPKKIDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_DCJOBPKKIDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_DCJOBPKKIDB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_BPMMLAJPPMH = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BPMMLAJPPMH { static constexpr ::std::uintptr_t rva = 0xC7E4B90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "BPMMLAJPPMH"; using Fn = Fn_BPMMLAJPPMH; };
    ::UnityEngine::Vector3 BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_BPMMLAJPPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::CharacterInputData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_BPMMLAJPPMH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_BPMMLAJPPMH(::RPG::GameCore::CharacterInputData* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_KHIMHKPIMGJ = ::System::Void (*)(void*, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_KHIMHKPIMGJ { static constexpr ::std::uintptr_t rva = 0xC7E4CF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "KHIMHKPIMGJ"; using Fn = Fn_KHIMHKPIMGJ; };
    ::System::Void KHIMHKPIMGJ(::UnityEngine::RaycastHit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_KHIMHKPIMGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_KHIMHKPIMGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHIMHKPIMGJ(::UnityEngine::RaycastHit* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GAFDAEFNDHC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_GAFDAEFNDHC { static constexpr ::std::uintptr_t rva = 0xC7E4F80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GAFDAEFNDHC"; using Fn = Fn_GAFDAEFNDHC; };
    ::System::Void GAFDAEFNDHC(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::UnityEngine::RaycastHit* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_GAFDAEFNDHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_GAFDAEFNDHC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFDAEFNDHC(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::UnityEngine::RaycastHit* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7E6430u; static constexpr int slot = 20; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_BLNOAHMFCCK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_BLNOAHMFCCK { static constexpr ::std::uintptr_t rva = 0xC7E6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLNOAHMFCCK"; using Fn = Fn_BLNOAHMFCCK; };
    ::UnityEngine::Vector3 BLNOAHMFCCK(::UnityEngine::Vector3 a1, ::UnityEngine::RaycastHit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPADFOGLBHH_BLNOAHMFCCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPADFOGLBHH_BLNOAHMFCCK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPADFOGLBHH) == 0x170, "LPADFOGLBHH size mismatch");
static_assert(offsetof(LPADFOGLBHH, GCPLCNLPMGF) == 0x168, "LPADFOGLBHH.GCPLCNLPMGF offset mismatch");
static_assert(offsetof(LPADFOGLBHH, m_MoveSpeedRatio_k_u_BackingField) == 0x16C, "LPADFOGLBHH.m_MoveSpeedRatio_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
