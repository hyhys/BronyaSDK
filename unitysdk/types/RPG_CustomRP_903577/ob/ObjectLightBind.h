#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_OBJECTLIGHTBIND_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC49350)
#define RPG_CUSTOMRP_OBJECTLIGHTBIND_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC49340)

namespace RPG::CustomRP {
namespace offsets {
struct ObjectLightBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_targetLight = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC49350u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC49340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectLightBind_TypeDefinitionIndex = 39229u;
#pragma pack(push, 1)
class ObjectLightBind : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* entity; // 0x18
    ::UnityEngine::Light* targetLight; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC49350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OBJECTLIGHTBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OBJECTLIGHTBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC49340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_OBJECTLIGHTBIND_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_OBJECTLIGHTBIND_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectLightBind) == 0x28, "ObjectLightBind size mismatch");
static_assert(offsetof(ObjectLightBind, entity) == 0x18, "ObjectLightBind.entity offset mismatch");
static_assert(offsetof(ObjectLightBind, targetLight) == 0x20, "ObjectLightBind.targetLight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
