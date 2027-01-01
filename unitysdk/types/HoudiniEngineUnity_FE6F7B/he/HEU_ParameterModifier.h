#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_ParameterModifier__ModifierAction.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FB6B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_PARAMETERINDEX_OFFSET UNITYSDK_OFFSET(0x1D8FB4D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_PARAMETERINDEX_OFFSET UNITYSDK_OFFSET(0x1D8FB4E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x1D8FB4F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x1D8FB510)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INSTANCEINDEX_OFFSET UNITYSDK_OFFSET(0x1D8FB540)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INSTANCEINDEX_OFFSET UNITYSDK_OFFSET(0x1D8FB550)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_MODIFIERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB560)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_MODIFIERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB570)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB580)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_FLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB590)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB5A0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INTVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FB5B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET UNITYSDK_OFFSET(0x1D8FB5C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET_2 UNITYSDK_OFFSET(0x1D8FB640)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8FB6C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_INTERNALTOWRAPPER_OFFSET UNITYSDK_OFFSET(0x1D8FB500)
#define HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_WRAPPERTOINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D8FB530)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ParameterModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42182u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parameterIndex = 0x10u;
    static constexpr ::std::size_t kField__action = 0x14u;
    static constexpr ::std::size_t kField__instanceIndex = 0x18u;
    static constexpr ::std::size_t kField__modifierValue = 0x1Cu;
    static constexpr ::std::size_t kField__floatValue = 0x20u;
    static constexpr ::std::size_t kField__intValue = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8FB6B0u;
    static constexpr ::std::uintptr_t kRva_get_ParameterIndex = 0x1D8FB4D0u;
    static constexpr ::std::uintptr_t kRva_set_ParameterIndex = 0x1D8FB4E0u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0x1D8FB4F0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0x1D8FB510u;
    static constexpr ::std::uintptr_t kRva_get_InstanceIndex = 0x1D8FB540u;
    static constexpr ::std::uintptr_t kRva_set_InstanceIndex = 0x1D8FB550u;
    static constexpr ::std::uintptr_t kRva_get_ModifierValue = 0x1D8FB560u;
    static constexpr ::std::uintptr_t kRva_set_ModifierValue = 0x1D8FB570u;
    static constexpr ::std::uintptr_t kRva_get_FloatValue = 0x1D8FB580u;
    static constexpr ::std::uintptr_t kRva_set_FloatValue = 0x1D8FB590u;
    static constexpr ::std::uintptr_t kRva_get_IntValue = 0x1D8FB5A0u;
    static constexpr ::std::uintptr_t kRva_set_IntValue = 0x1D8FB5B0u;
    static constexpr ::std::uintptr_t kRva_GetNewModifier = 0x1D8FB5C0u;
    static constexpr ::std::uintptr_t kRva_GetNewModifier_2 = 0x1D8FB640u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8FB6C0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
    static constexpr ::std::uintptr_t kRva_ModifierAction_InternalToWrapper = 0x1D8FB500u;
    static constexpr ::std::uintptr_t kRva_ModifierAction_WrapperToInternal = 0x1D8FB530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ParameterModifier_TypeDefinitionIndex = 42182u;
#pragma pack(push, 1)
class HEU_ParameterModifier : public ::Il2CppObject {
public:
    using ModifierAction = ::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction;
    ::System::Int32 _parameterIndex; // 0x10
    ::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction _action; // 0x14
    ::System::Int32 _instanceIndex; // 0x18
    ::System::Int32 _modifierValue; // 0x1C
    ::System::Single _floatValue; // 0x20
    ::System::Int32 _intValue; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8FB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParameterIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterIndex { static constexpr ::std::uintptr_t rva = 0x1D8FB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterIndex"; using Fn = Fn_get_ParameterIndex; };
    ::System::Int32 get_ParameterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_PARAMETERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_PARAMETERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParameterIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ParameterIndex { static constexpr ::std::uintptr_t rva = 0x1D8FB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParameterIndex"; using Fn = Fn_set_ParameterIndex; };
    ::System::Void set_ParameterIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_PARAMETERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_PARAMETERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Action = ::HoudiniEngineUnity::HEU_ModifierActionWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0x1D8FB4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::HoudiniEngineUnity::HEU_ModifierActionWrapper get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_ACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ModifierActionWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ModifierActionWrapper, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0x1D8FB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::HoudiniEngineUnity::HEU_ModifierActionWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ModifierActionWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceIndex { static constexpr ::std::uintptr_t rva = 0x1D8FB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceIndex"; using Fn = Fn_get_InstanceIndex; };
    ::System::Int32 get_InstanceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INSTANCEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INSTANCEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_InstanceIndex { static constexpr ::std::uintptr_t rva = 0x1D8FB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceIndex"; using Fn = Fn_set_InstanceIndex; };
    ::System::Void set_InstanceIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INSTANCEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INSTANCEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifierValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierValue { static constexpr ::std::uintptr_t rva = 0x1D8FB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierValue"; using Fn = Fn_get_ModifierValue; };
    ::System::Int32 get_ModifierValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_MODIFIERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_MODIFIERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ModifierValue { static constexpr ::std::uintptr_t rva = 0x1D8FB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierValue"; using Fn = Fn_set_ModifierValue; };
    ::System::Void set_ModifierValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_MODIFIERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_MODIFIERVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloatValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatValue { static constexpr ::std::uintptr_t rva = 0x1D8FB580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatValue"; using Fn = Fn_get_FloatValue; };
    ::System::Single get_FloatValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_FLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_FLOATVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloatValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FloatValue { static constexpr ::std::uintptr_t rva = 0x1D8FB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloatValue"; using Fn = Fn_set_FloatValue; };
    ::System::Void set_FloatValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_FLOATVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_FLOATVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntValue { static constexpr ::std::uintptr_t rva = 0x1D8FB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntValue"; using Fn = Fn_get_IntValue; };
    ::System::Int32 get_IntValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GET_INTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntValue { static constexpr ::std::uintptr_t rva = 0x1D8FB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntValue"; using Fn = Fn_set_IntValue; };
    ::System::Void set_IntValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_SET_INTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNewModifier = ::HoudiniEngineUnity::HEU_ParameterModifier* (*)(::HoudiniEngineUnity::HEU_ModifierActionWrapper, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNewModifier { static constexpr ::std::uintptr_t rva = 0x1D8FB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewModifier"; using Fn = Fn_GetNewModifier; };
    static ::HoudiniEngineUnity::HEU_ParameterModifier* GetNewModifier(::HoudiniEngineUnity::HEU_ModifierActionWrapper a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterModifier* (*)(::HoudiniEngineUnity::HEU_ModifierActionWrapper, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNewModifier_2 = ::HoudiniEngineUnity::HEU_ParameterModifier* (*)(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNewModifier_2 { static constexpr ::std::uintptr_t rva = 0x1D8FB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewModifier"; using Fn = Fn_GetNewModifier_2; };
    static ::HoudiniEngineUnity::HEU_ParameterModifier* GetNewModifier_2(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterModifier* (*)(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_GETNEWMODIFIER_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ParameterModifier*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8FB6C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_ParameterModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ParameterModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_ParameterModifier* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ModifierAction_InternalToWrapper = ::HoudiniEngineUnity::HEU_ModifierActionWrapper (*)(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction, const ::MethodInfo*);
    struct Hook_ModifierAction_InternalToWrapper { static constexpr ::std::uintptr_t rva = 0x1D8FB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifierAction_InternalToWrapper"; using Fn = Fn_ModifierAction_InternalToWrapper; };
    static ::HoudiniEngineUnity::HEU_ModifierActionWrapper ModifierAction_InternalToWrapper(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_INTERNALTOWRAPPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ModifierActionWrapper (*)(::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_INTERNALTOWRAPPER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ModifierAction_WrapperToInternal = ::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction (*)(::HoudiniEngineUnity::HEU_ModifierActionWrapper, const ::MethodInfo*);
    struct Hook_ModifierAction_WrapperToInternal { static constexpr ::std::uintptr_t rva = 0x1D8FB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifierAction_WrapperToInternal"; using Fn = Fn_ModifierAction_WrapperToInternal; };
    static ::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction ModifierAction_WrapperToInternal(::HoudiniEngineUnity::HEU_ModifierActionWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_WRAPPERTOINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterModifier__ModifierAction (*)(::HoudiniEngineUnity::HEU_ModifierActionWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERMODIFIER_MODIFIERACTION_WRAPPERTOINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ParameterModifier) == 0x28, "HEU_ParameterModifier size mismatch");
static_assert(offsetof(HEU_ParameterModifier, _parameterIndex) == 0x10, "HEU_ParameterModifier._parameterIndex offset mismatch");
static_assert(offsetof(HEU_ParameterModifier, _action) == 0x14, "HEU_ParameterModifier._action offset mismatch");
static_assert(offsetof(HEU_ParameterModifier, _instanceIndex) == 0x18, "HEU_ParameterModifier._instanceIndex offset mismatch");
static_assert(offsetof(HEU_ParameterModifier, _modifierValue) == 0x1C, "HEU_ParameterModifier._modifierValue offset mismatch");
static_assert(offsetof(HEU_ParameterModifier, _floatValue) == 0x20, "HEU_ParameterModifier._floatValue offset mismatch");
static_assert(offsetof(HEU_ParameterModifier, _intValue) == 0x24, "HEU_ParameterModifier._intValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
