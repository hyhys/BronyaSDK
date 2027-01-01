#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define AKENVIRONMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x21736070)
#define AKENVIRONMENT_CCTOR_OFFSET UNITYSDK_OFFSET(0x217360B0)
#define AKENVIRONMENT_GET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x21735D50)
#define AKENVIRONMENT_SET_COLLIDER_OFFSET UNITYSDK_OFFSET(0x21735D60)
#define AKENVIRONMENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x21735D70)
#define AKENVIRONMENT_GET_M_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x21735E10)
#define AKENVIRONMENT_GET_VALUEGUID_OFFSET UNITYSDK_OFFSET(0x21735E70)
#define AKENVIRONMENT_GETAUXBUSID_OFFSET UNITYSDK_OFFSET(0x21735FE0)
#define AKENVIRONMENT_GETCOLLIDER_OFFSET UNITYSDK_OFFSET(0x21736030)

namespace offsets {
struct AkEnvironment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46820u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_excludeOthers = 0x18u;
    static constexpr ::std::size_t kField_isDefault = 0x19u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::size_t kField_m_Collider_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_priority = 0x30u;
    static constexpr ::std::size_t kField_auxBusIdInternal = 0x34u;
    static constexpr ::std::size_t kField_valueGuidInternal = 0x38u;
    static constexpr ::std::uint32_t kStatic_s_compareByPriority = 0x51920u;
    static constexpr ::std::uint32_t kStatic_s_compareBySelectionAlgorithm = 0x51928u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21736070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217360B0u;
    static constexpr ::std::uintptr_t kRva_get_Collider = 0x21735D50u;
    static constexpr ::std::uintptr_t kRva_set_Collider = 0x21735D60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x21735D70u;
    static constexpr ::std::uintptr_t kRva_get_m_auxBusID = 0x21735E10u;
    static constexpr ::std::uintptr_t kRva_get_valueGuid = 0x21735E70u;
    static constexpr ::std::uintptr_t kRva_GetAuxBusID = 0x21735FE0u;
    static constexpr ::std::uintptr_t kRva_GetCollider = 0x21736030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkEnvironment_TypeDefinitionIndex = 46820u;
#pragma pack(push, 1)
class AkEnvironment : public ::UnityEngine::MonoBehaviour {
public:
    using AkEnvironment_CompareByPriority = ::AkEnvironment__AkEnvironment_CompareByPriority;
    using AkEnvironment_CompareBySelectionAlgorithm = ::AkEnvironment__AkEnvironment_CompareBySelectionAlgorithm;
    ::System::Boolean excludeOthers; // 0x18
    ::System::Boolean isDefault; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::AK::Wwise::AuxBus* data; // 0x20
    ::UnityEngine::Collider* m_Collider_k_u_BackingField; // 0x28
    ::System::Int32 priority; // 0x30
    ::System::Int32 auxBusIdInternal; // 0x34
    ::Il2CppArray<::System::Byte>* valueGuidInternal; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::AkEnvironment__AkEnvironment_CompareByPriority** StaticGet_s_compareByPriority() noexcept {
        return reinterpret_cast<::AkEnvironment__AkEnvironment_CompareByPriority**>(::Il2CppClass::GetStaticFieldFromIndex(AkEnvironment_TypeDefinitionIndex, 0x51920u));
    }
    [[nodiscard]] static ::AkEnvironment__AkEnvironment_CompareBySelectionAlgorithm** StaticGet_s_compareBySelectionAlgorithm() noexcept {
        return reinterpret_cast<::AkEnvironment__AkEnvironment_CompareBySelectionAlgorithm**>(::Il2CppClass::GetStaticFieldFromIndex(AkEnvironment_TypeDefinitionIndex, 0x51928u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21736070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Collider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Collider { static constexpr ::std::uintptr_t rva = 0x21735D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Collider"; using Fn = Fn_get_Collider; };
    ::UnityEngine::Collider* get_Collider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_GET_COLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_GET_COLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Collider = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_set_Collider { static constexpr ::std::uintptr_t rva = 0x21735D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Collider"; using Fn = Fn_set_Collider; };
    ::System::Void set_Collider(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_SET_COLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_SET_COLLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x21735D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_m_auxBusID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_auxBusID { static constexpr ::std::uintptr_t rva = 0x21735E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_auxBusID"; using Fn = Fn_get_m_auxBusID; };
    ::System::Int32 get_m_auxBusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_GET_M_AUXBUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_GET_M_AUXBUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_valueGuid = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_valueGuid { static constexpr ::std::uintptr_t rva = 0x21735E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_valueGuid"; using Fn = Fn_get_valueGuid; };
    ::Il2CppArray<::System::Byte>* get_valueGuid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_GET_VALUEGUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_GET_VALUEGUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAuxBusID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAuxBusID { static constexpr ::std::uintptr_t rva = 0x21735FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAuxBusID"; using Fn = Fn_GetAuxBusID; };
    ::System::UInt32 GetAuxBusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_GETAUXBUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_GETAUXBUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCollider { static constexpr ::std::uintptr_t rva = 0x21736030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCollider"; using Fn = Fn_GetCollider; };
    ::UnityEngine::Collider* GetCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKENVIRONMENT_GETCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKENVIRONMENT_GETCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkEnvironment) == 0x40, "AkEnvironment size mismatch");
static_assert(offsetof(AkEnvironment, excludeOthers) == 0x18, "AkEnvironment.excludeOthers offset mismatch");
static_assert(offsetof(AkEnvironment, isDefault) == 0x19, "AkEnvironment.isDefault offset mismatch");
static_assert(offsetof(AkEnvironment, data) == 0x20, "AkEnvironment.data offset mismatch");
static_assert(offsetof(AkEnvironment, m_Collider_k_u_BackingField) == 0x28, "AkEnvironment.m_Collider_k_u_BackingField offset mismatch");
static_assert(offsetof(AkEnvironment, priority) == 0x30, "AkEnvironment.priority offset mismatch");
static_assert(offsetof(AkEnvironment, auxBusIdInternal) == 0x34, "AkEnvironment.auxBusIdInternal offset mismatch");
static_assert(offsetof(AkEnvironment, valueGuidInternal) == 0x38, "AkEnvironment.valueGuidInternal offset mismatch");
UNITYSDK_DIAG_POP
