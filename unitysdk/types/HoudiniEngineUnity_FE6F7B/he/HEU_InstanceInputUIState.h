#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9520)
#define HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_COPYTO_OFFSET UNITYSDK_OFFSET(0x1D8CDEC0)
#define HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8E92C0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InstanceInputUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42045u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__showInstanceInputs = 0x18u;
    static constexpr ::std::size_t kField__numInputsToShowUI = 0x1Cu;
    static constexpr ::std::size_t kField__inputsPageIndexUI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9520u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1D8CDEC0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8E92C0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InstanceInputUIState_TypeDefinitionIndex = 42045u;
#pragma pack(push, 1)
class HEU_InstanceInputUIState : public ::UnityEngine::ScriptableObject {
public:
    ::System::Boolean _showInstanceInputs; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 _numInputsToShowUI; // 0x1C
    ::System::Int32 _inputsPageIndexUI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InstanceInputUIState*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1D8CDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::HoudiniEngineUnity::HEU_InstanceInputUIState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InstanceInputUIState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InstanceInputUIState*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8E92C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_InstanceInputUIState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InstanceInputUIState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INSTANCEINPUTUISTATE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_InstanceInputUIState* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InstanceInputUIState) == 0x28, "HEU_InstanceInputUIState size mismatch");
static_assert(offsetof(HEU_InstanceInputUIState, _showInstanceInputs) == 0x18, "HEU_InstanceInputUIState._showInstanceInputs offset mismatch");
static_assert(offsetof(HEU_InstanceInputUIState, _numInputsToShowUI) == 0x1C, "HEU_InstanceInputUIState._numInputsToShowUI offset mismatch");
static_assert(offsetof(HEU_InstanceInputUIState, _inputsPageIndexUI) == 0x20, "HEU_InstanceInputUIState._inputsPageIndexUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
