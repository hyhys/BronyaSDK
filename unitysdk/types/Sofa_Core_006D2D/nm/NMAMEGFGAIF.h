#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NMAMEGFGAIF_PEMOEMHMHCA_OFFSET UNITYSDK_OFFSET(0x20E2AA20)
#define NMAMEGFGAIF_EHIEEGPHKAI_OFFSET UNITYSDK_OFFSET(0x20E2AA90)

namespace offsets {
struct NMAMEGFGAIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JKCNFDEAMDJ = 0x3D8F0u;
    static constexpr ::std::uintptr_t kRva_PEMOEMHMHCA = 0x20E2AA20u;
    static constexpr ::std::uintptr_t kRva_EHIEEGPHKAI = 0x20E2AA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMAMEGFGAIF_TypeDefinitionIndex = 45895u;
#pragma pack(push, 1)
class NMAMEGFGAIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OEIKFPLBOMH** StaticGet_JKCNFDEAMDJ() noexcept {
        return reinterpret_cast<::OEIKFPLBOMH**>(::Il2CppClass::GetStaticFieldFromIndex(NMAMEGFGAIF_TypeDefinitionIndex, 0x3D8F0u));
    }
    using Fn_PEMOEMHMHCA = ::OEIKFPLBOMH* (*)(const ::MethodInfo*);
    struct Hook_PEMOEMHMHCA { static constexpr ::std::uintptr_t rva = 0x20E2AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEMOEMHMHCA"; using Fn = Fn_PEMOEMHMHCA; };
    static ::OEIKFPLBOMH* PEMOEMHMHCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAMEGFGAIF_PEMOEMHMHCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEIKFPLBOMH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAMEGFGAIF_PEMOEMHMHCA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EHIEEGPHKAI = ::System::Void (*)(::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook_EHIEEGPHKAI { static constexpr ::std::uintptr_t rva = 0x20E2AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHIEEGPHKAI"; using Fn = Fn_EHIEEGPHKAI; };
    static ::System::Void EHIEEGPHKAI(::OEIKFPLBOMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMAMEGFGAIF_EHIEEGPHKAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMAMEGFGAIF_EHIEEGPHKAI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMAMEGFGAIF) == 0x10, "NMAMEGFGAIF size mismatch");
UNITYSDK_DIAG_POP
