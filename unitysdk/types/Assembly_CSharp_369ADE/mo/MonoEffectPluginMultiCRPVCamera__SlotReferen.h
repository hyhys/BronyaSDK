#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_SLOTREFERENCETRANSFORMGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xEC08F80)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73258u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Transforms = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC08F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup_TypeDefinitionIndex = 73258u;
#pragma pack(push, 1)
class MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* Transforms; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC08F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_SLOTREFERENCETRANSFORMGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINMULTICRPVCAMERA_SLOTREFERENCETRANSFORMGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup) == 0x18, "MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup size mismatch");
static_assert(offsetof(MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup, Transforms) == 0x10, "MonoEffectPluginMultiCRPVCamera__SlotReferenceTransformGroup.Transforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
