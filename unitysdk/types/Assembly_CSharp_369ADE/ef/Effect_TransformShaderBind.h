#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D0D30)
#define RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE0D02F0)
#define RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_UPDATE_OFFSET UNITYSDK_OFFSET(0xE0D03C0)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformShaderBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73763u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NGFFJOCICJD = 0x18u;
    static constexpr ::std::size_t kField_TranslationEnable = 0x24u;
    static constexpr ::std::size_t kField_TranslationBind = 0x28u;
    static constexpr ::std::size_t kField_NCMEPPHLGEG = 0x30u;
    static constexpr ::std::size_t kField_RotationEnable = 0x3Cu;
    static constexpr ::std::size_t kField_RotationBind = 0x40u;
    static constexpr ::std::size_t kField_PEHHBBNAMEH = 0x48u;
    static constexpr ::std::size_t kField_ScaleEnable = 0x54u;
    static constexpr ::std::size_t kField_ScaleBind = 0x58u;
    static constexpr ::std::size_t kField_MOECGMPCECP = 0x60u;
    static constexpr ::std::size_t kField_BMCPFHADPKJ = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D0D30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE0D02F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE0D03C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformShaderBind_TypeDefinitionIndex = 73763u;
#pragma pack(push, 1)
class Effect_TransformShaderBind : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 NGFFJOCICJD; // 0x18
    ::System::Boolean TranslationEnable; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppArray<::System::String*>* TranslationBind; // 0x28
    ::UnityEngine::Vector3 NCMEPPHLGEG; // 0x30
    ::System::Boolean RotationEnable; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::Il2CppArray<::System::String*>* RotationBind; // 0x40
    ::UnityEngine::Vector3 PEHHBBNAMEH; // 0x48
    ::System::Boolean ScaleEnable; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::Il2CppArray<::System::String*>* ScaleBind; // 0x58
    ::Il2CppArray<::UnityEngine::Renderer*>* MOECGMPCECP; // 0x60
    ::UnityEngine::MaterialPropertyBlock* BMCPFHADPKJ; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE0D02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE0D03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMSHADERBIND_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformShaderBind) == 0x70, "Effect_TransformShaderBind size mismatch");
static_assert(offsetof(Effect_TransformShaderBind, NGFFJOCICJD) == 0x18, "Effect_TransformShaderBind.NGFFJOCICJD offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, TranslationEnable) == 0x24, "Effect_TransformShaderBind.TranslationEnable offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, TranslationBind) == 0x28, "Effect_TransformShaderBind.TranslationBind offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, NCMEPPHLGEG) == 0x30, "Effect_TransformShaderBind.NCMEPPHLGEG offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, RotationEnable) == 0x3C, "Effect_TransformShaderBind.RotationEnable offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, RotationBind) == 0x40, "Effect_TransformShaderBind.RotationBind offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, PEHHBBNAMEH) == 0x48, "Effect_TransformShaderBind.PEHHBBNAMEH offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, ScaleEnable) == 0x54, "Effect_TransformShaderBind.ScaleEnable offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, ScaleBind) == 0x58, "Effect_TransformShaderBind.ScaleBind offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, MOECGMPCECP) == 0x60, "Effect_TransformShaderBind.MOECGMPCECP offset mismatch");
static_assert(offsetof(Effect_TransformShaderBind, BMCPFHADPKJ) == 0x68, "Effect_TransformShaderBind.BMCPFHADPKJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
