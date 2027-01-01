#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBOMLCPPEEO_FCPKEAKDGEF_OFFSET UNITYSDK_OFFSET(0xC8996A0)
#define MBOMLCPPEEO_EMEOLEONLKJ_OFFSET UNITYSDK_OFFSET(0xC899720)
#define MBOMLCPPEEO_PKLFLANJCDG_OFFSET UNITYSDK_OFFSET(0xC8997A0)
#define MBOMLCPPEEO_DEAKOPLFDPF_OFFSET UNITYSDK_OFFSET(0xC899820)
#define MBOMLCPPEEO_LAAPNLAHCPJ_OFFSET UNITYSDK_OFFSET(0xC8998A0)
#define MBOMLCPPEEO_ECNDJEAMIBF_OFFSET UNITYSDK_OFFSET(0xC899920)

namespace offsets {
struct MBOMLCPPEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86899u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FCPKEAKDGEF = 0xC8996A0u;
    static constexpr ::std::uintptr_t kRva_EMEOLEONLKJ = 0xC899720u;
    static constexpr ::std::uintptr_t kRva_PKLFLANJCDG = 0xC8997A0u;
    static constexpr ::std::uintptr_t kRva_DEAKOPLFDPF = 0xC899820u;
    static constexpr ::std::uintptr_t kRva_LAAPNLAHCPJ = 0xC8998A0u;
    static constexpr ::std::uintptr_t kRva_ECNDJEAMIBF = 0xC899920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBOMLCPPEEO_TypeDefinitionIndex = 86899u;
#pragma pack(push, 1)
class MBOMLCPPEEO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FCPKEAKDGEF = ::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_FCPKEAKDGEF { static constexpr ::std::uintptr_t rva = 0xC8996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCPKEAKDGEF"; using Fn = Fn_FCPKEAKDGEF; };
    static ::System::Boolean FCPKEAKDGEF(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_FCPKEAKDGEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_FCPKEAKDGEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EMEOLEONLKJ = ::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_EMEOLEONLKJ { static constexpr ::std::uintptr_t rva = 0xC899720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMEOLEONLKJ"; using Fn = Fn_EMEOLEONLKJ; };
    static ::System::Boolean EMEOLEONLKJ(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_EMEOLEONLKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_EMEOLEONLKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PKLFLANJCDG = ::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_PKLFLANJCDG { static constexpr ::std::uintptr_t rva = 0xC8997A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLFLANJCDG"; using Fn = Fn_PKLFLANJCDG; };
    static ::System::Boolean PKLFLANJCDG(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_PKLFLANJCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_PKLFLANJCDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DEAKOPLFDPF = ::CIBCPIJIJGH* (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_DEAKOPLFDPF { static constexpr ::std::uintptr_t rva = 0xC899820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEAKOPLFDPF"; using Fn = Fn_DEAKOPLFDPF; };
    static ::CIBCPIJIJGH* DEAKOPLFDPF(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_DEAKOPLFDPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIBCPIJIJGH* (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_DEAKOPLFDPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LAAPNLAHCPJ = ::ILGDHAOINBP* (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_LAAPNLAHCPJ { static constexpr ::std::uintptr_t rva = 0xC8998A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAAPNLAHCPJ"; using Fn = Fn_LAAPNLAHCPJ; };
    static ::ILGDHAOINBP* LAAPNLAHCPJ(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_LAAPNLAHCPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILGDHAOINBP* (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_LAAPNLAHCPJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECNDJEAMIBF = ::OIEEAAFAOON* (*)(::DHCNDENHLGO*, const ::MethodInfo*);
    struct Hook_ECNDJEAMIBF { static constexpr ::std::uintptr_t rva = 0xC899920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECNDJEAMIBF"; using Fn = Fn_ECNDJEAMIBF; };
    static ::OIEEAAFAOON* ECNDJEAMIBF(::DHCNDENHLGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBOMLCPPEEO_ECNDJEAMIBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIEEAAFAOON* (*)(::DHCNDENHLGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBOMLCPPEEO_ECNDJEAMIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBOMLCPPEEO) == 0x10, "MBOMLCPPEEO size mismatch");
UNITYSDK_DIAG_POP
