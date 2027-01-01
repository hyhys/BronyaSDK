#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_AttributeInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AttributeData__AttributeState.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_AttributeData__AttributeType.h"

#define HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86CF00)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISCOLORATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D86CA60)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_COPYVALUESTO_OFFSET UNITYSDK_OFFSET(0x1D86CAD0)
#define HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D86CBC0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AttributeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42055u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__attributeInfo = 0x10u;
    static constexpr ::std::size_t kField__name = 0x38u;
    static constexpr ::std::size_t kField__attributeType = 0x40u;
    static constexpr ::std::size_t kField__intValues = 0x48u;
    static constexpr ::std::size_t kField__floatValues = 0x50u;
    static constexpr ::std::size_t kField__stringValues = 0x58u;
    static constexpr ::std::size_t kField__attributeState = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86CF00u;
    static constexpr ::std::uintptr_t kRva_IsColorAttribute = 0x1D86CA60u;
    static constexpr ::std::uintptr_t kRva_CopyValuesTo = 0x1D86CAD0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D86CBC0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AttributeData_TypeDefinitionIndex = 42055u;
#pragma pack(push, 1)
class HEU_AttributeData : public ::Il2CppObject {
public:
    using AttributeType = ::HoudiniEngineUnity::HEU_AttributeData__AttributeType;
    using AttributeState = ::HoudiniEngineUnity::HEU_AttributeData__AttributeState;
    ::HoudiniEngineUnity::HAPI_AttributeInfo _attributeInfo; // 0x10
    ::System::String* _name; // 0x38
    ::HoudiniEngineUnity::HEU_AttributeData__AttributeType _attributeType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::System::Int32>* _intValues; // 0x48
    ::Il2CppArray<::System::Single>* _floatValues; // 0x50
    ::Il2CppArray<::System::String*>* _stringValues; // 0x58
    ::HoudiniEngineUnity::HEU_AttributeData__AttributeState _attributeState; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsColorAttribute = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsColorAttribute { static constexpr ::std::uintptr_t rva = 0x1D86CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsColorAttribute"; using Fn = Fn_IsColorAttribute; };
    ::System::Boolean IsColorAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISCOLORATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISCOLORATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyValuesTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*);
    struct Hook_CopyValuesTo { static constexpr ::std::uintptr_t rva = 0x1D86CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyValuesTo"; using Fn = Fn_CopyValuesTo; };
    ::System::Void CopyValuesTo(::HoudiniEngineUnity::HEU_AttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_COPYVALUESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_COPYVALUESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D86CBC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_AttributeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_AttributeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ATTRIBUTEDATA_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_AttributeData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AttributeData) == 0x68, "HEU_AttributeData size mismatch");
static_assert(offsetof(HEU_AttributeData, _attributeInfo) == 0x10, "HEU_AttributeData._attributeInfo offset mismatch");
static_assert(offsetof(HEU_AttributeData, _name) == 0x38, "HEU_AttributeData._name offset mismatch");
static_assert(offsetof(HEU_AttributeData, _attributeType) == 0x40, "HEU_AttributeData._attributeType offset mismatch");
static_assert(offsetof(HEU_AttributeData, _intValues) == 0x48, "HEU_AttributeData._intValues offset mismatch");
static_assert(offsetof(HEU_AttributeData, _floatValues) == 0x50, "HEU_AttributeData._floatValues offset mismatch");
static_assert(offsetof(HEU_AttributeData, _stringValues) == 0x58, "HEU_AttributeData._stringValues offset mismatch");
static_assert(offsetof(HEU_AttributeData, _attributeState) == 0x60, "HEU_AttributeData._attributeState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
