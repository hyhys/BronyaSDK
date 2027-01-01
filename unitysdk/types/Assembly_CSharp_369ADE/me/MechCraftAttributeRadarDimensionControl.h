#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA02230)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xEA00D90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_ATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xE9FF3D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xEA01F00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xEA00C20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_OPLJKGNFPFE_OFFSET UNITYSDK_OFFSET(0xEA02140)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_DIHFFIJMALP_OFFSET UNITYSDK_OFFSET(0xEA01F40)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftAttributeRadarDimensionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84494u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLDGIKMAPGK = 0x18u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x20u;
    static constexpr ::std::size_t kField_OFCNNJKHMDJ = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::size_t kField_m_StateNonTargetDefault = 0x38u;
    static constexpr ::std::size_t kField_m_StateNonTargetWronglyPeaked = 0x40u;
    static constexpr ::std::size_t kField_m_StateNonTargetAboveMaxLevel = 0x48u;
    static constexpr ::std::size_t kField_m_StateTargetNotReached = 0x50u;
    static constexpr ::std::size_t kField_m_StateTargetJustReached = 0x58u;
    static constexpr ::std::size_t kField_m_StateTargetMoreThanEnough = 0x60u;
    static constexpr ::std::size_t kField_m_StateTargetAboveMaxLevel = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA02230u;
    static constexpr ::std::uintptr_t kRva_get_Attribute = 0xEA00D90u;
    static constexpr ::std::uintptr_t kRva_set_Attribute = 0xE9FF3D0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xEA01F00u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xEA00C20u;
    static constexpr ::std::uintptr_t kRva_OPLJKGNFPFE = 0xEA02140u;
    static constexpr ::std::uintptr_t kRva_DIHFFIJMALP = 0xEA01F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftAttributeRadarDimensionControl_TypeDefinitionIndex = 84494u;
#pragma pack(push, 1)
class MechCraftAttributeRadarDimensionControl : public ::UnityEngine::MonoBehaviour {
public:
    ::KFGGDNIGKGG* JLDGIKMAPGK; // 0x18
    ::std::uint8_t DLNIGFGLPLJ[0x8]; // 0x20 (opaque: System.Nullable<PMCOCABFEPG+AttributeState>)
    ::System::String* OFCNNJKHMDJ; // 0x28
    ::RPG::Client::MechCraft::View::MechCraftAttributeRadarDimensionControlBinder* m_Binder; // 0x30
    ::System::String* m_StateNonTargetDefault; // 0x38
    ::System::String* m_StateNonTargetWronglyPeaked; // 0x40
    ::System::String* m_StateNonTargetAboveMaxLevel; // 0x48
    ::System::String* m_StateTargetNotReached; // 0x50
    ::System::String* m_StateTargetJustReached; // 0x58
    ::System::String* m_StateTargetMoreThanEnough; // 0x60
    ::System::String* m_StateTargetAboveMaxLevel; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA02230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attribute = ::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attribute { static constexpr ::std::uintptr_t rva = 0xEA00D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attribute"; using Fn = Fn_get_Attribute; };
    ::KFGGDNIGKGG* get_Attribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_ATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFGGDNIGKGG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_ATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attribute = ::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*);
    struct Hook_set_Attribute { static constexpr ::std::uintptr_t rva = 0xE9FF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attribute"; using Fn = Fn_set_Attribute; };
    ::System::Void set_Attribute(::KFGGDNIGKGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_ATTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGGDNIGKGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_ATTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xEA01F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::Il2CppObject* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xEA00C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPLJKGNFPFE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_OPLJKGNFPFE { static constexpr ::std::uintptr_t rva = 0xEA02140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPLJKGNFPFE"; using Fn = Fn_OPLJKGNFPFE; };
    ::System::String* OPLJKGNFPFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_OPLJKGNFPFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_OPLJKGNFPFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIHFFIJMALP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DIHFFIJMALP { static constexpr ::std::uintptr_t rva = 0xEA01F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIHFFIJMALP"; using Fn = Fn_DIHFFIJMALP; };
    ::System::Void DIHFFIJMALP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_DIHFFIJMALP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTATTRIBUTERADARDIMENSIONCONTROL_DIHFFIJMALP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftAttributeRadarDimensionControl) == 0x70, "MechCraftAttributeRadarDimensionControl size mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, JLDGIKMAPGK) == 0x18, "MechCraftAttributeRadarDimensionControl.JLDGIKMAPGK offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, DLNIGFGLPLJ) == 0x20, "MechCraftAttributeRadarDimensionControl.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, OFCNNJKHMDJ) == 0x28, "MechCraftAttributeRadarDimensionControl.OFCNNJKHMDJ offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_Binder) == 0x30, "MechCraftAttributeRadarDimensionControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateNonTargetDefault) == 0x38, "MechCraftAttributeRadarDimensionControl.m_StateNonTargetDefault offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateNonTargetWronglyPeaked) == 0x40, "MechCraftAttributeRadarDimensionControl.m_StateNonTargetWronglyPeaked offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateNonTargetAboveMaxLevel) == 0x48, "MechCraftAttributeRadarDimensionControl.m_StateNonTargetAboveMaxLevel offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateTargetNotReached) == 0x50, "MechCraftAttributeRadarDimensionControl.m_StateTargetNotReached offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateTargetJustReached) == 0x58, "MechCraftAttributeRadarDimensionControl.m_StateTargetJustReached offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateTargetMoreThanEnough) == 0x60, "MechCraftAttributeRadarDimensionControl.m_StateTargetMoreThanEnough offset mismatch");
static_assert(offsetof(MechCraftAttributeRadarDimensionControl, m_StateTargetAboveMaxLevel) == 0x68, "MechCraftAttributeRadarDimensionControl.m_StateTargetAboveMaxLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
