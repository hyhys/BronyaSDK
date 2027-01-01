#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKMATREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD57DC60)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackMatReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77514u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_originMaterials = 0x18u;
    static constexpr ::std::size_t kField_redMaterials = 0x20u;
    static constexpr ::std::size_t kField_greenMaterials = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57DC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackMatReference_TypeDefinitionIndex = 77514u;
#pragma pack(push, 1)
class AlleyPackMatReference : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Material*>* originMaterials; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* redMaterials; // 0x20
    ::Il2CppArray<::UnityEngine::Material*>* greenMaterials; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKMATREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKMATREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackMatReference) == 0x30, "AlleyPackMatReference size mismatch");
static_assert(offsetof(AlleyPackMatReference, originMaterials) == 0x18, "AlleyPackMatReference.originMaterials offset mismatch");
static_assert(offsetof(AlleyPackMatReference, redMaterials) == 0x20, "AlleyPackMatReference.redMaterials offset mismatch");
static_assert(offsetof(AlleyPackMatReference, greenMaterials) == 0x28, "AlleyPackMatReference.greenMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
