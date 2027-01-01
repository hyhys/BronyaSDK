#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GAMEOBJECTTOSCREENPOS_CTOR_OFFSET UNITYSDK_OFFSET(0x17619770)
#define GAMEOBJECTTOSCREENPOS_START_OFFSET UNITYSDK_OFFSET(0x17619090)
#define GAMEOBJECTTOSCREENPOS_UPDATE_OFFSET UNITYSDK_OFFSET(0x176190E0)

namespace offsets {
struct GameObjectToScreenPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posSS = 0x18u;
    static constexpr ::std::size_t kField_OffsetRotation = 0x24u;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17619770u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17619090u;
    static constexpr ::std::uintptr_t kRva_Update = 0x176190E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameObjectToScreenPos_TypeDefinitionIndex = 49150u;
#pragma pack(push, 1)
class GameObjectToScreenPos : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 posSS; // 0x18
    ::UnityEngine::Vector3 OffsetRotation; // 0x24
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17619770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEOBJECTTOSCREENPOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEOBJECTTOSCREENPOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17619090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEOBJECTTOSCREENPOS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEOBJECTTOSCREENPOS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x176190E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEOBJECTTOSCREENPOS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEOBJECTTOSCREENPOS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameObjectToScreenPos) == 0x38, "GameObjectToScreenPos size mismatch");
static_assert(offsetof(GameObjectToScreenPos, posSS) == 0x18, "GameObjectToScreenPos.posSS offset mismatch");
static_assert(offsetof(GameObjectToScreenPos, OffsetRotation) == 0x24, "GameObjectToScreenPos.OffsetRotation offset mismatch");
static_assert(offsetof(GameObjectToScreenPos, PDJGEDNLBKJ) == 0x30, "GameObjectToScreenPos.PDJGEDNLBKJ offset mismatch");
UNITYSDK_DIAG_POP
