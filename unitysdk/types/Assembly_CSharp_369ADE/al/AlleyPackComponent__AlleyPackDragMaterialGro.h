#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xD56BA80)
#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD56BAC0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackDragMaterialGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77481u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedMaterials = 0x10u;
    static constexpr ::std::size_t kField_GreenMaterials = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD56BA80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD56BAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackComponent__AlleyPackDragMaterialGroup_TypeDefinitionIndex = 77481u;
#pragma pack(push, 1)
class AlleyPackComponent__AlleyPackDragMaterialGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Material*>* RedMaterials; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* GreenMaterials; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD56BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD56BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKCOMPONENT_ALLEYPACKDRAGMATERIALGROUP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackComponent__AlleyPackDragMaterialGroup) == 0x20, "AlleyPackComponent__AlleyPackDragMaterialGroup size mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragMaterialGroup, RedMaterials) == 0x10, "AlleyPackComponent__AlleyPackDragMaterialGroup.RedMaterials offset mismatch");
static_assert(offsetof(AlleyPackComponent__AlleyPackDragMaterialGroup, GreenMaterials) == 0x18, "AlleyPackComponent__AlleyPackDragMaterialGroup.GreenMaterials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
