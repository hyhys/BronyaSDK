#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC783A0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0xEC76FA0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P0_OFFSET UNITYSDK_OFFSET(0xEC77230)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P1_OFFSET UNITYSDK_OFFSET(0xEC772D0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_DIRECTION_OFFSET UNITYSDK_OFFSET(0xEC77380)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC77530)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC776B0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERSTAY_OFFSET UNITYSDK_OFFSET(0xEC77CC0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEC77E40)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_PCDDCAGMMDK_OFFSET UNITYSDK_OFFSET(0xEC77A50)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_LCBAGPNONDB_OFFSET UNITYSDK_OFFSET(0xEC78100)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DHOJAJPGCMK_OFFSET UNITYSDK_OFFSET(0xEC77590)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET UNITYSDK_OFFSET(0xEC78080)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET_2 UNITYSDK_OFFSET(0xEC781D0)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_IPANNLIMDKE_OFFSET UNITYSDK_OFFSET(0xEC77B00)
#define RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CDEOGOBOFLO_OFFSET UNITYSDK_OFFSET(0xEC77BC0)

namespace RPG::Client {
namespace offsets {
struct MonoTravelShipChannel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71937u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Collider = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::size_t kField_DynamicDuration = 0x28u;
    static constexpr ::std::size_t kField_BackDuration = 0x30u;
    static constexpr ::std::size_t kField_BackDynamicDuration = 0x38u;
    static constexpr ::std::size_t kField_EnterChannelEvent = 0x40u;
    static constexpr ::std::size_t kField_BackEnterChannelEvent = 0x48u;
    static constexpr ::std::size_t kField_SelfEnterChannelEvent = 0x50u;
    static constexpr ::std::size_t kField_SelfBackEnterChannelEvent = 0x58u;
    static constexpr ::std::size_t kField_BFAAPMPOICA = 0x60u;
    static constexpr ::std::size_t kField_AEDAHFNPEPL = 0x64u;
    static constexpr ::std::size_t kField_BGNACBGBMHG = 0x68u;
    static constexpr ::std::size_t kField_JBAHHLGEPOF = 0x78u;
    static constexpr ::std::size_t kField_AIGBJENIMAP = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC783A0u;
    static constexpr ::std::uintptr_t kRva_get_Origin = 0xEC76FA0u;
    static constexpr ::std::uintptr_t kRva_get_P0 = 0xEC77230u;
    static constexpr ::std::uintptr_t kRva_get_P1 = 0xEC772D0u;
    static constexpr ::std::uintptr_t kRva_get_Direction = 0xEC77380u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC77530u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC776B0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerStay = 0xEC77CC0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEC77E40u;
    static constexpr ::std::uintptr_t kRva_PCDDCAGMMDK = 0xEC77A50u;
    static constexpr ::std::uintptr_t kRva_LCBAGPNONDB = 0xEC78100u;
    static constexpr ::std::uintptr_t kRva_DHOJAJPGCMK = 0xEC77590u;
    static constexpr ::std::uintptr_t kRva_DILOEAADMAO = 0xEC78080u;
    static constexpr ::std::uintptr_t kRva_DILOEAADMAO_2 = 0xEC781D0u;
    static constexpr ::std::uintptr_t kRva_IPANNLIMDKE = 0xEC77B00u;
    static constexpr ::std::uintptr_t kRva_CDEOGOBOFLO = 0xEC77BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTravelShipChannel_TypeDefinitionIndex = 71937u;
#pragma pack(push, 1)
class MonoTravelShipChannel : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::CapsuleCollider* Collider; // 0x18
    ::System::Single Duration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* DynamicDuration; // 0x28
    ::System::Single BackDuration; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* BackDynamicDuration; // 0x38
    ::System::String* EnterChannelEvent; // 0x40
    ::System::String* BackEnterChannelEvent; // 0x48
    ::System::String* SelfEnterChannelEvent; // 0x50
    ::System::String* SelfBackEnterChannelEvent; // 0x58
    ::System::Single BFAAPMPOICA; // 0x60
    ::System::Single AEDAHFNPEPL; // 0x64
    ::UnityEngine::Vector3 BGNACBGBMHG; // 0x68
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Transform* JBAHHLGEPOF; // 0x78
    ::RPG::Client::EntityGameObjectConnection* AIGBJENIMAP; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC783A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Origin = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Origin { static constexpr ::std::uintptr_t rva = 0xEC76FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Origin"; using Fn = Fn_get_Origin; };
    ::UnityEngine::Vector3 get_Origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_ORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_P0 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_P0 { static constexpr ::std::uintptr_t rva = 0xEC77230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_P0"; using Fn = Fn_get_P0; };
    ::UnityEngine::Vector3 get_P0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_P1 = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_P1 { static constexpr ::std::uintptr_t rva = 0xEC772D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_P1"; using Fn = Fn_get_P1; };
    ::UnityEngine::Vector3 get_P1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_P1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Direction = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Direction { static constexpr ::std::uintptr_t rva = 0xEC77380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Direction"; using Fn = Fn_get_Direction; };
    ::UnityEngine::Vector3 get_Direction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_DIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_GET_DIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC77530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC776B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerStay = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerStay { static constexpr ::std::uintptr_t rva = 0xEC77CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerStay"; using Fn = Fn_OnTriggerStay; };
    ::System::Void OnTriggerStay(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGERSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEC77E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCDDCAGMMDK = ::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PCDDCAGMMDK { static constexpr ::std::uintptr_t rva = 0xEC77A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDDCAGMMDK"; using Fn = Fn_PCDDCAGMMDK; };
    ::Il2CppObject* PCDDCAGMMDK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_PCDDCAGMMDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_PCDDCAGMMDK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCBAGPNONDB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LCBAGPNONDB { static constexpr ::std::uintptr_t rva = 0xEC78100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBAGPNONDB"; using Fn = Fn_LCBAGPNONDB; };
    ::System::Boolean LCBAGPNONDB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_LCBAGPNONDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_LCBAGPNONDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHOJAJPGCMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHOJAJPGCMK { static constexpr ::std::uintptr_t rva = 0xEC77590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOJAJPGCMK"; using Fn = Fn_DHOJAJPGCMK; };
    ::System::Void DHOJAJPGCMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DHOJAJPGCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DHOJAJPGCMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DILOEAADMAO = ::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_DILOEAADMAO { static constexpr ::std::uintptr_t rva = 0xEC78080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILOEAADMAO"; using Fn = Fn_DILOEAADMAO; };
    ::System::Single DILOEAADMAO(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DILOEAADMAO_2 = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DILOEAADMAO_2 { static constexpr ::std::uintptr_t rva = 0xEC781D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILOEAADMAO"; using Fn = Fn_DILOEAADMAO_2; };
    ::System::Single DILOEAADMAO_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_DILOEAADMAO_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPANNLIMDKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPANNLIMDKE { static constexpr ::std::uintptr_t rva = 0xEC77B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPANNLIMDKE"; using Fn = Fn_IPANNLIMDKE; };
    ::System::Boolean IPANNLIMDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_IPANNLIMDKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_IPANNLIMDKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CDEOGOBOFLO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CDEOGOBOFLO { static constexpr ::std::uintptr_t rva = 0xEC77BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEOGOBOFLO"; using Fn = Fn_CDEOGOBOFLO; };
    ::RPG::GameCore::GameEntity* CDEOGOBOFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CDEOGOBOFLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTRAVELSHIPCHANNEL_CDEOGOBOFLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTravelShipChannel) == 0x88, "MonoTravelShipChannel size mismatch");
static_assert(offsetof(MonoTravelShipChannel, Collider) == 0x18, "MonoTravelShipChannel.Collider offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, Duration) == 0x20, "MonoTravelShipChannel.Duration offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, DynamicDuration) == 0x28, "MonoTravelShipChannel.DynamicDuration offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, BackDuration) == 0x30, "MonoTravelShipChannel.BackDuration offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, BackDynamicDuration) == 0x38, "MonoTravelShipChannel.BackDynamicDuration offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, EnterChannelEvent) == 0x40, "MonoTravelShipChannel.EnterChannelEvent offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, BackEnterChannelEvent) == 0x48, "MonoTravelShipChannel.BackEnterChannelEvent offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, SelfEnterChannelEvent) == 0x50, "MonoTravelShipChannel.SelfEnterChannelEvent offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, SelfBackEnterChannelEvent) == 0x58, "MonoTravelShipChannel.SelfBackEnterChannelEvent offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, BFAAPMPOICA) == 0x60, "MonoTravelShipChannel.BFAAPMPOICA offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, AEDAHFNPEPL) == 0x64, "MonoTravelShipChannel.AEDAHFNPEPL offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, BGNACBGBMHG) == 0x68, "MonoTravelShipChannel.BGNACBGBMHG offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, JBAHHLGEPOF) == 0x78, "MonoTravelShipChannel.JBAHHLGEPOF offset mismatch");
static_assert(offsetof(MonoTravelShipChannel, AIGBJENIMAP) == 0x80, "MonoTravelShipChannel.AIGBJENIMAP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
