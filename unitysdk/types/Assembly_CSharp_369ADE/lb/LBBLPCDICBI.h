#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBBLPCDICBI_DPLPHMELCKM_OFFSET UNITYSDK_OFFSET(0xC5BA730)
#define LBBLPCDICBI_DPLPHMELCKM_OFFSET_2 UNITYSDK_OFFSET(0xC5BAD50)
#define LBBLPCDICBI_PGIDLIEOMAF_OFFSET UNITYSDK_OFFSET(0xC5BAEC0)

namespace offsets {
struct LBBLPCDICBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55995u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DPLPHMELCKM = 0xC5BA730u;
    static constexpr ::std::uintptr_t kRva_DPLPHMELCKM_2 = 0xC5BAD50u;
    static constexpr ::std::uintptr_t kRva_PGIDLIEOMAF = 0xC5BAEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBBLPCDICBI_TypeDefinitionIndex = 55995u;
#pragma pack(push, 1)
class LBBLPCDICBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DPLPHMELCKM = ::System::Void (*)(::IDAAIFGOMNG*, ::KCFOCCAGGAN*, const ::MethodInfo*);
    struct Hook_DPLPHMELCKM { static constexpr ::std::uintptr_t rva = 0xC5BA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLPHMELCKM"; using Fn = Fn_DPLPHMELCKM; };
    static ::System::Void DPLPHMELCKM(::IDAAIFGOMNG* a1, ::KCFOCCAGGAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBLPCDICBI_DPLPHMELCKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDAAIFGOMNG*, ::KCFOCCAGGAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBLPCDICBI_DPLPHMELCKM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DPLPHMELCKM_2 = ::System::Void (*)(::IDAAIFGOMNG*, ::IDAAIFGOMNG**, const ::MethodInfo*);
    struct Hook_DPLPHMELCKM_2 { static constexpr ::std::uintptr_t rva = 0xC5BAD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLPHMELCKM"; using Fn = Fn_DPLPHMELCKM_2; };
    static ::System::Void DPLPHMELCKM_2(::IDAAIFGOMNG* a1, ::IDAAIFGOMNG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBLPCDICBI_DPLPHMELCKM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDAAIFGOMNG*, ::IDAAIFGOMNG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBLPCDICBI_DPLPHMELCKM_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PGIDLIEOMAF = ::System::Void (*)(::IDAAIFGOMNG*, const ::MethodInfo*);
    struct Hook_PGIDLIEOMAF { static constexpr ::std::uintptr_t rva = 0xC5BAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGIDLIEOMAF"; using Fn = Fn_PGIDLIEOMAF; };
    static ::System::Void PGIDLIEOMAF(::IDAAIFGOMNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBLPCDICBI_PGIDLIEOMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IDAAIFGOMNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBLPCDICBI_PGIDLIEOMAF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBBLPCDICBI) == 0x10, "LBBLPCDICBI size mismatch");
UNITYSDK_DIAG_POP
