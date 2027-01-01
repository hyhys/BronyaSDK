#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJGNHOJOIJO_APLFGJABIJN_OFFSET UNITYSDK_OFFSET(0x1EA11500)
#define PJGNHOJOIJO_PINFHCIGIFG_OFFSET UNITYSDK_OFFSET(0x1E9F66B0)
#define PJGNHOJOIJO_EOLDOEPJOHC_OFFSET UNITYSDK_OFFSET(0x1E9F3DA0)
#define PJGNHOJOIJO_BDCKHKAGKDM_OFFSET UNITYSDK_OFFSET(0x1EA115D0)
#define PJGNHOJOIJO_MALPKNEMFMF_OFFSET UNITYSDK_OFFSET(0x1EA116B0)
#define PJGNHOJOIJO_BLJBCLKKKAL_OFFSET UNITYSDK_OFFSET(0x1EA11780)
#define PJGNHOJOIJO_NIKMMDDCOPG_OFFSET UNITYSDK_OFFSET(0x1EA11870)

namespace offsets {
struct PJGNHOJOIJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43683u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_APLFGJABIJN = 0x1EA11500u;
    static constexpr ::std::uintptr_t kRva_PINFHCIGIFG = 0x1E9F66B0u;
    static constexpr ::std::uintptr_t kRva_EOLDOEPJOHC = 0x1E9F3DA0u;
    static constexpr ::std::uintptr_t kRva_BDCKHKAGKDM = 0x1EA115D0u;
    static constexpr ::std::uintptr_t kRva_MALPKNEMFMF = 0x1EA116B0u;
    static constexpr ::std::uintptr_t kRva_BLJBCLKKKAL = 0x1EA11780u;
    static constexpr ::std::uintptr_t kRva_NIKMMDDCOPG = 0x1EA11870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJGNHOJOIJO_TypeDefinitionIndex = 43683u;
#pragma pack(push, 1)
class PJGNHOJOIJO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_APLFGJABIJN = ::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_APLFGJABIJN { static constexpr ::std::uintptr_t rva = 0x1EA11500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APLFGJABIJN"; using Fn = Fn_APLFGJABIJN; };
    static ::System::Boolean APLFGJABIJN(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_APLFGJABIJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_APLFGJABIJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PINFHCIGIFG = ::System::Void (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_PINFHCIGIFG { static constexpr ::std::uintptr_t rva = 0x1E9F66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINFHCIGIFG"; using Fn = Fn_PINFHCIGIFG; };
    static ::System::Void PINFHCIGIFG(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_PINFHCIGIFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_PINFHCIGIFG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOLDOEPJOHC = ::System::Void (*)(::NMFPDCLMMGI*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EOLDOEPJOHC { static constexpr ::std::uintptr_t rva = 0x1E9F3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLDOEPJOHC"; using Fn = Fn_EOLDOEPJOHC; };
    static ::System::Void EOLDOEPJOHC(::NMFPDCLMMGI* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_EOLDOEPJOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NMFPDCLMMGI*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_EOLDOEPJOHC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BDCKHKAGKDM = ::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_BDCKHKAGKDM { static constexpr ::std::uintptr_t rva = 0x1EA115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCKHKAGKDM"; using Fn = Fn_BDCKHKAGKDM; };
    static ::System::Boolean BDCKHKAGKDM(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_BDCKHKAGKDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_BDCKHKAGKDM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MALPKNEMFMF = ::System::UInt32 (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_MALPKNEMFMF { static constexpr ::std::uintptr_t rva = 0x1EA116B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALPKNEMFMF"; using Fn = Fn_MALPKNEMFMF; };
    static ::System::UInt32 MALPKNEMFMF(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_MALPKNEMFMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_MALPKNEMFMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLJBCLKKKAL = ::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_BLJBCLKKKAL { static constexpr ::std::uintptr_t rva = 0x1EA11780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJBCLKKKAL"; using Fn = Fn_BLJBCLKKKAL; };
    static ::System::Boolean BLJBCLKKKAL(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_BLJBCLKKKAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_BLJBCLKKKAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIKMMDDCOPG = ::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*);
    struct Hook_NIKMMDDCOPG { static constexpr ::std::uintptr_t rva = 0x1EA11870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKMMDDCOPG"; using Fn = Fn_NIKMMDDCOPG; };
    static ::System::Boolean NIKMMDDCOPG(::NMFPDCLMMGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJGNHOJOIJO_NIKMMDDCOPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NMFPDCLMMGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJGNHOJOIJO_NIKMMDDCOPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJGNHOJOIJO) == 0x10, "PJGNHOJOIJO size mismatch");
UNITYSDK_DIAG_POP
