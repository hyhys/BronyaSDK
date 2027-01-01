#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8D0760)
#define HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_COPYTO_OFFSET UNITYSDK_OFFSET(0x1D8D05C0)
#define HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8D05F0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputHDAInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42041u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__pendingGO = 0x10u;
    static constexpr ::std::size_t kField__connectedGO = 0x18u;
    static constexpr ::std::size_t kField__connectedInputNodeID = 0x20u;
    static constexpr ::std::size_t kField__connectedMergeNodeID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8D0760u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1D8D05C0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8D05F0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputHDAInfo_TypeDefinitionIndex = 42041u;
#pragma pack(push, 1)
class HEU_InputHDAInfo : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* _pendingGO; // 0x10
    ::UnityEngine::GameObject* _connectedGO; // 0x18
    ::System::Int32 _connectedInputNodeID; // 0x20
    ::System::Int32 _connectedMergeNodeID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8D0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputHDAInfo*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1D8D05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::HoudiniEngineUnity::HEU_InputHDAInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputHDAInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputHDAInfo*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8D05F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_InputHDAInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputHDAInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTHDAINFO_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_InputHDAInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputHDAInfo) == 0x28, "HEU_InputHDAInfo size mismatch");
static_assert(offsetof(HEU_InputHDAInfo, _pendingGO) == 0x10, "HEU_InputHDAInfo._pendingGO offset mismatch");
static_assert(offsetof(HEU_InputHDAInfo, _connectedGO) == 0x18, "HEU_InputHDAInfo._connectedGO offset mismatch");
static_assert(offsetof(HEU_InputHDAInfo, _connectedInputNodeID) == 0x20, "HEU_InputHDAInfo._connectedInputNodeID offset mismatch");
static_assert(offsetof(HEU_InputHDAInfo, _connectedMergeNodeID) == 0x24, "HEU_InputHDAInfo._connectedMergeNodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
