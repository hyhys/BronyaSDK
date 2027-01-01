#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xD57DC70)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xD571F60)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CHECKBOUNDINTERSECT_OFFSET UNITYSDK_OFFSET(0xD5738F0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackShipCollisionComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77488u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLJOMELBBMM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57DC70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD571F60u;
    static constexpr ::std::uintptr_t kRva_CheckBoundIntersect = 0xD5738F0u;
    static constexpr int kSlot_CheckBoundIntersect = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackShipCollisionComponent_TypeDefinitionIndex = 77488u;
#pragma pack(push, 1)
class AlleyPackShipCollisionComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* MLJOMELBBMM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD571F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckBoundIntersect = ::Il2CppObject* (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_CheckBoundIntersect { static constexpr ::std::uintptr_t rva = 0xD5738F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CheckBoundIntersect"; using Fn = Fn_CheckBoundIntersect; };
    ::Il2CppObject* CheckBoundIntersect(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CHECKBOUNDINTERSECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKSHIPCOLLISIONCOMPONENT_CHECKBOUNDINTERSECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CheckBoundIntersect(::UnityEngine::Bounds a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackShipCollisionComponent) == 0x20, "AlleyPackShipCollisionComponent size mismatch");
static_assert(offsetof(AlleyPackShipCollisionComponent, MLJOMELBBMM) == 0x18, "AlleyPackShipCollisionComponent.MLJOMELBBMM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
