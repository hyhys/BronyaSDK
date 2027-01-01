#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_HandleParamBinding__HEU_HandleParamType.h"

#define HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A8E80)
#define HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8A9FD0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_HandleParamBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42161u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__paramType = 0x10u;
    static constexpr ::std::size_t kField__parmID = 0x14u;
    static constexpr ::std::size_t kField__paramName = 0x18u;
    static constexpr ::std::size_t kField__bDisabled = 0x20u;
    static constexpr ::std::size_t kField__boundChannels = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8A8E80u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8A9FD0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_HandleParamBinding_TypeDefinitionIndex = 42161u;
#pragma pack(push, 1)
class HEU_HandleParamBinding : public ::Il2CppObject {
public:
    using HEU_HandleParamType = ::HoudiniEngineUnity::HEU_HandleParamBinding__HEU_HandleParamType;
    ::HoudiniEngineUnity::HEU_HandleParamBinding__HEU_HandleParamType _paramType; // 0x10
    ::System::Int32 _parmID; // 0x14
    ::System::String* _paramName; // 0x18
    ::System::Boolean _bDisabled; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::System::Boolean>* _boundChannels; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8A8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HandleParamBinding*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8A9FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_HandleParamBinding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HandleParamBinding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_HANDLEPARAMBINDING_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_HandleParamBinding* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_HandleParamBinding) == 0x30, "HEU_HandleParamBinding size mismatch");
static_assert(offsetof(HEU_HandleParamBinding, _paramType) == 0x10, "HEU_HandleParamBinding._paramType offset mismatch");
static_assert(offsetof(HEU_HandleParamBinding, _parmID) == 0x14, "HEU_HandleParamBinding._parmID offset mismatch");
static_assert(offsetof(HEU_HandleParamBinding, _paramName) == 0x18, "HEU_HandleParamBinding._paramName offset mismatch");
static_assert(offsetof(HEU_HandleParamBinding, _bDisabled) == 0x20, "HEU_HandleParamBinding._bDisabled offset mismatch");
static_assert(offsetof(HEU_HandleParamBinding, _boundChannels) == 0x28, "HEU_HandleParamBinding._boundChannels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
