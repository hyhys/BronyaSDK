#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LDODNIJEDOA_DNCDFHABHIN_FHAKABPDEOE_OFFSET UNITYSDK_OFFSET(0x1FE40)

namespace offsets {
struct LDODNIJEDOA__DNCDFHABHIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80717u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGOEKLJCAOE = 0x0u;
    static constexpr ::std::size_t kField_OJABDFLJMAE = 0x1u;
    static constexpr ::std::size_t kField_ONMLNEADCLC = 0x2u;
    static constexpr ::std::size_t kField_CLCFOKJJLCL = 0x3u;
    static constexpr ::std::uintptr_t kRva_FHAKABPDEOE = 0x1FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDODNIJEDOA__DNCDFHABHIN_TypeDefinitionIndex = 80717u;
#pragma pack(push, 1)
struct LDODNIJEDOA__DNCDFHABHIN {
    ::System::Boolean KGOEKLJCAOE; // 0x0
    ::System::Boolean OJABDFLJMAE; // 0x1
    ::System::Boolean ONMLNEADCLC; // 0x2
    ::System::Boolean CLCFOKJJLCL; // 0x3
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FHAKABPDEOE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHAKABPDEOE { static constexpr ::std::uintptr_t rva = 0x1FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAKABPDEOE"; using Fn = Fn_FHAKABPDEOE; };
    ::System::Boolean FHAKABPDEOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDODNIJEDOA_DNCDFHABHIN_FHAKABPDEOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDODNIJEDOA_DNCDFHABHIN_FHAKABPDEOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDODNIJEDOA__DNCDFHABHIN) == 0x4, "LDODNIJEDOA__DNCDFHABHIN size mismatch");
static_assert(offsetof(LDODNIJEDOA__DNCDFHABHIN, KGOEKLJCAOE) == 0x0, "LDODNIJEDOA__DNCDFHABHIN.KGOEKLJCAOE offset mismatch");
static_assert(offsetof(LDODNIJEDOA__DNCDFHABHIN, OJABDFLJMAE) == 0x1, "LDODNIJEDOA__DNCDFHABHIN.OJABDFLJMAE offset mismatch");
static_assert(offsetof(LDODNIJEDOA__DNCDFHABHIN, ONMLNEADCLC) == 0x2, "LDODNIJEDOA__DNCDFHABHIN.ONMLNEADCLC offset mismatch");
static_assert(offsetof(LDODNIJEDOA__DNCDFHABHIN, CLCFOKJJLCL) == 0x3, "LDODNIJEDOA__DNCDFHABHIN.CLCFOKJJLCL offset mismatch");
UNITYSDK_DIAG_POP
