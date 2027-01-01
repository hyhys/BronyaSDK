#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JIHHEMCDBLA_CPJHCALNJJN_OFFSET UNITYSDK_OFFSET(0xC104070)
#define JIHHEMCDBLA_APGDAPOMAJC_OFFSET UNITYSDK_OFFSET(0xC1040E0)
#define JIHHEMCDBLA_IICLPEFCAHA_OFFSET UNITYSDK_OFFSET(0xC104210)

namespace offsets {
struct JIHHEMCDBLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CPJHCALNJJN = 0xC104070u;
    static constexpr ::std::uintptr_t kRva_APGDAPOMAJC = 0xC1040E0u;
    static constexpr ::std::uintptr_t kRva_IICLPEFCAHA = 0xC104210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIHHEMCDBLA_TypeDefinitionIndex = 85988u;
#pragma pack(push, 1)
class JIHHEMCDBLA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CPJHCALNJJN = ::System::UInt32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPJHCALNJJN { static constexpr ::std::uintptr_t rva = 0xC104070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJHCALNJJN"; using Fn = Fn_CPJHCALNJJN; };
    static ::System::UInt32 CPJHCALNJJN(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHHEMCDBLA_CPJHCALNJJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHHEMCDBLA_CPJHCALNJJN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APGDAPOMAJC = ::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_APGDAPOMAJC { static constexpr ::std::uintptr_t rva = 0xC1040E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGDAPOMAJC"; using Fn = Fn_APGDAPOMAJC; };
    static ::Il2CppObject* APGDAPOMAJC(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHHEMCDBLA_APGDAPOMAJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHHEMCDBLA_APGDAPOMAJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IICLPEFCAHA = ::RPG::GameCore::FixPoint (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IICLPEFCAHA { static constexpr ::std::uintptr_t rva = 0xC104210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IICLPEFCAHA"; using Fn = Fn_IICLPEFCAHA; };
    static ::RPG::GameCore::FixPoint IICLPEFCAHA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHHEMCDBLA_IICLPEFCAHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHHEMCDBLA_IICLPEFCAHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIHHEMCDBLA) == 0x10, "JIHHEMCDBLA size mismatch");
UNITYSDK_DIAG_POP
