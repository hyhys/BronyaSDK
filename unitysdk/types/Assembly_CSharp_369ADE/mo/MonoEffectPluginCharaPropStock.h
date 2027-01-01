#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF5540)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_INIT_OFFSET UNITYSDK_OFFSET(0xEBF4A90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBF4B30)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBF5420)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropStock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73156u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableStock = 0x40u;
    static constexpr ::std::size_t kField_Toggle_StockRangeTex = 0x41u;
    static constexpr ::std::size_t kField_m_StockRangeTex = 0x48u;
    static constexpr ::std::size_t kField_Toggle_StockRangeTexScale = 0x50u;
    static constexpr ::std::size_t kField_m_StockRangeTexScale = 0x54u;
    static constexpr ::std::size_t kField_Toggle_StockRangeTexOffset = 0x5Cu;
    static constexpr ::std::size_t kField_m_StockRangeTexOffset = 0x60u;
    static constexpr ::std::size_t kField_Toggle_StockTransparency = 0x68u;
    static constexpr ::std::size_t kField_Toggle_Stockcolor = 0x69u;
    static constexpr ::std::size_t kField_m_Stockcolor = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_StockDarkcolor = 0x7Cu;
    static constexpr ::std::size_t kField_m_StockDarkcolor = 0x80u;
    static constexpr ::std::size_t kField_Toggle_StockPower = 0x90u;
    static constexpr ::std::size_t kField_m_StockPower = 0x94u;
    static constexpr ::std::size_t kField_Toggle_StockDarkWidth = 0x98u;
    static constexpr ::std::size_t kField_m_StockDarkWidth = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_StockSP = 0xA0u;
    static constexpr ::std::size_t kField_m_StockSP = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_StockPower1 = 0xA8u;
    static constexpr ::std::size_t kField_m_StockPower1 = 0xACu;
    static constexpr ::std::size_t kField_Toggle_StockRoughness = 0xB0u;
    static constexpr ::std::size_t kField_m_StockRoughness = 0xB4u;
    static constexpr ::std::size_t kField_Toggle_StockThickness = 0xB8u;
    static constexpr ::std::size_t kField_m_StockThickness = 0xBCu;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0xC0u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0xC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF5540u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBF4A90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBF4B30u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBF5420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropStock_TypeDefinitionIndex = 73156u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropStock : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_EnableStock; // 0x40
    ::System::Boolean Toggle_StockRangeTex; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::Texture2D* m_StockRangeTex; // 0x48
    ::System::Boolean Toggle_StockRangeTexScale; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 m_StockRangeTexScale; // 0x54
    ::System::Boolean Toggle_StockRangeTexOffset; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector2 m_StockRangeTexOffset; // 0x60
    ::System::Boolean Toggle_StockTransparency; // 0x68
    ::System::Boolean Toggle_Stockcolor; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::UnityEngine::Color m_Stockcolor; // 0x6C
    ::System::Boolean Toggle_StockDarkcolor; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color m_StockDarkcolor; // 0x80
    ::System::Boolean Toggle_StockPower; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_StockPower; // 0x94
    ::System::Boolean Toggle_StockDarkWidth; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_StockDarkWidth; // 0x9C
    ::System::Boolean Toggle_StockSP; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_StockSP; // 0xA4
    ::System::Boolean Toggle_StockPower1; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single m_StockPower1; // 0xAC
    ::System::Boolean Toggle_StockRoughness; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single m_StockRoughness; // 0xB4
    ::System::Boolean Toggle_StockThickness; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Single m_StockThickness; // 0xBC
    ::System::Boolean KMGIHDHMBJB; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0xC8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBF4A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBF4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBF5420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTOCK_UNINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropStock) == 0xD0, "MonoEffectPluginCharaPropStock size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_EnableStock) == 0x40, "MonoEffectPluginCharaPropStock.m_EnableStock offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockRangeTex) == 0x41, "MonoEffectPluginCharaPropStock.Toggle_StockRangeTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockRangeTex) == 0x48, "MonoEffectPluginCharaPropStock.m_StockRangeTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockRangeTexScale) == 0x50, "MonoEffectPluginCharaPropStock.Toggle_StockRangeTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockRangeTexScale) == 0x54, "MonoEffectPluginCharaPropStock.m_StockRangeTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockRangeTexOffset) == 0x5C, "MonoEffectPluginCharaPropStock.Toggle_StockRangeTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockRangeTexOffset) == 0x60, "MonoEffectPluginCharaPropStock.m_StockRangeTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockTransparency) == 0x68, "MonoEffectPluginCharaPropStock.Toggle_StockTransparency offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_Stockcolor) == 0x69, "MonoEffectPluginCharaPropStock.Toggle_Stockcolor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_Stockcolor) == 0x6C, "MonoEffectPluginCharaPropStock.m_Stockcolor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockDarkcolor) == 0x7C, "MonoEffectPluginCharaPropStock.Toggle_StockDarkcolor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockDarkcolor) == 0x80, "MonoEffectPluginCharaPropStock.m_StockDarkcolor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockPower) == 0x90, "MonoEffectPluginCharaPropStock.Toggle_StockPower offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockPower) == 0x94, "MonoEffectPluginCharaPropStock.m_StockPower offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockDarkWidth) == 0x98, "MonoEffectPluginCharaPropStock.Toggle_StockDarkWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockDarkWidth) == 0x9C, "MonoEffectPluginCharaPropStock.m_StockDarkWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockSP) == 0xA0, "MonoEffectPluginCharaPropStock.Toggle_StockSP offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockSP) == 0xA4, "MonoEffectPluginCharaPropStock.m_StockSP offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockPower1) == 0xA8, "MonoEffectPluginCharaPropStock.Toggle_StockPower1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockPower1) == 0xAC, "MonoEffectPluginCharaPropStock.m_StockPower1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockRoughness) == 0xB0, "MonoEffectPluginCharaPropStock.Toggle_StockRoughness offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockRoughness) == 0xB4, "MonoEffectPluginCharaPropStock.m_StockRoughness offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, Toggle_StockThickness) == 0xB8, "MonoEffectPluginCharaPropStock.Toggle_StockThickness offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, m_StockThickness) == 0xBC, "MonoEffectPluginCharaPropStock.m_StockThickness offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, KMGIHDHMBJB) == 0xC0, "MonoEffectPluginCharaPropStock.KMGIHDHMBJB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStock, LKIKPHKAFJB) == 0xC8, "MonoEffectPluginCharaPropStock.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
