#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOTRAVELSHIPSTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC7B310)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC79D40)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC79EF0)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC7A2B0)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xEC7A5C0)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_BNAMHJBFCBI_OFFSET UNITYSDK_OFFSET(0xEC7A710)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_GANPMIMAPKJ_OFFSET UNITYSDK_OFFSET(0xEC7A400)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ISLOOKAT_OFFSET UNITYSDK_OFFSET(0xEC7A990)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_GET_COLLIDERCENTER_OFFSET UNITYSDK_OFFSET(0xEC7AE50)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_ANKKFGAFOBE_OFFSET UNITYSDK_OFFSET(0xEC7B0E0)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_FHPIJGDNPBN_OFFSET UNITYSDK_OFFSET(0xEC7A0E0)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_KMMKHBFCDDJ_OFFSET UNITYSDK_OFFSET(0xEC7B210)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_EKMHEABCPMD_OFFSET UNITYSDK_OFFSET(0xEC7A790)
#define RPG_CLIENT_MONOTRAVELSHIPSTATION_CDEOGOBOFLO_OFFSET UNITYSDK_OFFSET(0xEC7B190)

namespace RPG::Client {
namespace offsets {
struct MonoTravelShipStation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71940u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Origin = 0x18u;
    static constexpr ::std::size_t kField_Collider = 0x20u;
    static constexpr ::std::size_t kField_EventRadiusRatioForTrigger = 0x28u;
    static constexpr ::std::size_t kField_EventName = 0x30u;
    static constexpr ::std::size_t kField_PJKNAOEINHH = 0x38u;
    static constexpr ::std::uint32_t kStatic_EGPEAPDBPPJ = 0x33F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC7B310u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC79D40u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC79EF0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC7A2B0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0xEC7A5C0u;
    static constexpr ::std::uintptr_t kRva_BNAMHJBFCBI = 0xEC7A710u;
    static constexpr ::std::uintptr_t kRva_GANPMIMAPKJ = 0xEC7A400u;
    static constexpr ::std::uintptr_t kRva_IsLookAt = 0xEC7A990u;
    static constexpr ::std::uintptr_t kRva_get_ColliderCenter = 0xEC7AE50u;
    static constexpr ::std::uintptr_t kRva_ANKKFGAFOBE = 0xEC7B0E0u;
    static constexpr ::std::uintptr_t kRva_FHPIJGDNPBN = 0xEC7A0E0u;
    static constexpr ::std::uintptr_t kRva_KMMKHBFCDDJ = 0xEC7B210u;
    static constexpr ::std::uintptr_t kRva_EKMHEABCPMD = 0xEC7A790u;
    static constexpr ::std::uintptr_t kRva_CDEOGOBOFLO = 0xEC7B190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTravelShipStation_TypeDefinitionIndex = 71940u;
#pragma pack(push, 1)
class MonoTravelShipStation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* Origin; // 0x18
    ::UnityEngine::SphereCollider* Collider; // 0x20
    ::System::Single EventRadiusRatioForTrigger; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* EventName; // 0x30
    ::System::Boolean PJKNAOEINHH; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_EGPEAPDBPPJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoTravelShipStation_TypeDefinitionIndex, 0x33F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC7B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC79D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC79EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC7A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0xEC7A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNAMHJBFCBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNAMHJBFCBI { static constexpr ::std::uintptr_t rva = 0xEC7A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNAMHJBFCBI"; using Fn = Fn_BNAMHJBFCBI; };
    ::System::Void BNAMHJBFCBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_BNAMHJBFCBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_BNAMHJBFCBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GANPMIMAPKJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GANPMIMAPKJ { static constexpr ::std::uintptr_t rva = 0xEC7A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GANPMIMAPKJ"; using Fn = Fn_GANPMIMAPKJ; };
    ::System::Void GANPMIMAPKJ(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_GANPMIMAPKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_GANPMIMAPKJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsLookAt = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsLookAt { static constexpr ::std::uintptr_t rva = 0xEC7A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLookAt"; using Fn = Fn_IsLookAt; };
    ::System::Boolean IsLookAt(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ISLOOKAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ISLOOKAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColliderCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColliderCenter { static constexpr ::std::uintptr_t rva = 0xEC7AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColliderCenter"; using Fn = Fn_get_ColliderCenter; };
    ::UnityEngine::Vector3 get_ColliderCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_GET_COLLIDERCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_GET_COLLIDERCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANKKFGAFOBE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ANKKFGAFOBE { static constexpr ::std::uintptr_t rva = 0xEC7B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKKFGAFOBE"; using Fn = Fn_ANKKFGAFOBE; };
    ::System::Void ANKKFGAFOBE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_ANKKFGAFOBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_ANKKFGAFOBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHPIJGDNPBN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHPIJGDNPBN { static constexpr ::std::uintptr_t rva = 0xEC7A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPIJGDNPBN"; using Fn = Fn_FHPIJGDNPBN; };
    ::System::Void FHPIJGDNPBN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_FHPIJGDNPBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_FHPIJGDNPBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMMKHBFCDDJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMMKHBFCDDJ { static constexpr ::std::uintptr_t rva = 0xEC7B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMMKHBFCDDJ"; using Fn = Fn_KMMKHBFCDDJ; };
    ::System::Void KMMKHBFCDDJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_KMMKHBFCDDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_KMMKHBFCDDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKMHEABCPMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKMHEABCPMD { static constexpr ::std::uintptr_t rva = 0xEC7A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMHEABCPMD"; using Fn = Fn_EKMHEABCPMD; };
    ::System::Void EKMHEABCPMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_EKMHEABCPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_EKMHEABCPMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEOGOBOFLO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CDEOGOBOFLO { static constexpr ::std::uintptr_t rva = 0xEC7B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEOGOBOFLO"; using Fn = Fn_CDEOGOBOFLO; };
    ::RPG::GameCore::GameEntity* CDEOGOBOFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPSTATION_CDEOGOBOFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPSTATION_CDEOGOBOFLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTravelShipStation) == 0x40, "MonoTravelShipStation size mismatch");
static_assert(offsetof(MonoTravelShipStation, Origin) == 0x18, "MonoTravelShipStation.Origin offset mismatch");
static_assert(offsetof(MonoTravelShipStation, Collider) == 0x20, "MonoTravelShipStation.Collider offset mismatch");
static_assert(offsetof(MonoTravelShipStation, EventRadiusRatioForTrigger) == 0x28, "MonoTravelShipStation.EventRadiusRatioForTrigger offset mismatch");
static_assert(offsetof(MonoTravelShipStation, EventName) == 0x30, "MonoTravelShipStation.EventName offset mismatch");
static_assert(offsetof(MonoTravelShipStation, PJKNAOEINHH) == 0x38, "MonoTravelShipStation.PJKNAOEINHH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
