#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_RECOOKPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9204F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_RecookPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42004u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__volumeCachePresets = 0x10u;
    static constexpr ::std::size_t kField__inputPresets = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9204F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_RecookPreset_TypeDefinitionIndex = 42004u;
#pragma pack(push, 1)
class HEU_RecookPreset : public ::Il2CppObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCachePreset*>* _volumeCachePresets; // 0x10
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputPreset*>* _inputPresets; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9204F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RECOOKPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RECOOKPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_RecookPreset) == 0x20, "HEU_RecookPreset size mismatch");
static_assert(offsetof(HEU_RecookPreset, _volumeCachePresets) == 0x10, "HEU_RecookPreset._volumeCachePresets offset mismatch");
static_assert(offsetof(HEU_RecookPreset, _inputPresets) == 0x18, "HEU_RecookPreset._inputPresets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
