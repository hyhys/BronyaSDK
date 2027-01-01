#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ICEMACHINEPLANESHAKE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7164B0)
#define RPG_CLIENT_ICEMACHINEPLANESHAKE_STARTSHAKE_OFFSET UNITYSDK_OFFSET(0xE716060)
#define RPG_CLIENT_ICEMACHINEPLANESHAKE_STOPSHAKE_OFFSET UNITYSDK_OFFSET(0xE7161B0)
#define RPG_CLIENT_ICEMACHINEPLANESHAKE_AWAKE_OFFSET UNITYSDK_OFFSET(0xE716230)
#define RPG_CLIENT_ICEMACHINEPLANESHAKE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE7162C0)
#define RPG_CLIENT_ICEMACHINEPLANESHAKE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE716420)

namespace RPG::Client {
namespace offsets {
struct IceMachinePlaneShake_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62753u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisualRoot = 0x18u;
    static constexpr ::std::size_t kField_Amplitude = 0x20u;
    static constexpr ::std::size_t kField_Frequency = 0x24u;
    static constexpr ::std::size_t kField_NDOCDOGOIID = 0x28u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x34u;
    static constexpr ::std::size_t kField_FIECBDKDOMO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7164B0u;
    static constexpr ::std::uintptr_t kRva_StartShake = 0xE716060u;
    static constexpr ::std::uintptr_t kRva_StopShake = 0xE7161B0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE716230u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE7162C0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE716420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IceMachinePlaneShake_TypeDefinitionIndex = 62753u;
#pragma pack(push, 1)
class IceMachinePlaneShake : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* VisualRoot; // 0x18
    ::System::Single Amplitude; // 0x20
    ::System::Single Frequency; // 0x24
    ::UnityEngine::Vector3 NDOCDOGOIID; // 0x28
    ::System::Single KBDPMBDJIOF; // 0x34
    ::System::Boolean FIECBDKDOMO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7164B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartShake { static constexpr ::std::uintptr_t rva = 0xE716060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartShake"; using Fn = Fn_StartShake; };
    ::System::Void StartShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_STARTSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_STARTSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopShake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopShake { static constexpr ::std::uintptr_t rva = 0xE7161B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopShake"; using Fn = Fn_StopShake; };
    ::System::Void StopShake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_STOPSHAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_STOPSHAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE716230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE7162C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE716420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ICEMACHINEPLANESHAKE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ICEMACHINEPLANESHAKE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IceMachinePlaneShake) == 0x40, "IceMachinePlaneShake size mismatch");
static_assert(offsetof(IceMachinePlaneShake, VisualRoot) == 0x18, "IceMachinePlaneShake.VisualRoot offset mismatch");
static_assert(offsetof(IceMachinePlaneShake, Amplitude) == 0x20, "IceMachinePlaneShake.Amplitude offset mismatch");
static_assert(offsetof(IceMachinePlaneShake, Frequency) == 0x24, "IceMachinePlaneShake.Frequency offset mismatch");
static_assert(offsetof(IceMachinePlaneShake, NDOCDOGOIID) == 0x28, "IceMachinePlaneShake.NDOCDOGOIID offset mismatch");
static_assert(offsetof(IceMachinePlaneShake, KBDPMBDJIOF) == 0x34, "IceMachinePlaneShake.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(IceMachinePlaneShake, FIECBDKDOMO) == 0x38, "IceMachinePlaneShake.FIECBDKDOMO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
