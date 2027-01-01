#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/re/ReferenceStrictCheckType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_REFERENCEPOOLCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD16FA0)
#define RPG_REFERENCEPOOLCOMPONENT_GET_ENABLESTRICTCHECK_OFFSET UNITYSDK_OFFSET(0xFD16D60)
#define RPG_REFERENCEPOOLCOMPONENT_SET_ENABLESTRICTCHECK_OFFSET UNITYSDK_OFFSET(0xFD16D70)
#define RPG_REFERENCEPOOLCOMPONENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xFD16DC0)
#define RPG_REFERENCEPOOLCOMPONENT_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD16E50)
#define RPG_REFERENCEPOOLCOMPONENT_START_OFFSET UNITYSDK_OFFSET(0xFD16EA0)

namespace RPG {
namespace offsets {
struct ReferencePoolComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableStrictCheck = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD16FA0u;
    static constexpr ::std::uintptr_t kRva_get_EnableStrictCheck = 0xFD16D60u;
    static constexpr ::std::uintptr_t kRva_set_EnableStrictCheck = 0xFD16D70u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xFD16DC0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD16E50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xFD16EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReferencePoolComponent_TypeDefinitionIndex = 53881u;
#pragma pack(push, 1)
class ReferencePoolComponent : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::ReferenceStrictCheckType m_EnableStrictCheck; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD16FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableStrictCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableStrictCheck { static constexpr ::std::uintptr_t rva = 0xFD16D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableStrictCheck"; using Fn = Fn_get_EnableStrictCheck; };
    ::System::Boolean get_EnableStrictCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_GET_ENABLESTRICTCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_GET_ENABLESTRICTCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableStrictCheck = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableStrictCheck { static constexpr ::std::uintptr_t rva = 0xFD16D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableStrictCheck"; using Fn = Fn_set_EnableStrictCheck; };
    ::System::Void set_EnableStrictCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_SET_ENABLESTRICTCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_SET_ENABLESTRICTCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xFD16DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    static ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_INITIALIZE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD16E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xFD16EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_REFERENCEPOOLCOMPONENT_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_REFERENCEPOOLCOMPONENT_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReferencePoolComponent) == 0x20, "ReferencePoolComponent size mismatch");
static_assert(offsetof(ReferencePoolComponent, m_EnableStrictCheck) == 0x18, "ReferencePoolComponent.m_EnableStrictCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
