#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2C960)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_START_OFFSET UNITYSDK_OFFSET(0xEC2C3F0)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC2C560)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONMOVE_OFFSET UNITYSDK_OFFSET(0xEC2C6D0)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ELMMLLDNNAO_OFFSET UNITYSDK_OFFSET(0xEC2C750)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_JOACGNDEHOE_OFFSET UNITYSDK_OFFSET(0xEC2C7F0)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_HPNHBGEOGPO_OFFSET UNITYSDK_OFFSET(0xEC2C840)
#define RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_FDBDECPJEKF_OFFSET UNITYSDK_OFFSET(0xEC2C910)

namespace RPG::Client {
namespace offsets {
struct MonoEraFlipperSearchLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72112u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwipeMinDistance = 0x18u;
    static constexpr ::std::size_t kField_NFPKMFGMCIC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2C960u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEC2C3F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC2C560u;
    static constexpr ::std::uintptr_t kRva_OnMove = 0xEC2C6D0u;
    static constexpr int kSlot_OnMove = 4;
    static constexpr ::std::uintptr_t kRva_ELMMLLDNNAO = 0xEC2C750u;
    static constexpr ::std::uintptr_t kRva_JOACGNDEHOE = 0xEC2C7F0u;
    static constexpr ::std::uintptr_t kRva_HPNHBGEOGPO = 0xEC2C840u;
    static constexpr ::std::uintptr_t kRva_FDBDECPJEKF = 0xEC2C910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEraFlipperSearchLight_TypeDefinitionIndex = 72112u;
#pragma pack(push, 1)
class MonoEraFlipperSearchLight : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single SwipeMinDistance; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::MOIOIIICKOI* NFPKMFGMCIC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEC2C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC2C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMove = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_OnMove { static constexpr ::std::uintptr_t rva = 0xEC2C6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnMove"; using Fn = Fn_OnMove; };
    ::System::Void OnMove(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ONMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMove(::UnityEngine::EventSystems::AxisEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ELMMLLDNNAO = ::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*);
    struct Hook_ELMMLLDNNAO { static constexpr ::std::uintptr_t rva = 0xEC2C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMMLLDNNAO"; using Fn = Fn_ELMMLLDNNAO; };
    ::System::Void ELMMLLDNNAO(::UnityEngine::EventSystems::AxisEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ELMMLLDNNAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::AxisEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_ELMMLLDNNAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOACGNDEHOE = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_JOACGNDEHOE { static constexpr ::std::uintptr_t rva = 0xEC2C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOACGNDEHOE"; using Fn = Fn_JOACGNDEHOE; };
    ::System::Void JOACGNDEHOE(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_JOACGNDEHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_JOACGNDEHOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPNHBGEOGPO = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_HPNHBGEOGPO { static constexpr ::std::uintptr_t rva = 0xEC2C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNHBGEOGPO"; using Fn = Fn_HPNHBGEOGPO; };
    ::System::Void HPNHBGEOGPO(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_HPNHBGEOGPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_HPNHBGEOGPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDBDECPJEKF = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_FDBDECPJEKF { static constexpr ::std::uintptr_t rva = 0xEC2C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDBDECPJEKF"; using Fn = Fn_FDBDECPJEKF; };
    ::System::Void FDBDECPJEKF(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_FDBDECPJEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOERAFLIPPERSEARCHLIGHT_FDBDECPJEKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEraFlipperSearchLight) == 0x28, "MonoEraFlipperSearchLight size mismatch");
static_assert(offsetof(MonoEraFlipperSearchLight, SwipeMinDistance) == 0x18, "MonoEraFlipperSearchLight.SwipeMinDistance offset mismatch");
static_assert(offsetof(MonoEraFlipperSearchLight, NFPKMFGMCIC) == 0x20, "MonoEraFlipperSearchLight.NFPKMFGMCIC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
