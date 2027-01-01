#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKTRIGGERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x217BE510)
#define AKTRIGGERBASE_GETALLDERIVEDTYPES_OFFSET UNITYSDK_OFFSET(0x217BDD10)

namespace offsets {
struct AkTriggerBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46862u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_triggerDelegate = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BE510u;
    static constexpr ::std::uintptr_t kRva_GetAllDerivedTypes = 0x217BDD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriggerBase_TypeDefinitionIndex = 46862u;
#pragma pack(push, 1)
class AkTriggerBase : public ::UnityEngine::MonoBehaviour {
public:
    using Trigger = ::AkTriggerBase__Trigger;
    ::AkTriggerBase__Trigger* triggerDelegate; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BE510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllDerivedTypes = ::Il2CppDictionary<::System::UInt32, ::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllDerivedTypes { static constexpr ::std::uintptr_t rva = 0x217BDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllDerivedTypes"; using Fn = Fn_GetAllDerivedTypes; };
    static ::Il2CppDictionary<::System::UInt32, ::System::String*>* GetAllDerivedTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERBASE_GETALLDERIVEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERBASE_GETALLDERIVEDTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriggerBase) == 0x20, "AkTriggerBase size mismatch");
static_assert(offsetof(AkTriggerBase, triggerDelegate) == 0x18, "AkTriggerBase.triggerDelegate offset mismatch");
UNITYSDK_DIAG_POP
