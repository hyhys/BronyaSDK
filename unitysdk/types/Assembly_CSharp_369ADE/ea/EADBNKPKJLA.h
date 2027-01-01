#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EADBNKPKJLA_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFB940)
#define EADBNKPKJLA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x14AFB960)
#define EADBNKPKJLA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x14AFB9D0)
#define EADBNKPKJLA_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0x14AFBAF0)
#define EADBNKPKJLA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x14AFBB50)

namespace offsets {
struct EADBNKPKJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83774u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x10u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x18u;
    static constexpr ::std::size_t kField_BOCCPIAECFL = 0x20u;
    static constexpr ::std::size_t kField_KFNAJCFKJJM = 0x24u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x28u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFB940u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x14AFB960u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x14AFB9D0u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0x14AFBAF0u;
    static constexpr int kSlot_KAGICIAJEEA = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x14AFBB50u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EADBNKPKJLA_TypeDefinitionIndex = 83774u;
#pragma pack(push, 1)
class EADBNKPKJLA : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x10
    ::UnityEngine::GameObject* OJAHLJGABMJ; // 0x18
    ::System::Single BOCCPIAECFL; // 0x20
    ::System::Single KFNAJCFKJJM; // 0x24
    ::System::Single HBDJCFFDGDD; // 0x28
    ::System::Single BPAIDCADMDO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADBNKPKJLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADBNKPKJLA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x14AFB960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADBNKPKJLA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADBNKPKJLA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::ODCELNBAEIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x14AFB9D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADBNKPKJLA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADBNKPKJLA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0x14AFBAF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADBNKPKJLA_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADBNKPKJLA_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x14AFBB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADBNKPKJLA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADBNKPKJLA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EADBNKPKJLA) == 0x30, "EADBNKPKJLA size mismatch");
static_assert(offsetof(EADBNKPKJLA, PDJGEDNLBKJ) == 0x10, "EADBNKPKJLA.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(EADBNKPKJLA, OJAHLJGABMJ) == 0x18, "EADBNKPKJLA.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(EADBNKPKJLA, BOCCPIAECFL) == 0x20, "EADBNKPKJLA.BOCCPIAECFL offset mismatch");
static_assert(offsetof(EADBNKPKJLA, KFNAJCFKJJM) == 0x24, "EADBNKPKJLA.KFNAJCFKJJM offset mismatch");
static_assert(offsetof(EADBNKPKJLA, HBDJCFFDGDD) == 0x28, "EADBNKPKJLA.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(EADBNKPKJLA, BPAIDCADMDO) == 0x2C, "EADBNKPKJLA.BPAIDCADMDO offset mismatch");
UNITYSDK_DIAG_POP
