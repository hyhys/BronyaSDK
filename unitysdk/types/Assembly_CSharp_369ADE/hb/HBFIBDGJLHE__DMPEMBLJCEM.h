#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBFIBDGJLHE__EIntersectionSignRuleExecuteTyp.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoCityCarFlowIntersection__SignRuleData.h"

#define HBFIBDGJLHE_DMPEMBLJCEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1765C3B0)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1765C360)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x1765C370)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x1765C380)
#define HBFIBDGJLHE_DMPEMBLJCEM_GET_RULE_OFFSET UNITYSDK_OFFSET(0x1765C390)
#define HBFIBDGJLHE_DMPEMBLJCEM_SET_RULE_OFFSET UNITYSDK_OFFSET(0x1765C3A0)
#define HBFIBDGJLHE_DMPEMBLJCEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1765C3D0)
#define HBFIBDGJLHE_DMPEMBLJCEM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x1765C420)
#define HBFIBDGJLHE_DMPEMBLJCEM_GEEFHNPCPEL_OFFSET UNITYSDK_OFFSET(0x1765C510)
#define HBFIBDGJLHE_DMPEMBLJCEM_DBGGBDAGEDM_OFFSET UNITYSDK_OFFSET(0x1765C600)
#define HBFIBDGJLHE_DMPEMBLJCEM_DOMAPEAJHDP_OFFSET UNITYSDK_OFFSET(0x1765C6B0)

namespace offsets {
struct HBFIBDGJLHE__DMPEMBLJCEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rule_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Duration_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1765C3B0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1765C360u;
    static constexpr ::std::uintptr_t kRva_get_Duration = 0x1765C370u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x1765C380u;
    static constexpr ::std::uintptr_t kRva_get_Rule = 0x1765C390u;
    static constexpr ::std::uintptr_t kRva_set_Rule = 0x1765C3A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1765C3D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x1765C420u;
    static constexpr ::std::uintptr_t kRva_GEEFHNPCPEL = 0x1765C510u;
    static constexpr ::std::uintptr_t kRva_DBGGBDAGEDM = 0x1765C600u;
    static constexpr ::std::uintptr_t kRva_DOMAPEAJHDP = 0x1765C6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__DMPEMBLJCEM_TypeDefinitionIndex = 88422u;
#pragma pack(push, 1)
class HBFIBDGJLHE__DMPEMBLJCEM : public ::Il2CppObject {
public:
    ::HBFIBDGJLHE__FDMNBEBGMPI* m_Rule_k_u_BackingField; // 0x10
    ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType m_Type_k_u_BackingField; // 0x18
    ::System::Int32 m_Value_k_u_BackingField; // 0x1C
    ::System::Single m_Duration_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HBFIBDGJLHE__FDMNBEBGMPI*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRuleData, ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1765C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HBFIBDGJLHE__FDMNBEBGMPI* a1, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRuleData a2, ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__FDMNBEBGMPI*, ::RPG::Client::CityCarFlow::MonoCityCarFlowIntersection__SignRuleData, ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Value = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1765C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Int32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Duration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Duration { static constexpr ::std::uintptr_t rva = 0x1765C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Duration"; using Fn = Fn_get_Duration; };
    ::System::Single get_Duration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_GET_DURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_GET_DURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x1765C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::HBFIBDGJLHE__EIntersectionSignRuleExecuteType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__EIntersectionSignRuleExecuteType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rule = ::HBFIBDGJLHE__FDMNBEBGMPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rule { static constexpr ::std::uintptr_t rva = 0x1765C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rule"; using Fn = Fn_get_Rule; };
    ::HBFIBDGJLHE__FDMNBEBGMPI* get_Rule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_GET_RULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__FDMNBEBGMPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_GET_RULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rule = ::System::Void (*)(void*, ::HBFIBDGJLHE__FDMNBEBGMPI*, const ::MethodInfo*);
    struct Hook_set_Rule { static constexpr ::std::uintptr_t rva = 0x1765C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rule"; using Fn = Fn_set_Rule; };
    ::System::Void set_Rule(::HBFIBDGJLHE__FDMNBEBGMPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_SET_RULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__FDMNBEBGMPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_SET_RULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1765C3D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::NNJOIHFDHML*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x1765C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::NNJOIHFDHML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNJOIHFDHML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEEFHNPCPEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GEEFHNPCPEL { static constexpr ::std::uintptr_t rva = 0x1765C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEEFHNPCPEL"; using Fn = Fn_GEEFHNPCPEL; };
    ::System::Boolean GEEFHNPCPEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_GEEFHNPCPEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_GEEFHNPCPEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBGGBDAGEDM = ::System::Void (*)(void*, ::HBFIBDGJLHE__EIntersectionConnectState, const ::MethodInfo*);
    struct Hook_DBGGBDAGEDM { static constexpr ::std::uintptr_t rva = 0x1765C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBGGBDAGEDM"; using Fn = Fn_DBGGBDAGEDM; };
    ::System::Void DBGGBDAGEDM(::HBFIBDGJLHE__EIntersectionConnectState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_DBGGBDAGEDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__EIntersectionConnectState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_DBGGBDAGEDM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOMAPEAJHDP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOMAPEAJHDP { static constexpr ::std::uintptr_t rva = 0x1765C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMAPEAJHDP"; using Fn = Fn_DOMAPEAJHDP; };
    ::System::Void DOMAPEAJHDP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_DMPEMBLJCEM_DOMAPEAJHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_DMPEMBLJCEM_DOMAPEAJHDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__DMPEMBLJCEM) == 0x28, "HBFIBDGJLHE__DMPEMBLJCEM size mismatch");
static_assert(offsetof(HBFIBDGJLHE__DMPEMBLJCEM, m_Rule_k_u_BackingField) == 0x10, "HBFIBDGJLHE__DMPEMBLJCEM.m_Rule_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__DMPEMBLJCEM, m_Type_k_u_BackingField) == 0x18, "HBFIBDGJLHE__DMPEMBLJCEM.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__DMPEMBLJCEM, m_Value_k_u_BackingField) == 0x1C, "HBFIBDGJLHE__DMPEMBLJCEM.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__DMPEMBLJCEM, m_Duration_k_u_BackingField) == 0x20, "HBFIBDGJLHE__DMPEMBLJCEM.m_Duration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
