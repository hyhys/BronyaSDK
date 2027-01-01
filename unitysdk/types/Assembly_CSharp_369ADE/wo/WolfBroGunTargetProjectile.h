#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wo/WolfBroGunProjectile.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_CTOR_OFFSET UNITYSDK_OFFSET(0xF934470)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GMLMAJOCAGJ_OFFSET UNITYSDK_OFFSET(0xF932D40)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TICK_OFFSET UNITYSDK_OFFSET(0xF932EE0)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xF933470)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_AAFFGPMIAMM_OFFSET UNITYSDK_OFFSET(0xF933700)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET UNITYSDK_OFFSET(0xF933840)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET_2 UNITYSDK_OFFSET(0xF933920)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TESTTARGET_OFFSET UNITYSDK_OFFSET(0xF932F70)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_BGKIEKNOAJD_OFFSET UNITYSDK_OFFSET(0xF933A20)
#define RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_NNPCJBDOECC_OFFSET UNITYSDK_OFFSET(0xF933E60)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunTargetProjectile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71920u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delScore = 0x78u;
    static constexpr ::std::size_t kField_aliveTime = 0x7Cu;
    static constexpr ::std::size_t kField_destroyOnHit = 0x80u;
    static constexpr ::std::size_t kField_onHitCustomString = 0x88u;
    static constexpr ::std::size_t kField_fireAudioEvent = 0x90u;
    static constexpr ::std::size_t kField_targetLayers = 0x98u;
    static constexpr ::std::size_t kField_FAJIIBBJJEP = 0x9Cu;
    static constexpr ::std::size_t kField_MGOGCAONHIN = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF934470u;
    static constexpr ::std::uintptr_t kRva_GMLMAJOCAGJ = 0xF932D40u;
    static constexpr int kSlot_GMLMAJOCAGJ = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF932EE0u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_GOLCDGNLEKL = 0xF933470u;
    static constexpr ::std::uintptr_t kRva_AAFFGPMIAMM = 0xF933700u;
    static constexpr int kSlot_AAFFGPMIAMM = 7;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD = 0xF933840u;
    static constexpr int kSlot_GKOIKCBJICD = 6;
    static constexpr ::std::uintptr_t kRva_GKOIKCBJICD_2 = 0xF933920u;
    static constexpr ::std::uintptr_t kRva_TestTarget = 0xF932F70u;
    static constexpr ::std::uintptr_t kRva_BGKIEKNOAJD = 0xF933A20u;
    static constexpr ::std::uintptr_t kRva_NNPCJBDOECC = 0xF933E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunTargetProjectile_TypeDefinitionIndex = 71920u;
#pragma pack(push, 1)
class WolfBroGunTargetProjectile : public ::RPG::Client::WolfBroGunProjectile {
public:
    ::System::Single delScore; // 0x78
    ::System::Single aliveTime; // 0x7C
    ::System::Boolean destroyOnHit; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::System::String* onHitCustomString; // 0x88
    ::System::String* fireAudioEvent; // 0x90
    ::UnityEngine::LayerMask targetLayers; // 0x98
    ::System::Single FAJIIBBJJEP; // 0x9C
    ::UnityEngine::Vector3 MGOGCAONHIN; // 0xA0
    ::std::uint8_t _tail_pad_0xAC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF934470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMLMAJOCAGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMLMAJOCAGJ { static constexpr ::std::uintptr_t rva = 0xF932D40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GMLMAJOCAGJ"; using Fn = Fn_GMLMAJOCAGJ; };
    ::System::Void GMLMAJOCAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GMLMAJOCAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GMLMAJOCAGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMLMAJOCAGJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF932EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOLCDGNLEKL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GOLCDGNLEKL { static constexpr ::std::uintptr_t rva = 0xF933470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOLCDGNLEKL"; using Fn = Fn_GOLCDGNLEKL; };
    ::System::Void GOLCDGNLEKL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GOLCDGNLEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GOLCDGNLEKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AAFFGPMIAMM = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_AAFFGPMIAMM { static constexpr ::std::uintptr_t rva = 0xF933700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AAFFGPMIAMM"; using Fn = Fn_AAFFGPMIAMM; };
    ::System::Boolean AAFFGPMIAMM(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_AAFFGPMIAMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_AAFFGPMIAMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AAFFGPMIAMM(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GKOIKCBJICD = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD { static constexpr ::std::uintptr_t rva = 0xF933840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD; };
    ::System::Void GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GKOIKCBJICD(::UnityEngine::Collider* a1, ::UnityEngine::Vector3 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GKOIKCBJICD_2 = ::System::Void (*)(void*, ::RPG::Client::MonoWolfBroCustomData*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GKOIKCBJICD_2 { static constexpr ::std::uintptr_t rva = 0xF933920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKOIKCBJICD"; using Fn = Fn_GKOIKCBJICD_2; };
    ::System::Void GKOIKCBJICD_2(::RPG::Client::MonoWolfBroCustomData* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoWolfBroCustomData*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_GKOIKCBJICD_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TestTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TestTarget { static constexpr ::std::uintptr_t rva = 0xF932F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TestTarget"; using Fn = Fn_TestTarget; };
    ::System::Void TestTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TESTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_TESTTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGKIEKNOAJD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_BGKIEKNOAJD { static constexpr ::std::uintptr_t rva = 0xF933A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGKIEKNOAJD"; using Fn = Fn_BGKIEKNOAJD; };
    ::System::Void BGKIEKNOAJD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_BGKIEKNOAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_BGKIEKNOAJD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NNPCJBDOECC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_NNPCJBDOECC { static constexpr ::std::uintptr_t rva = 0xF933E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPCJBDOECC"; using Fn = Fn_NNPCJBDOECC; };
    ::System::Void NNPCJBDOECC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_NNPCJBDOECC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNTARGETPROJECTILE_NNPCJBDOECC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunTargetProjectile) == 0xB0, "WolfBroGunTargetProjectile size mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, delScore) == 0x78, "WolfBroGunTargetProjectile.delScore offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, aliveTime) == 0x7C, "WolfBroGunTargetProjectile.aliveTime offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, destroyOnHit) == 0x80, "WolfBroGunTargetProjectile.destroyOnHit offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, onHitCustomString) == 0x88, "WolfBroGunTargetProjectile.onHitCustomString offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, fireAudioEvent) == 0x90, "WolfBroGunTargetProjectile.fireAudioEvent offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, targetLayers) == 0x98, "WolfBroGunTargetProjectile.targetLayers offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, FAJIIBBJJEP) == 0x9C, "WolfBroGunTargetProjectile.FAJIIBBJJEP offset mismatch");
static_assert(offsetof(WolfBroGunTargetProjectile, MGOGCAONHIN) == 0xA0, "WolfBroGunTargetProjectile.MGOGCAONHIN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
