#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_DEFORMATIONMARK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC3CEE0)
#define RPG_CUSTOMRP_DEFORMATIONMARK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC3D0E0)
#define RPG_CUSTOMRP_DEFORMATIONMARK_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC3CF00)
#define RPG_CUSTOMRP_DEFORMATIONMARK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC3D0D0)
#define RPG_CUSTOMRP_DEFORMATIONMARK_APPLYSETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC3CF10)

namespace RPG::CustomRP {
namespace offsets {
struct DeformationMark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39304u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CastDeformation = 0x18u;
    static constexpr ::std::size_t kField_ReceiveDeformation = 0x19u;
    static constexpr ::std::size_t kField_TerrainLayerHeightScale1 = 0x1Cu;
    static constexpr ::std::size_t kField_TerrainLayerHeightScale2 = 0x20u;
    static constexpr ::std::size_t kField_TerrainLayerHeightScale3 = 0x24u;
    static constexpr ::std::size_t kField_m_InstanceId = 0x28u;
    static constexpr ::std::uint32_t kStatic_HeightScaleId = 0xD80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC3CEE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC3D0E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC3CF00u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC3D0D0u;
    static constexpr ::std::uintptr_t kRva_ApplySettings = 0x1EC3CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationMark_TypeDefinitionIndex = 39304u;
#pragma pack(push, 1)
class DeformationMark : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean CastDeformation; // 0x18
    ::System::Boolean ReceiveDeformation; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single TerrainLayerHeightScale1; // 0x1C
    ::System::Single TerrainLayerHeightScale2; // 0x20
    ::System::Single TerrainLayerHeightScale3; // 0x24
    ::System::Int32 m_InstanceId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HeightScaleId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DeformationMark_TypeDefinitionIndex, 0xD80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC3CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC3D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC3CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC3D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplySettings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplySettings { static constexpr ::std::uintptr_t rva = 0x1EC3CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySettings"; using Fn = Fn_ApplySettings; };
    ::System::Void ApplySettings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEFORMATIONMARK_APPLYSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEFORMATIONMARK_APPLYSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationMark) == 0x30, "DeformationMark size mismatch");
static_assert(offsetof(DeformationMark, CastDeformation) == 0x18, "DeformationMark.CastDeformation offset mismatch");
static_assert(offsetof(DeformationMark, ReceiveDeformation) == 0x19, "DeformationMark.ReceiveDeformation offset mismatch");
static_assert(offsetof(DeformationMark, TerrainLayerHeightScale1) == 0x1C, "DeformationMark.TerrainLayerHeightScale1 offset mismatch");
static_assert(offsetof(DeformationMark, TerrainLayerHeightScale2) == 0x20, "DeformationMark.TerrainLayerHeightScale2 offset mismatch");
static_assert(offsetof(DeformationMark, TerrainLayerHeightScale3) == 0x24, "DeformationMark.TerrainLayerHeightScale3 offset mismatch");
static_assert(offsetof(DeformationMark, m_InstanceId) == 0x28, "DeformationMark.m_InstanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
