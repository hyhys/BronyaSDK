#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BAAADOPPCPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87A500)
#define BAAADOPPCPM_ACNGNMNPMHB_OFFSET UNITYSDK_OFFSET(0x1E87A010)
#define BAAADOPPCPM_BDBEPKAEDLL_OFFSET UNITYSDK_OFFSET(0x1E87A0F0)
#define BAAADOPPCPM_BFMEFODCANJ_OFFSET UNITYSDK_OFFSET(0x1E87A110)
#define BAAADOPPCPM_NPEBIEPAHDF_OFFSET UNITYSDK_OFFSET(0x1E87A1D0)
#define BAAADOPPCPM_ELGEAHKGGEM_OFFSET UNITYSDK_OFFSET(0x1E874E30)
#define BAAADOPPCPM_GCAGBEGMMKO_OFFSET UNITYSDK_OFFSET(0x1E87A2B0)
#define BAAADOPPCPM_KJGOCMCKEHJ_OFFSET UNITYSDK_OFFSET(0x1E87A2D0)
#define BAAADOPPCPM_OFIBDHBGMPK_OFFSET UNITYSDK_OFFSET(0x1E87A400)
#define BAAADOPPCPM_CJDOAEOPCDE_OFFSET UNITYSDK_OFFSET(0x1E87A4A0)

namespace offsets {
struct BAAADOPPCPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87A500u;
    static constexpr ::std::uintptr_t kRva_ACNGNMNPMHB = 0x1E87A010u;
    static constexpr ::std::uintptr_t kRva_BDBEPKAEDLL = 0x1E87A0F0u;
    static constexpr ::std::uintptr_t kRva_BFMEFODCANJ = 0x1E87A110u;
    static constexpr ::std::uintptr_t kRva_NPEBIEPAHDF = 0x1E87A1D0u;
    static constexpr ::std::uintptr_t kRva_ELGEAHKGGEM = 0x1E874E30u;
    static constexpr ::std::uintptr_t kRva_GCAGBEGMMKO = 0x1E87A2B0u;
    static constexpr ::std::uintptr_t kRva_KJGOCMCKEHJ = 0x1E87A2D0u;
    static constexpr ::std::uintptr_t kRva_OFIBDHBGMPK = 0x1E87A400u;
    static constexpr ::std::uintptr_t kRva_CJDOAEOPCDE = 0x1E87A4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAAADOPPCPM_TypeDefinitionIndex = 44220u;
#pragma pack(push, 1)
class BAAADOPPCPM : public ::Il2CppObject {
public:
    using u_u_c = ::BAAADOPPCPM__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACNGNMNPMHB = ::KNOGDAADPAF* (*)(void*, const ::MethodInfo*);
    struct Hook_ACNGNMNPMHB { static constexpr ::std::uintptr_t rva = 0x1E87A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNGNMNPMHB"; using Fn = Fn_ACNGNMNPMHB; };
    ::KNOGDAADPAF* ACNGNMNPMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_ACNGNMNPMHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNOGDAADPAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_ACNGNMNPMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBEPKAEDLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDBEPKAEDLL { static constexpr ::std::uintptr_t rva = 0x1E87A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBEPKAEDLL"; using Fn = Fn_BDBEPKAEDLL; };
    ::System::Boolean BDBEPKAEDLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_BDBEPKAEDLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_BDBEPKAEDLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFMEFODCANJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BFMEFODCANJ { static constexpr ::std::uintptr_t rva = 0x1E87A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFMEFODCANJ"; using Fn = Fn_BFMEFODCANJ; };
    ::System::Void BFMEFODCANJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_BFMEFODCANJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_BFMEFODCANJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPEBIEPAHDF = ::KNOGDAADPAF* (*)(void*, const ::MethodInfo*);
    struct Hook_NPEBIEPAHDF { static constexpr ::std::uintptr_t rva = 0x1E87A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPEBIEPAHDF"; using Fn = Fn_NPEBIEPAHDF; };
    ::KNOGDAADPAF* NPEBIEPAHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_NPEBIEPAHDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNOGDAADPAF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_NPEBIEPAHDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELGEAHKGGEM = ::BJCCHHGENPC* (*)(void*, const ::MethodInfo*);
    struct Hook_ELGEAHKGGEM { static constexpr ::std::uintptr_t rva = 0x1E874E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGEAHKGGEM"; using Fn = Fn_ELGEAHKGGEM; };
    ::BJCCHHGENPC* ELGEAHKGGEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_ELGEAHKGGEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJCCHHGENPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_ELGEAHKGGEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GCAGBEGMMKO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GCAGBEGMMKO { static constexpr ::std::uintptr_t rva = 0x1E87A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCAGBEGMMKO"; using Fn = Fn_GCAGBEGMMKO; };
    ::System::Boolean GCAGBEGMMKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_GCAGBEGMMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_GCAGBEGMMKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJGOCMCKEHJ = ::KNOGDAADPAF* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KJGOCMCKEHJ { static constexpr ::std::uintptr_t rva = 0x1E87A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGOCMCKEHJ"; using Fn = Fn_KJGOCMCKEHJ; };
    ::KNOGDAADPAF* KJGOCMCKEHJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_KJGOCMCKEHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNOGDAADPAF* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_KJGOCMCKEHJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFIBDHBGMPK = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OFIBDHBGMPK { static constexpr ::std::uintptr_t rva = 0x1E87A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIBDHBGMPK"; using Fn = Fn_OFIBDHBGMPK; };
    ::System::Void OFIBDHBGMPK(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_OFIBDHBGMPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_OFIBDHBGMPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CJDOAEOPCDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJDOAEOPCDE { static constexpr ::std::uintptr_t rva = 0x1E87A4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDOAEOPCDE"; using Fn = Fn_CJDOAEOPCDE; };
    ::System::Void CJDOAEOPCDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAAADOPPCPM_CJDOAEOPCDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAAADOPPCPM_CJDOAEOPCDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
