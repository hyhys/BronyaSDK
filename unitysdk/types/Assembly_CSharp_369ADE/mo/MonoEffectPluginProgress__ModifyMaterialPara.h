#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0D990)
#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC0D9A0)
#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xEC0D460)
#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_AJAKNGPDHEN_OFFSET UNITYSDK_OFFSET(0xEC0D7F0)
#define RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_BICKNMHHGOC_OFFSET UNITYSDK_OFFSET(0xEC0D630)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginProgress__ModifyMaterialParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73276u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRender = 0x10u;
    static constexpr ::std::size_t kField_TargetMaterialIndex = 0x18u;
    static constexpr ::std::size_t kField_DataType = 0x1Cu;
    static constexpr ::std::size_t kField_PropertyName = 0x20u;
    static constexpr ::std::size_t kField_FloatDataOnBegin = 0x28u;
    static constexpr ::std::size_t kField_FloatDataOnEnd = 0x2Cu;
    static constexpr ::std::size_t kField_ColorDataOnBegin = 0x30u;
    static constexpr ::std::size_t kField_ColorDataOnEnd = 0x40u;
    static constexpr ::std::size_t kField_VectorDataOnBegin = 0x50u;
    static constexpr ::std::size_t kField_VectorDataOnEnd = 0x60u;
    static constexpr ::std::uint32_t kStatic_s_PropertyIDCache = 0x6E310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0D990u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC0D9A0u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xEC0D460u;
    static constexpr ::std::uintptr_t kRva_AJAKNGPDHEN = 0xEC0D7F0u;
    static constexpr ::std::uintptr_t kRva_BICKNMHHGOC = 0xEC0D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginProgress__ModifyMaterialParam_TypeDefinitionIndex = 73276u;
#pragma pack(push, 1)
class MonoEffectPluginProgress__ModifyMaterialParam : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* TargetRender; // 0x10
    ::System::Int32 TargetMaterialIndex; // 0x18
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x1C
    ::System::String* PropertyName; // 0x20
    ::System::Single FloatDataOnBegin; // 0x28
    ::System::Single FloatDataOnEnd; // 0x2C
    ::UnityEngine::Color ColorDataOnBegin; // 0x30
    ::UnityEngine::Color ColorDataOnEnd; // 0x40
    ::UnityEngine::Vector4 VectorDataOnBegin; // 0x50
    ::UnityEngine::Vector4 VectorDataOnEnd; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::Int32>** StaticGet_s_PropertyIDCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginProgress__ModifyMaterialParam_TypeDefinitionIndex, 0x6E310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC0D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xEC0D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJAKNGPDHEN = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AJAKNGPDHEN { static constexpr ::std::uintptr_t rva = 0xEC0D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJAKNGPDHEN"; using Fn = Fn_AJAKNGPDHEN; };
    static ::System::Int32 AJAKNGPDHEN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_AJAKNGPDHEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_AJAKNGPDHEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BICKNMHHGOC = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_BICKNMHHGOC { static constexpr ::std::uintptr_t rva = 0xEC0D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BICKNMHHGOC"; using Fn = Fn_BICKNMHHGOC; };
    ::System::Void BICKNMHHGOC(::UnityEngine::Material* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_BICKNMHHGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPROGRESS_MODIFYMATERIALPARAM_BICKNMHHGOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginProgress__ModifyMaterialParam) == 0x70, "MonoEffectPluginProgress__ModifyMaterialParam size mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, TargetRender) == 0x10, "MonoEffectPluginProgress__ModifyMaterialParam.TargetRender offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, TargetMaterialIndex) == 0x18, "MonoEffectPluginProgress__ModifyMaterialParam.TargetMaterialIndex offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, DataType) == 0x1C, "MonoEffectPluginProgress__ModifyMaterialParam.DataType offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, PropertyName) == 0x20, "MonoEffectPluginProgress__ModifyMaterialParam.PropertyName offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, FloatDataOnBegin) == 0x28, "MonoEffectPluginProgress__ModifyMaterialParam.FloatDataOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, FloatDataOnEnd) == 0x2C, "MonoEffectPluginProgress__ModifyMaterialParam.FloatDataOnEnd offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, ColorDataOnBegin) == 0x30, "MonoEffectPluginProgress__ModifyMaterialParam.ColorDataOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, ColorDataOnEnd) == 0x40, "MonoEffectPluginProgress__ModifyMaterialParam.ColorDataOnEnd offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, VectorDataOnBegin) == 0x50, "MonoEffectPluginProgress__ModifyMaterialParam.VectorDataOnBegin offset mismatch");
static_assert(offsetof(MonoEffectPluginProgress__ModifyMaterialParam, VectorDataOnEnd) == 0x60, "MonoEffectPluginProgress__ModifyMaterialParam.VectorDataOnEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
