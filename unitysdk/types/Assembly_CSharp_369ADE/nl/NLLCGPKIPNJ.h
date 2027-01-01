#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLLCGPKIPNJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD0A2E0)
#define NLLCGPKIPNJ_IDCGICECPHO_OFFSET UNITYSDK_OFFSET(0xCD0A480)
#define NLLCGPKIPNJ_JNJAMJEMBMB_OFFSET UNITYSDK_OFFSET(0xCD0A760)

namespace offsets {
struct NLLCGPKIPNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81458u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCD0A2E0u;
    static constexpr ::std::uintptr_t kRva_IDCGICECPHO = 0xCD0A480u;
    static constexpr ::std::uintptr_t kRva_JNJAMJEMBMB = 0xCD0A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLLCGPKIPNJ_TypeDefinitionIndex = 81458u;
#pragma pack(push, 1)
class NLLCGPKIPNJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(::JMHHBMNIJJB*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCD0A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::System::Void KHGIKBFDLFB(::JMHHBMNIJJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLCGPKIPNJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JMHHBMNIJJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLCGPKIPNJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDCGICECPHO = ::System::Void (*)(::JMHHBMNIJJB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDCGICECPHO { static constexpr ::std::uintptr_t rva = 0xCD0A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGICECPHO"; using Fn = Fn_IDCGICECPHO; };
    static ::System::Void IDCGICECPHO(::JMHHBMNIJJB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLCGPKIPNJ_IDCGICECPHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JMHHBMNIJJB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLCGPKIPNJ_IDCGICECPHO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JNJAMJEMBMB = ::System::Void (*)(::JMHHBMNIJJB*, ::GGKEDBCAADJ*, const ::MethodInfo*);
    struct Hook_JNJAMJEMBMB { static constexpr ::std::uintptr_t rva = 0xCD0A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNJAMJEMBMB"; using Fn = Fn_JNJAMJEMBMB; };
    static ::System::Void JNJAMJEMBMB(::JMHHBMNIJJB* a1, ::GGKEDBCAADJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLLCGPKIPNJ_JNJAMJEMBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JMHHBMNIJJB*, ::GGKEDBCAADJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLLCGPKIPNJ_JNJAMJEMBMB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLLCGPKIPNJ) == 0x10, "NLLCGPKIPNJ size mismatch");
UNITYSDK_DIAG_POP
