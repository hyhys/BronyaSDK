#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_CTOR_OFFSET UNITYSDK_OFFSET(0xEB82330)
#define RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_GET_ISPLAYERENTERED_OFFSET UNITYSDK_OFFSET(0xEB81F00)
#define RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEB820E0)
#define RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xEB822C0)
#define RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_JLDJPLMHIBO_OFFSET UNITYSDK_OFFSET(0xEB821D0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovablePlayerTriggerRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71692u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNMMHOMBNBM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB82330u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerEntered = 0xEB81F00u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEB820E0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xEB822C0u;
    static constexpr ::std::uintptr_t kRva_JLDJPLMHIBO = 0xEB821D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovablePlayerTriggerRegion_TypeDefinitionIndex = 71692u;
#pragma pack(push, 1)
class MonoCurveMovablePlayerTriggerRegion : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::UnityEngine::Collider*>* LNMMHOMBNBM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB82330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerEntered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerEntered { static constexpr ::std::uintptr_t rva = 0xEB81F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerEntered"; using Fn = Fn_get_IsPlayerEntered; };
    ::System::Boolean get_IsPlayerEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_GET_ISPLAYERENTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_GET_ISPLAYERENTERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEB820E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xEB822C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLDJPLMHIBO = ::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_JLDJPLMHIBO { static constexpr ::std::uintptr_t rva = 0xEB821D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDJPLMHIBO"; using Fn = Fn_JLDJPLMHIBO; };
    ::System::Boolean JLDJPLMHIBO(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_JLDJPLMHIBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVABLEPLAYERTRIGGERREGION_JLDJPLMHIBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovablePlayerTriggerRegion) == 0x20, "MonoCurveMovablePlayerTriggerRegion size mismatch");
static_assert(offsetof(MonoCurveMovablePlayerTriggerRegion, LNMMHOMBNBM) == 0x18, "MonoCurveMovablePlayerTriggerRegion.LNMMHOMBNBM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
