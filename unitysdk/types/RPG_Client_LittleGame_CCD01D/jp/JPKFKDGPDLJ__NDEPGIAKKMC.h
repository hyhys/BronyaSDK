#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKFKDGPDLJ_NDEPGIAKKMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9FA0)
#define JPKFKDGPDLJ_NDEPGIAKKMC_HIFAHCDEOJE_OFFSET UNITYSDK_OFFSET(0x1E8AA4B0)
#define JPKFKDGPDLJ_NDEPGIAKKMC_IKPJCLHOJKF_OFFSET UNITYSDK_OFFSET(0x1E8AA530)
#define JPKFKDGPDLJ_NDEPGIAKKMC_DCOIMNBGBCI_OFFSET UNITYSDK_OFFSET(0x1E8AA5A0)
#define JPKFKDGPDLJ_NDEPGIAKKMC_EDDFOHAEEFN_OFFSET UNITYSDK_OFFSET(0x1E8AA620)
#define JPKFKDGPDLJ_NDEPGIAKKMC_FPLDAOMDHIP_OFFSET UNITYSDK_OFFSET(0x1E8AA680)
#define JPKFKDGPDLJ_NDEPGIAKKMC_EEHIAKDDIPJ_OFFSET UNITYSDK_OFFSET(0x1E8AA6F0)

namespace offsets {
struct JPKFKDGPDLJ__NDEPGIAKKMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43569u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAABKGJKBEG = 0x10u;
    static constexpr ::std::size_t kField_FJPPNBBEPBE = 0x18u;
    static constexpr ::std::size_t kField_HDCHOJKMOJM = 0x20u;
    static constexpr ::std::size_t kField_INOOIKDBDBM = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9FA0u;
    static constexpr ::std::uintptr_t kRva_HIFAHCDEOJE = 0x1E8AA4B0u;
    static constexpr ::std::uintptr_t kRva_IKPJCLHOJKF = 0x1E8AA530u;
    static constexpr ::std::uintptr_t kRva_DCOIMNBGBCI = 0x1E8AA5A0u;
    static constexpr ::std::uintptr_t kRva_EDDFOHAEEFN = 0x1E8AA620u;
    static constexpr ::std::uintptr_t kRva_FPLDAOMDHIP = 0x1E8AA680u;
    static constexpr ::std::uintptr_t kRva_EEHIAKDDIPJ = 0x1E8AA6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKFKDGPDLJ__NDEPGIAKKMC_TypeDefinitionIndex = 43569u;
#pragma pack(push, 1)
class JPKFKDGPDLJ__NDEPGIAKKMC : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GAABKGJKBEG; // 0x10
    ::Il2CppArray<::System::UInt32>* FJPPNBBEPBE; // 0x18
    ::System::Boolean HDCHOJKMOJM; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Int32 INOOIKDBDBM; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIFAHCDEOJE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIFAHCDEOJE { static constexpr ::std::uintptr_t rva = 0x1E8AA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIFAHCDEOJE"; using Fn = Fn_HIFAHCDEOJE; };
    ::System::UInt32 HIFAHCDEOJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_HIFAHCDEOJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_HIFAHCDEOJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKPJCLHOJKF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKPJCLHOJKF { static constexpr ::std::uintptr_t rva = 0x1E8AA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKPJCLHOJKF"; using Fn = Fn_IKPJCLHOJKF; };
    ::System::UInt32 IKPJCLHOJKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_IKPJCLHOJKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_IKPJCLHOJKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCOIMNBGBCI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCOIMNBGBCI { static constexpr ::std::uintptr_t rva = 0x1E8AA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOIMNBGBCI"; using Fn = Fn_DCOIMNBGBCI; };
    ::System::UInt32 DCOIMNBGBCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_DCOIMNBGBCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_DCOIMNBGBCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDDFOHAEEFN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EDDFOHAEEFN { static constexpr ::std::uintptr_t rva = 0x1E8AA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDDFOHAEEFN"; using Fn = Fn_EDDFOHAEEFN; };
    ::System::UInt32 EDDFOHAEEFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_EDDFOHAEEFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_EDDFOHAEEFN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPLDAOMDHIP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FPLDAOMDHIP { static constexpr ::std::uintptr_t rva = 0x1E8AA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPLDAOMDHIP"; using Fn = Fn_FPLDAOMDHIP; };
    ::System::UInt32 FPLDAOMDHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_FPLDAOMDHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_FPLDAOMDHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEHIAKDDIPJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEHIAKDDIPJ { static constexpr ::std::uintptr_t rva = 0x1E8AA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHIAKDDIPJ"; using Fn = Fn_EEHIAKDDIPJ; };
    ::System::UInt32 EEHIAKDDIPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_NDEPGIAKKMC_EEHIAKDDIPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_NDEPGIAKKMC_EEHIAKDDIPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKFKDGPDLJ__NDEPGIAKKMC) == 0x28, "JPKFKDGPDLJ__NDEPGIAKKMC size mismatch");
static_assert(offsetof(JPKFKDGPDLJ__NDEPGIAKKMC, GAABKGJKBEG) == 0x10, "JPKFKDGPDLJ__NDEPGIAKKMC.GAABKGJKBEG offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__NDEPGIAKKMC, FJPPNBBEPBE) == 0x18, "JPKFKDGPDLJ__NDEPGIAKKMC.FJPPNBBEPBE offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__NDEPGIAKKMC, HDCHOJKMOJM) == 0x20, "JPKFKDGPDLJ__NDEPGIAKKMC.HDCHOJKMOJM offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ__NDEPGIAKKMC, INOOIKDBDBM) == 0x24, "JPKFKDGPDLJ__NDEPGIAKKMC.INOOIKDBDBM offset mismatch");
UNITYSDK_DIAG_POP
