#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8AA40)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8AA50)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC8A950)
#define RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_LAYERS_OFFSET UNITYSDK_OFFSET(0x1EC8AAA0)

namespace RPG::CustomRP {
namespace offsets {
struct VolumetricCloudMgr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39324u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__layers = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_instance = 0x7790u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC8AA40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8AA50u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1EC8A950u;
    static constexpr ::std::uintptr_t kRva_get_Layers = 0x1EC8AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricCloudMgr_TypeDefinitionIndex = 39324u;
#pragma pack(push, 1)
class VolumetricCloudMgr : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::CustomRP::VolumetricCloudLayer*>* _layers; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::VolumetricCloudMgr** StaticGet_s_instance() noexcept {
        return reinterpret_cast<::RPG::CustomRP::VolumetricCloudMgr**>(::Il2CppClass::GetStaticFieldFromIndex(VolumetricCloudMgr_TypeDefinitionIndex, 0x7790u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC8AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::CustomRP::VolumetricCloudMgr* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1EC8A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::CustomRP::VolumetricCloudMgr* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::VolumetricCloudMgr* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Layers = ::Il2CppList<::RPG::CustomRP::VolumetricCloudLayer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layers { static constexpr ::std::uintptr_t rva = 0x1EC8AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layers"; using Fn = Fn_get_Layers; };
    ::Il2CppList<::RPG::CustomRP::VolumetricCloudLayer*>* get_Layers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_LAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::CustomRP::VolumetricCloudLayer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICCLOUDMGR_GET_LAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricCloudMgr) == 0x18, "VolumetricCloudMgr size mismatch");
static_assert(offsetof(VolumetricCloudMgr, _layers) == 0x10, "VolumetricCloudMgr._layers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
