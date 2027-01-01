#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_LIGHTCONTROLDATAPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56E80)

namespace ScenenLightManager {
namespace offsets {
struct LightControlDataPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightId = 0x10u;
    static constexpr ::std::size_t kField_lightControlId = 0x14u;
    static constexpr ::std::size_t kField_position = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightControlDataPair_TypeDefinitionIndex = 51090u;
#pragma pack(push, 1)
class LightControlDataPair : public ::Il2CppObject {
public:
    ::System::Int32 lightId; // 0x10
    ::System::Int32 lightControlId; // 0x14
    ::UnityEngine::Vector3 position; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LIGHTCONTROLDATAPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LIGHTCONTROLDATAPAIR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightControlDataPair) == 0x28, "LightControlDataPair size mismatch");
static_assert(offsetof(LightControlDataPair, lightId) == 0x10, "LightControlDataPair.lightId offset mismatch");
static_assert(offsetof(LightControlDataPair, lightControlId) == 0x14, "LightControlDataPair.lightControlId offset mismatch");
static_assert(offsetof(LightControlDataPair, position) == 0x18, "LightControlDataPair.position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
