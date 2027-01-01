#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BNHJFKGEGNL_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4A0F0)
#define BNHJFKGEGNL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCE4A130)
#define BNHJFKGEGNL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCE4A300)
#define BNHJFKGEGNL_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCE4A360)
#define BNHJFKGEGNL_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCE4A3C0)

namespace offsets {
struct BNHJFKGEGNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83771u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNEEDIAGBF = 0x10u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x18u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x20u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x28u;
    static constexpr ::std::size_t kField_NNIIGDIAEED = 0x30u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x34u;
    static constexpr ::std::size_t kField_IHJGGKCKGKH = 0x38u;
    static constexpr ::std::size_t kField_JAGGOIIDFJE = 0x39u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4A0F0u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCE4A130u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCE4A300u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCE4A360u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCE4A3C0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNHJFKGEGNL_TypeDefinitionIndex = 83771u;
#pragma pack(push, 1)
class BNHJFKGEGNL : public ::Il2CppObject {
public:
    ::JEHEMLENCIE* OLNEEDIAGBF; // 0x10
    ::UnityEngine::GameObject* LBNBPMIFDHI; // 0x18
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x20
    ::System::String* OINCGJJMAEF; // 0x28
    ::System::Single NNIIGDIAEED; // 0x30
    ::System::Single BPAIDCADMDO; // 0x34
    ::System::Boolean IHJGGKCKGKH; // 0x38
    ::System::Boolean JAGGOIIDFJE; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 MIFKHBDOGLN; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::Transform* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHJFKGEGNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHJFKGEGNL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCE4A130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHJFKGEGNL_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHJFKGEGNL_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCE4A300u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHJFKGEGNL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHJFKGEGNL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCE4A360u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHJFKGEGNL_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHJFKGEGNL_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCE4A3C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNHJFKGEGNL_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNHJFKGEGNL_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNHJFKGEGNL) == 0x48, "BNHJFKGEGNL size mismatch");
static_assert(offsetof(BNHJFKGEGNL, OLNEEDIAGBF) == 0x10, "BNHJFKGEGNL.OLNEEDIAGBF offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, LBNBPMIFDHI) == 0x18, "BNHJFKGEGNL.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, GKNBCPMJHMN) == 0x20, "BNHJFKGEGNL.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, OINCGJJMAEF) == 0x28, "BNHJFKGEGNL.OINCGJJMAEF offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, NNIIGDIAEED) == 0x30, "BNHJFKGEGNL.NNIIGDIAEED offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, BPAIDCADMDO) == 0x34, "BNHJFKGEGNL.BPAIDCADMDO offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, IHJGGKCKGKH) == 0x38, "BNHJFKGEGNL.IHJGGKCKGKH offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, JAGGOIIDFJE) == 0x39, "BNHJFKGEGNL.JAGGOIIDFJE offset mismatch");
static_assert(offsetof(BNHJFKGEGNL, MIFKHBDOGLN) == 0x3C, "BNHJFKGEGNL.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
