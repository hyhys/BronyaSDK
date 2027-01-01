#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD12420)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_SETOWNER_OFFSET UNITYSDK_OFFSET(0xDCF4A60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDD12300)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xDD12390)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesSelectPanelLightweightBridge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86767u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD12420u;
    static constexpr ::std::uintptr_t kRva_SetOwner = 0xDCF4A60u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDD12300u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xDD12390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesSelectPanelLightweightBridge_TypeDefinitionIndex = 86767u;
#pragma pack(push, 1)
class ChenLingFesSelectPanelLightweightBridge : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl* CFKHNPGEAJA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD12420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwner = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl*, const ::MethodInfo*);
    struct Hook_SetOwner { static constexpr ::std::uintptr_t rva = 0xDCF4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwner"; using Fn = Fn_SetOwner; };
    ::System::Void SetOwner(::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_SETOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameplaySelectPanelControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_SETOWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDD12300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xDD12390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESSELECTPANELLIGHTWEIGHTBRIDGE_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesSelectPanelLightweightBridge) == 0x20, "ChenLingFesSelectPanelLightweightBridge size mismatch");
static_assert(offsetof(ChenLingFesSelectPanelLightweightBridge, CFKHNPGEAJA) == 0x18, "ChenLingFesSelectPanelLightweightBridge.CFKHNPGEAJA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
