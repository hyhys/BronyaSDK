#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDFLPJDIAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE8D80)
#define JDFLPJDIAPD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xBFE8DC0)
#define JDFLPJDIAPD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBFE9110)
#define JDFLPJDIAPD_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xBFE9200)
#define JDFLPJDIAPD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFE92E0)

namespace offsets {
struct JDFLPJDIAPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83772u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::size_t kField_OLNEEDIAGBF = 0x18u;
    static constexpr ::std::size_t kField_EPKIDMNCGAA = 0x20u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x28u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_BNMMHILFJDD = 0x3Cu;
    static constexpr ::std::size_t kField_AOBKAEDDOBC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE8D80u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xBFE8DC0u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBFE9110u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xBFE9200u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBFE92E0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFLPJDIAPD_TypeDefinitionIndex = 83772u;
#pragma pack(push, 1)
class JDFLPJDIAPD : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x10
    ::JEHEMLENCIE* OLNEEDIAGBF; // 0x18
    ::LEEEMFAEDLN* EPKIDMNCGAA; // 0x20
    ::UnityEngine::GameObject* LBNBPMIFDHI; // 0x28
    ::System::String* OINCGJJMAEF; // 0x30
    ::System::Single HBDJCFFDGDD; // 0x38
    ::UnityEngine::Vector3 BNMMHILFJDD; // 0x3C
    ::UnityEngine::Vector3 AOBKAEDDOBC; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFLPJDIAPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFLPJDIAPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xBFE8DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFLPJDIAPD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFLPJDIAPD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBFE9110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFLPJDIAPD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFLPJDIAPD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xBFE9200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFLPJDIAPD_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFLPJDIAPD_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBFE92E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFLPJDIAPD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFLPJDIAPD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFLPJDIAPD) == 0x58, "JDFLPJDIAPD size mismatch");
static_assert(offsetof(JDFLPJDIAPD, GKNBCPMJHMN) == 0x10, "JDFLPJDIAPD.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, OLNEEDIAGBF) == 0x18, "JDFLPJDIAPD.OLNEEDIAGBF offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, EPKIDMNCGAA) == 0x20, "JDFLPJDIAPD.EPKIDMNCGAA offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, LBNBPMIFDHI) == 0x28, "JDFLPJDIAPD.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, OINCGJJMAEF) == 0x30, "JDFLPJDIAPD.OINCGJJMAEF offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, HBDJCFFDGDD) == 0x38, "JDFLPJDIAPD.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, BNMMHILFJDD) == 0x3C, "JDFLPJDIAPD.BNMMHILFJDD offset mismatch");
static_assert(offsetof(JDFLPJDIAPD, AOBKAEDDOBC) == 0x48, "JDFLPJDIAPD.AOBKAEDDOBC offset mismatch");
UNITYSDK_DIAG_POP
