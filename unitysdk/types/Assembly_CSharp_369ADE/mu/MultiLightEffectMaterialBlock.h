#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MultiLightEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xECE2A90)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_START_OFFSET UNITYSDK_OFFSET(0xECE0E30)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xECE1700)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xECE1790)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_LATETICK_OFFSET UNITYSDK_OFFSET(0xECE1820)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xECE2A20)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CEKALFPCCJB_OFFSET UNITYSDK_OFFSET(0xECE10B0)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_DFHFIOLGHCG_OFFSET UNITYSDK_OFFSET(0xECE1AE0)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET UNITYSDK_OFFSET(0xECE2540)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_GET_EMISSIONSTRENGTH3_OFFSET UNITYSDK_OFFSET(0xECE2A70)
#define RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_SET_EMISSIONSTRENGTH3_OFFSET UNITYSDK_OFFSET(0xECE2A80)

namespace RPG::Client {
namespace offsets {
struct MultiLightEffectMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73881u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBTargets = 0x18u;
    static constexpr ::std::size_t kField_KValueIsOn = 0x20u;
    static constexpr ::std::size_t kField_DataType = 0x24u;
    static constexpr ::std::size_t kField_IsSixteenLight = 0x28u;
    static constexpr ::std::size_t kField_EmissionTotalStrength = 0x2Cu;
    static constexpr ::std::size_t kField_EmissionStrength0 = 0x30u;
    static constexpr ::std::size_t kField_EmissionStrength1 = 0x34u;
    static constexpr ::std::size_t kField_EmissionStrength2 = 0x38u;
    static constexpr ::std::size_t kField_m_EmissionStrength3 = 0x3Cu;
    static constexpr ::std::size_t kField_EmissionStrength4 = 0x40u;
    static constexpr ::std::size_t kField_EmissionStrength5 = 0x44u;
    static constexpr ::std::size_t kField_EmissionStrength6 = 0x48u;
    static constexpr ::std::size_t kField_EmissionStrength7 = 0x4Cu;
    static constexpr ::std::size_t kField_EmissionStrength8 = 0x50u;
    static constexpr ::std::size_t kField_EmissionStrength9 = 0x54u;
    static constexpr ::std::size_t kField_EmissionStrength10 = 0x58u;
    static constexpr ::std::size_t kField_EmissionStrength11 = 0x5Cu;
    static constexpr ::std::size_t kField_EmissionStrength12 = 0x60u;
    static constexpr ::std::size_t kField_EmissionStrength13 = 0x64u;
    static constexpr ::std::size_t kField_EmissionStrength14 = 0x68u;
    static constexpr ::std::size_t kField_EmissionStrength15 = 0x6Cu;
    static constexpr ::std::size_t kField_EmissionColor0 = 0x70u;
    static constexpr ::std::size_t kField_EmissionColor1 = 0x80u;
    static constexpr ::std::size_t kField_EmissionColor2 = 0x90u;
    static constexpr ::std::size_t kField_EmissionColor3 = 0xA0u;
    static constexpr ::std::size_t kField_EmissionColor4 = 0xB0u;
    static constexpr ::std::size_t kField_EmissionColor5 = 0xC0u;
    static constexpr ::std::size_t kField_EmissionColor6 = 0xD0u;
    static constexpr ::std::size_t kField_EmissionColor7 = 0xE0u;
    static constexpr ::std::size_t kField_EmissionColor8 = 0xF0u;
    static constexpr ::std::size_t kField_EmissionColor9 = 0x100u;
    static constexpr ::std::size_t kField_EmissionColor10 = 0x110u;
    static constexpr ::std::size_t kField_EmissionColor11 = 0x120u;
    static constexpr ::std::size_t kField_EmissionColor12 = 0x130u;
    static constexpr ::std::size_t kField_EmissionColor13 = 0x140u;
    static constexpr ::std::size_t kField_EmissionColor14 = 0x150u;
    static constexpr ::std::size_t kField_EmissionColor15 = 0x160u;
    static constexpr ::std::size_t kField_ColorData = 0x170u;
    static constexpr ::std::size_t kField_VectorData = 0x180u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0x190u;
    static constexpr ::std::size_t kField_ANDBPOGGEAN = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECE2A90u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECE0E30u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xECE1700u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xECE1790u;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xECE1820u;
    static constexpr int kSlot_LateTick = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xECE2A20u;
    static constexpr ::std::uintptr_t kRva_CEKALFPCCJB = 0xECE10B0u;
    static constexpr ::std::uintptr_t kRva_DFHFIOLGHCG = 0xECE1AE0u;
    static constexpr ::std::uintptr_t kRva_FKEEFKCCLKO = 0xECE2540u;
    static constexpr ::std::uintptr_t kRva_get_EmissionStrength3 = 0xECE2A70u;
    static constexpr ::std::uintptr_t kRva_set_EmissionStrength3 = 0xECE2A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MultiLightEffectMaterialBlock_TypeDefinitionIndex = 73881u;
#pragma pack(push, 1)
class MultiLightEffectMaterialBlock : public ::UnityEngine::MonoBehaviour {
public:
    using MBItem = ::RPG::Client::MultiLightEffectMaterialBlock__MBItem;
    ::Il2CppArray<::RPG::Client::MultiLightEffectMaterialBlock__MBItem*>* MBTargets; // 0x18
    ::System::Boolean KValueIsOn; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::Client::MultiLightEffectMatBlockType DataType; // 0x24
    ::System::Boolean IsSixteenLight; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single EmissionTotalStrength; // 0x2C
    ::System::Single EmissionStrength0; // 0x30
    ::System::Single EmissionStrength1; // 0x34
    ::System::Single EmissionStrength2; // 0x38
    ::System::Single m_EmissionStrength3; // 0x3C
    ::System::Single EmissionStrength4; // 0x40
    ::System::Single EmissionStrength5; // 0x44
    ::System::Single EmissionStrength6; // 0x48
    ::System::Single EmissionStrength7; // 0x4C
    ::System::Single EmissionStrength8; // 0x50
    ::System::Single EmissionStrength9; // 0x54
    ::System::Single EmissionStrength10; // 0x58
    ::System::Single EmissionStrength11; // 0x5C
    ::System::Single EmissionStrength12; // 0x60
    ::System::Single EmissionStrength13; // 0x64
    ::System::Single EmissionStrength14; // 0x68
    ::System::Single EmissionStrength15; // 0x6C
    ::UnityEngine::Color EmissionColor0; // 0x70
    ::UnityEngine::Color EmissionColor1; // 0x80
    ::UnityEngine::Color EmissionColor2; // 0x90
    ::UnityEngine::Color EmissionColor3; // 0xA0
    ::UnityEngine::Color EmissionColor4; // 0xB0
    ::UnityEngine::Color EmissionColor5; // 0xC0
    ::UnityEngine::Color EmissionColor6; // 0xD0
    ::UnityEngine::Color EmissionColor7; // 0xE0
    ::UnityEngine::Color EmissionColor8; // 0xF0
    ::UnityEngine::Color EmissionColor9; // 0x100
    ::UnityEngine::Color EmissionColor10; // 0x110
    ::UnityEngine::Color EmissionColor11; // 0x120
    ::UnityEngine::Color EmissionColor12; // 0x130
    ::UnityEngine::Color EmissionColor13; // 0x140
    ::UnityEngine::Color EmissionColor14; // 0x150
    ::UnityEngine::Color EmissionColor15; // 0x160
    ::UnityEngine::Color ColorData; // 0x170
    ::UnityEngine::Vector4 VectorData; // 0x180
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0x190
    ::System::Boolean ANDBPOGGEAN; // 0x198
    ::std::uint8_t _tail_pad_0x199[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECE2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECE0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xECE1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xECE1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xECE1820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xECE2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKALFPCCJB = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::UnityEngine::Material*, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*);
    struct Hook_CEKALFPCCJB { static constexpr ::std::uintptr_t rva = 0xECE10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKALFPCCJB"; using Fn = Fn_CEKALFPCCJB; };
    ::Il2CppArray<::Il2CppObject*>* CEKALFPCCJB(::UnityEngine::Material* a1, ::RPG::Client::MultiLightEffectMatBlockType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CEKALFPCCJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::UnityEngine::Material*, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_CEKALFPCCJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DFHFIOLGHCG = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DFHFIOLGHCG { static constexpr ::std::uintptr_t rva = 0xECE1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFHFIOLGHCG"; using Fn = Fn_DFHFIOLGHCG; };
    ::System::Void DFHFIOLGHCG(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_DFHFIOLGHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_DFHFIOLGHCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKEEFKCCLKO = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*);
    struct Hook_FKEEFKCCLKO { static constexpr ::std::uintptr_t rva = 0xECE2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKEEFKCCLKO"; using Fn = Fn_FKEEFKCCLKO; };
    ::System::Void FKEEFKCCLKO(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::Il2CppArray<::Il2CppObject*>* a3, ::RPG::Client::MultiLightEffectMatBlockType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_FKEEFKCCLKO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EmissionStrength3 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmissionStrength3 { static constexpr ::std::uintptr_t rva = 0xECE2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmissionStrength3"; using Fn = Fn_get_EmissionStrength3; };
    ::System::Single get_EmissionStrength3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_GET_EMISSIONSTRENGTH3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_GET_EMISSIONSTRENGTH3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmissionStrength3 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EmissionStrength3 { static constexpr ::std::uintptr_t rva = 0xECE2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmissionStrength3"; using Fn = Fn_set_EmissionStrength3; };
    ::System::Void set_EmissionStrength3(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_SET_EMISSIONSTRENGTH3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MULTILIGHTEFFECTMATERIALBLOCK_SET_EMISSIONSTRENGTH3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MultiLightEffectMaterialBlock) == 0x1A0, "MultiLightEffectMaterialBlock size mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, MBTargets) == 0x18, "MultiLightEffectMaterialBlock.MBTargets offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, KValueIsOn) == 0x20, "MultiLightEffectMaterialBlock.KValueIsOn offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, DataType) == 0x24, "MultiLightEffectMaterialBlock.DataType offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, IsSixteenLight) == 0x28, "MultiLightEffectMaterialBlock.IsSixteenLight offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionTotalStrength) == 0x2C, "MultiLightEffectMaterialBlock.EmissionTotalStrength offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength0) == 0x30, "MultiLightEffectMaterialBlock.EmissionStrength0 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength1) == 0x34, "MultiLightEffectMaterialBlock.EmissionStrength1 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength2) == 0x38, "MultiLightEffectMaterialBlock.EmissionStrength2 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, m_EmissionStrength3) == 0x3C, "MultiLightEffectMaterialBlock.m_EmissionStrength3 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength4) == 0x40, "MultiLightEffectMaterialBlock.EmissionStrength4 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength5) == 0x44, "MultiLightEffectMaterialBlock.EmissionStrength5 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength6) == 0x48, "MultiLightEffectMaterialBlock.EmissionStrength6 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength7) == 0x4C, "MultiLightEffectMaterialBlock.EmissionStrength7 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength8) == 0x50, "MultiLightEffectMaterialBlock.EmissionStrength8 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength9) == 0x54, "MultiLightEffectMaterialBlock.EmissionStrength9 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength10) == 0x58, "MultiLightEffectMaterialBlock.EmissionStrength10 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength11) == 0x5C, "MultiLightEffectMaterialBlock.EmissionStrength11 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength12) == 0x60, "MultiLightEffectMaterialBlock.EmissionStrength12 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength13) == 0x64, "MultiLightEffectMaterialBlock.EmissionStrength13 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength14) == 0x68, "MultiLightEffectMaterialBlock.EmissionStrength14 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionStrength15) == 0x6C, "MultiLightEffectMaterialBlock.EmissionStrength15 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor0) == 0x70, "MultiLightEffectMaterialBlock.EmissionColor0 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor1) == 0x80, "MultiLightEffectMaterialBlock.EmissionColor1 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor2) == 0x90, "MultiLightEffectMaterialBlock.EmissionColor2 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor3) == 0xA0, "MultiLightEffectMaterialBlock.EmissionColor3 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor4) == 0xB0, "MultiLightEffectMaterialBlock.EmissionColor4 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor5) == 0xC0, "MultiLightEffectMaterialBlock.EmissionColor5 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor6) == 0xD0, "MultiLightEffectMaterialBlock.EmissionColor6 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor7) == 0xE0, "MultiLightEffectMaterialBlock.EmissionColor7 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor8) == 0xF0, "MultiLightEffectMaterialBlock.EmissionColor8 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor9) == 0x100, "MultiLightEffectMaterialBlock.EmissionColor9 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor10) == 0x110, "MultiLightEffectMaterialBlock.EmissionColor10 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor11) == 0x120, "MultiLightEffectMaterialBlock.EmissionColor11 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor12) == 0x130, "MultiLightEffectMaterialBlock.EmissionColor12 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor13) == 0x140, "MultiLightEffectMaterialBlock.EmissionColor13 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor14) == 0x150, "MultiLightEffectMaterialBlock.EmissionColor14 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, EmissionColor15) == 0x160, "MultiLightEffectMaterialBlock.EmissionColor15 offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, ColorData) == 0x170, "MultiLightEffectMaterialBlock.ColorData offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, VectorData) == 0x180, "MultiLightEffectMaterialBlock.VectorData offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, DNCLJJLAFKA) == 0x190, "MultiLightEffectMaterialBlock.DNCLJJLAFKA offset mismatch");
static_assert(offsetof(MultiLightEffectMaterialBlock, ANDBPOGGEAN) == 0x198, "MultiLightEffectMaterialBlock.ANDBPOGGEAN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
