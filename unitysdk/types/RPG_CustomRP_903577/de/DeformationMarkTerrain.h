#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3D340)
#define RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC3D120)
#define RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC3D290)
#define RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_APPLYSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC3D1D0)

namespace RPG::CustomRP {
namespace offsets {
struct DeformationMarkTerrain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39305u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReceiveDeformation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3D340u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC3D120u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC3D290u;
    static constexpr ::std::uintptr_t kRva_ApplySettings = 0x1EC3D1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationMarkTerrain_TypeDefinitionIndex = 39305u;
#pragma pack(push, 1)
class DeformationMarkTerrain : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean ReceiveDeformation; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC3D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC3D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplySettings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplySettings { static constexpr ::std::uintptr_t rva = 0x1EC3D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySettings"; using Fn = Fn_ApplySettings; };
    ::System::Void ApplySettings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_APPLYSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARKTERRAIN_APPLYSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationMarkTerrain) == 0x20, "DeformationMarkTerrain size mismatch");
static_assert(offsetof(DeformationMarkTerrain, ReceiveDeformation) == 0x18, "DeformationMarkTerrain.ReceiveDeformation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
