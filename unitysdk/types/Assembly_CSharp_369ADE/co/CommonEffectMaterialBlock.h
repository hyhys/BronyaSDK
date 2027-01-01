#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xDE57330)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE57340)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RETRIVEORIGINDATA_OFFSET UNITYSDK_OFFSET(0xDE556D0)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET UNITYSDK_OFFSET(0xDE55800)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_2 UNITYSDK_OFFSET(0xDE55950)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_3 UNITYSDK_OFFSET(0xDE55AE0)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_AWAKE_OFFSET UNITYSDK_OFFSET(0xDE55D60)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RESET_OFFSET UNITYSDK_OFFSET(0xDE55ED0)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE56220)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_LATETICK_OFFSET UNITYSDK_OFFSET(0xDE56720)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDE57170)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDE57200)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDE57290)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PKINKHNAEAD_OFFSET UNITYSDK_OFFSET(0xDE55F20)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PNBFOJJGJLM_OFFSET UNITYSDK_OFFSET(0xDE56B50)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_KFKMMPAONOB_OFFSET UNITYSDK_OFFSET(0xDE56270)
#define RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET UNITYSDK_OFFSET(0xDE568A0)

namespace RPG::Client {
namespace offsets {
struct CommonEffectMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73576u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KValueIsOn = 0x18u;
    static constexpr ::std::size_t kField_PropertyName = 0x20u;
    static constexpr ::std::size_t kField_PropertyID = 0x28u;
    static constexpr ::std::size_t kField_DataType = 0x2Cu;
    static constexpr ::std::size_t kField_FloatData = 0x30u;
    static constexpr ::std::size_t kField_ColorData = 0x34u;
    static constexpr ::std::size_t kField_VectorData = 0x44u;
    static constexpr ::std::size_t kField_MBTargets = 0x58u;
    static constexpr ::std::size_t kField_MaterialPropertySerializeFields = 0x60u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0x68u;
    static constexpr ::std::size_t kField_ANDBPOGGEAN = 0x70u;
    static constexpr ::std::uint32_t kStatic_MKICPHPFJKI = 0x24620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE57330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE57340u;
    static constexpr ::std::uintptr_t kRva_RetriveOriginData = 0xDE556D0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xDE55800u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0xDE55950u;
    static constexpr ::std::uintptr_t kRva_Apply_3 = 0xDE55AE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDE55D60u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDE55ED0u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE56220u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xDE56720u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xDE57170u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDE57200u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDE57290u;
    static constexpr ::std::uintptr_t kRva_PKINKHNAEAD = 0xDE55F20u;
    static constexpr ::std::uintptr_t kRva_PNBFOJJGJLM = 0xDE56B50u;
    static constexpr ::std::uintptr_t kRva_KFKMMPAONOB = 0xDE56270u;
    static constexpr ::std::uintptr_t kRva_FKEEFKCCLKO = 0xDE568A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonEffectMaterialBlock_TypeDefinitionIndex = 73576u;
#pragma pack(push, 1)
class CommonEffectMaterialBlock : public ::UnityEngine::MonoBehaviour {
public:
    using MBItem = ::RPG::Client::CommonEffectMaterialBlock__MBItem;
    ::System::Boolean KValueIsOn; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* PropertyName; // 0x20
    ::System::Int32 PropertyID; // 0x28
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x2C
    ::System::Single FloatData; // 0x30
    ::UnityEngine::Color ColorData; // 0x34
    ::UnityEngine::Vector4 VectorData; // 0x44
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::RPG::Client::CommonEffectMaterialBlock__MBItem*>* MBTargets; // 0x58
    ::Il2CppArray<::RPG::Client::MaterialPropertySerializeFieldTemplate1*>* MaterialPropertySerializeFields; // 0x60
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0x68
    ::System::Boolean ANDBPOGGEAN; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_MKICPHPFJKI() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(CommonEffectMaterialBlock_TypeDefinitionIndex, 0x24620u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE57330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE57340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RetriveOriginData = ::Il2CppObject* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_RetriveOriginData { static constexpr ::std::uintptr_t rva = 0xDE556D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RetriveOriginData"; using Fn = Fn_RetriveOriginData; };
    ::Il2CppObject* RetriveOriginData(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RETRIVEORIGINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RETRIVEORIGINDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xDE55800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::MaterialPropertyBlock* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::RPG::Client::CommonEffectMatBlockType, ::UnityEngine::Vector4, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0xDE55950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::String* a3, ::RPG::Client::CommonEffectMatBlockType a4, ::UnityEngine::Vector4 a5, ::UnityEngine::MaterialPropertyBlock* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::RPG::Client::CommonEffectMatBlockType, ::UnityEngine::Vector4, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Apply_3 = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, ::RPG::Client::CommonEffectMatBlockType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Apply_3 { static constexpr ::std::uintptr_t rva = 0xDE55AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_3; };
    ::System::Void Apply_3(::UnityEngine::Material* a1, ::System::String* a2, ::RPG::Client::CommonEffectMatBlockType a3, ::UnityEngine::Vector4 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::String*, ::RPG::Client::CommonEffectMatBlockType, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_APPLY_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDE55D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDE55ED0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE56220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xDE56720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xDE57170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDE57200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDE57290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKINKHNAEAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKINKHNAEAD { static constexpr ::std::uintptr_t rva = 0xDE55F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKINKHNAEAD"; using Fn = Fn_PKINKHNAEAD; };
    ::System::Void PKINKHNAEAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PKINKHNAEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PKINKHNAEAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNBFOJJGJLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNBFOJJGJLM { static constexpr ::std::uintptr_t rva = 0xDE56B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBFOJJGJLM"; using Fn = Fn_PNBFOJJGJLM; };
    ::System::Void PNBFOJJGJLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PNBFOJJGJLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_PNBFOJJGJLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFKMMPAONOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFKMMPAONOB { static constexpr ::std::uintptr_t rva = 0xDE56270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFKMMPAONOB"; using Fn = Fn_KFKMMPAONOB; };
    ::System::Void KFKMMPAONOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_KFKMMPAONOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_KFKMMPAONOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FKEEFKCCLKO = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKEEFKCCLKO { static constexpr ::std::uintptr_t rva = 0xDE568A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEEFKCCLKO"; using Fn = Fn_FKEEFKCCLKO; };
    ::System::Void FKEEFKCCLKO(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonEffectMaterialBlock) == 0x78, "CommonEffectMaterialBlock size mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, KValueIsOn) == 0x18, "CommonEffectMaterialBlock.KValueIsOn offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, PropertyName) == 0x20, "CommonEffectMaterialBlock.PropertyName offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, PropertyID) == 0x28, "CommonEffectMaterialBlock.PropertyID offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, DataType) == 0x2C, "CommonEffectMaterialBlock.DataType offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, FloatData) == 0x30, "CommonEffectMaterialBlock.FloatData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, ColorData) == 0x34, "CommonEffectMaterialBlock.ColorData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, VectorData) == 0x44, "CommonEffectMaterialBlock.VectorData offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, MBTargets) == 0x58, "CommonEffectMaterialBlock.MBTargets offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, MaterialPropertySerializeFields) == 0x60, "CommonEffectMaterialBlock.MaterialPropertySerializeFields offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, DNCLJJLAFKA) == 0x68, "CommonEffectMaterialBlock.DNCLJJLAFKA offset mismatch");
static_assert(offsetof(CommonEffectMaterialBlock, ANDBPOGGEAN) == 0x70, "CommonEffectMaterialBlock.ANDBPOGGEAN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
