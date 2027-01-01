#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xEB82A00)
#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_GET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xEB82370)
#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CONSUMEHITANYCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEB82550)
#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB826E0)
#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEB82980)
#define RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_JLDJPLMHIBO_OFFSET UNITYSDK_OFFSET(0xEB82870)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovableTriggerRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71693u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOLADABDIHC = 0x18u;
    static constexpr ::std::size_t kField_ODBPIGIJMFL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB82A00u;
    static constexpr ::std::uintptr_t kRva_get_IsBlocked = 0xEB82370u;
    static constexpr ::std::uintptr_t kRva_ConsumeHitAnyCollider = 0xEB82550u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB826E0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEB82980u;
    static constexpr ::std::uintptr_t kRva_JLDJPLMHIBO = 0xEB82870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovableTriggerRegion_TypeDefinitionIndex = 71693u;
#pragma pack(push, 1)
class MonoCurveMovableTriggerRegion : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Collider*>* NOLADABDIHC; // 0x18
    ::Il2CppList<::UnityEngine::Collider*>* ODBPIGIJMFL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB82A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlocked { static constexpr ::std::uintptr_t rva = 0xEB82370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlocked"; using Fn = Fn_get_IsBlocked; };
    ::System::Boolean get_IsBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_GET_ISBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_GET_ISBLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeHitAnyCollider = ::System::Boolean (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ConsumeHitAnyCollider { static constexpr ::std::uintptr_t rva = 0xEB82550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeHitAnyCollider"; using Fn = Fn_ConsumeHitAnyCollider; };
    ::System::Boolean ConsumeHitAnyCollider(::System::Boolean* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CONSUMEHITANYCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_CONSUMEHITANYCOLLIDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB826E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEB82980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLDJPLMHIBO = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_JLDJPLMHIBO { static constexpr ::std::uintptr_t rva = 0xEB82870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDJPLMHIBO"; using Fn = Fn_JLDJPLMHIBO; };
    ::System::Boolean JLDJPLMHIBO(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_JLDJPLMHIBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLETRIGGERREGION_JLDJPLMHIBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovableTriggerRegion) == 0x28, "MonoCurveMovableTriggerRegion size mismatch");
static_assert(offsetof(MonoCurveMovableTriggerRegion, NOLADABDIHC) == 0x18, "MonoCurveMovableTriggerRegion.NOLADABDIHC offset mismatch");
static_assert(offsetof(MonoCurveMovableTriggerRegion, ODBPIGIJMFL) == 0x20, "MonoCurveMovableTriggerRegion.ODBPIGIJMFL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
