#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PAACPFIHNHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0C56B0)
#define PAACPFIHNHD_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0xD0C56E0)
#define PAACPFIHNHD_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xD0C5840)

namespace offsets {
struct PAACPFIHNHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69835u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFNAFGGOINE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0C56B0u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0xD0C56E0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xD0C5840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PAACPFIHNHD_TypeDefinitionIndex = 69835u;
#pragma pack(push, 1)
class PAACPFIHNHD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::PAACPFIHNHD__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::PAACPFIHNHD__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::GHNELMLMMDK*>* DFNAFGGOINE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CODNFHMAPBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0C56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CODNFHMAPBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAACPFIHNHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CODNFHMAPBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAACPFIHNHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0xD0C56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAACPFIHNHD_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAACPFIHNHD_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::GHNELMLMMDK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xD0C5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::GHNELMLMMDK* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PAACPFIHNHD_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHNELMLMMDK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PAACPFIHNHD_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PAACPFIHNHD) == 0x18, "PAACPFIHNHD size mismatch");
static_assert(offsetof(PAACPFIHNHD, DFNAFGGOINE) == 0x10, "PAACPFIHNHD.DFNAFGGOINE offset mismatch");
UNITYSDK_DIAG_POP
