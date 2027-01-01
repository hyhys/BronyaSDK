#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define DONPAICOHMP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x144B5A50)
#define DONPAICOHMP_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x144B5B00)

namespace offsets {
struct DONPAICOHMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x144B5A50u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x144B5B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DONPAICOHMP_TypeDefinitionIndex = 79227u;
#pragma pack(push, 1)
class DONPAICOHMP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::DONPAICOHMP__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACMKLFOMPFC = ::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::Pet::IPetLineup*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x144B5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::RPG::Client::Pet::IPetInstance* ACMKLFOMPFC(::RPG::Client::Pet::IPetLineup* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONPAICOHMP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::Pet::IPetLineup*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONPAICOHMP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(::RPG::Client::Pet::IPetLineup*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x144B5B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    static ::System::Boolean LCJMKJPECAP(::RPG::Client::Pet::IPetLineup* a1, ::RPG::Client::Pet::PetInstanceIdentifier a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONPAICOHMP_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Pet::IPetLineup*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONPAICOHMP_LCJMKJPECAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DONPAICOHMP) == 0x10, "DONPAICOHMP size mismatch");
UNITYSDK_DIAG_POP
