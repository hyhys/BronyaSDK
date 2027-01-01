#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKRENDERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD56B1C0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackRenderData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77482u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedMaterials = 0x10u;
    static constexpr ::std::size_t kField_OriginMaterials = 0x18u;
    static constexpr ::std::size_t kField_Renderer = 0x20u;
    static constexpr ::std::size_t kField_GreenMaterials = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD56B1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackComponent__AlleyPackRenderData_TypeDefinitionIndex = 77482u;
#pragma pack(push, 1)
class AlleyPackComponent__AlleyPackRenderData : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* RedMaterials; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* OriginMaterials; // 0x18
    ::UnityEngine::Renderer* Renderer; // 0x20
    ::Il2CppArray<::UnityEngine::Material*>* GreenMaterials; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD56B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKRENDERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKRENDERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackComponent__AlleyPackRenderData) == 0x30, "AlleyPackComponent__AlleyPackRenderData size mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackRenderData, RedMaterials) == 0x10, "AlleyPackComponent__AlleyPackRenderData.RedMaterials offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackRenderData, OriginMaterials) == 0x18, "AlleyPackComponent__AlleyPackRenderData.OriginMaterials offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackRenderData, Renderer) == 0x20, "AlleyPackComponent__AlleyPackRenderData.Renderer offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackRenderData, GreenMaterials) == 0x28, "AlleyPackComponent__AlleyPackRenderData.GreenMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
