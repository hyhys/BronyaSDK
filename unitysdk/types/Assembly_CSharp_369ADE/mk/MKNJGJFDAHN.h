#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKNJGJFDAHN_MOIIPKNJMOM_OFFSET UNITYSDK_OFFSET(0xC9EA730)
#define MKNJGJFDAHN_NCFONLHLEBH_OFFSET UNITYSDK_OFFSET(0xC9EA780)
#define MKNJGJFDAHN_NJNPNBKFBCL_OFFSET UNITYSDK_OFFSET(0xC9EA7D0)
#define MKNJGJFDAHN_HMKKLEJPDPA_OFFSET UNITYSDK_OFFSET(0xC9EA820)
#define MKNJGJFDAHN_HBKKDFMEOLC_OFFSET UNITYSDK_OFFSET(0xC9EA870)
#define MKNJGJFDAHN_EHMJFAOHPFC_OFFSET UNITYSDK_OFFSET(0xC9EA8D0)
#define MKNJGJFDAHN_BHDIKEGOAJN_OFFSET UNITYSDK_OFFSET(0xC9EA930)

namespace offsets {
struct MKNJGJFDAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75674u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MOIIPKNJMOM = 0xC9EA730u;
    static constexpr ::std::uintptr_t kRva_NCFONLHLEBH = 0xC9EA780u;
    static constexpr ::std::uintptr_t kRva_NJNPNBKFBCL = 0xC9EA7D0u;
    static constexpr ::std::uintptr_t kRva_HMKKLEJPDPA = 0xC9EA820u;
    static constexpr ::std::uintptr_t kRva_HBKKDFMEOLC = 0xC9EA870u;
    static constexpr ::std::uintptr_t kRva_EHMJFAOHPFC = 0xC9EA8D0u;
    static constexpr ::std::uintptr_t kRva_BHDIKEGOAJN = 0xC9EA930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKNJGJFDAHN_TypeDefinitionIndex = 75674u;
#pragma pack(push, 1)
class MKNJGJFDAHN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MOIIPKNJMOM = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MOIIPKNJMOM { static constexpr ::std::uintptr_t rva = 0xC9EA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIIPKNJMOM"; using Fn = Fn_MOIIPKNJMOM; };
    static ::System::UInt32 MOIIPKNJMOM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_MOIIPKNJMOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_MOIIPKNJMOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NCFONLHLEBH = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NCFONLHLEBH { static constexpr ::std::uintptr_t rva = 0xC9EA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCFONLHLEBH"; using Fn = Fn_NCFONLHLEBH; };
    static ::System::UInt32 NCFONLHLEBH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_NCFONLHLEBH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_NCFONLHLEBH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJNPNBKFBCL = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NJNPNBKFBCL { static constexpr ::std::uintptr_t rva = 0xC9EA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNPNBKFBCL"; using Fn = Fn_NJNPNBKFBCL; };
    static ::System::UInt32 NJNPNBKFBCL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_NJNPNBKFBCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_NJNPNBKFBCL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMKKLEJPDPA = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HMKKLEJPDPA { static constexpr ::std::uintptr_t rva = 0xC9EA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKKLEJPDPA"; using Fn = Fn_HMKKLEJPDPA; };
    static ::System::UInt32 HMKKLEJPDPA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_HMKKLEJPDPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_HMKKLEJPDPA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBKKDFMEOLC = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HBKKDFMEOLC { static constexpr ::std::uintptr_t rva = 0xC9EA870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBKKDFMEOLC"; using Fn = Fn_HBKKDFMEOLC; };
    static ::System::UInt32 HBKKDFMEOLC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_HBKKDFMEOLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_HBKKDFMEOLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHMJFAOHPFC = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EHMJFAOHPFC { static constexpr ::std::uintptr_t rva = 0xC9EA8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHMJFAOHPFC"; using Fn = Fn_EHMJFAOHPFC; };
    static ::System::UInt32 EHMJFAOHPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_EHMJFAOHPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_EHMJFAOHPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BHDIKEGOAJN = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BHDIKEGOAJN { static constexpr ::std::uintptr_t rva = 0xC9EA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHDIKEGOAJN"; using Fn = Fn_BHDIKEGOAJN; };
    static ::System::UInt32 BHDIKEGOAJN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKNJGJFDAHN_BHDIKEGOAJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKNJGJFDAHN_BHDIKEGOAJN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKNJGJFDAHN) == 0x10, "MKNJGJFDAHN size mismatch");
UNITYSDK_DIAG_POP
