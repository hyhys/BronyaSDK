#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_CTOR_OFFSET UNITYSDK_OFFSET(0x178D7440)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0x178D8240)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_LMABJDHENPK_OFFSET UNITYSDK_OFFSET(0x178D76C0)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_HOKENEHPKKJ_OFFSET UNITYSDK_OFFSET(0x178D8290)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_IJLKNCHKFDJ_OFFSET UNITYSDK_OFFSET(0x178D7710)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_AOAHHHBCLKP_OFFSET UNITYSDK_OFFSET(0x178D7760)
#define HIPPLENBUILDERSTATUS_LHKGHMBBAMD_DGLCFHNJPJM_OFFSET UNITYSDK_OFFSET(0x178D77B0)

namespace offsets {
struct HipplenBuilderStatus__LHKGHMBBAMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49084u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NDCOMJDODAD = 0x10u;
    static constexpr ::std::size_t kField_CBEDPBEEOLB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D7440u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0x178D8240u;
    static constexpr ::std::uintptr_t kRva_LMABJDHENPK = 0x178D76C0u;
    static constexpr ::std::uintptr_t kRva_HOKENEHPKKJ = 0x178D8290u;
    static constexpr ::std::uintptr_t kRva_IJLKNCHKFDJ = 0x178D7710u;
    static constexpr ::std::uintptr_t kRva_AOAHHHBCLKP = 0x178D7760u;
    static constexpr ::std::uintptr_t kRva_DGLCFHNJPJM = 0x178D77B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderStatus__LHKGHMBBAMD_TypeDefinitionIndex = 49084u;
#pragma pack(push, 1)
class HipplenBuilderStatus__LHKGHMBBAMD : public ::Il2CppObject {
public:
    ::HipplenBuilderBuffAsset__BuffElementConfig* NDCOMJDODAD; // 0x10
    ::System::Int32 CBEDPBEEOLB; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HipplenBuilderBuffAsset__BuffElementConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HipplenBuilderBuffAsset__BuffElementConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderBuffAsset__BuffElementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0x178D8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::System::String* PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_PNLLINHJDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMABJDHENPK = ::HipplenBuilderBuffAsset__BuffType (*)(void*, const ::MethodInfo*);
    struct Hook_LMABJDHENPK { static constexpr ::std::uintptr_t rva = 0x178D76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMABJDHENPK"; using Fn = Fn_LMABJDHENPK; };
    ::HipplenBuilderBuffAsset__BuffType LMABJDHENPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_LMABJDHENPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HipplenBuilderBuffAsset__BuffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_LMABJDHENPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOKENEHPKKJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HOKENEHPKKJ { static constexpr ::std::uintptr_t rva = 0x178D8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKENEHPKKJ"; using Fn = Fn_HOKENEHPKKJ; };
    ::System::Int32 HOKENEHPKKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_HOKENEHPKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_HOKENEHPKKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJLKNCHKFDJ = ::HipplenBuilderStatus__StatType (*)(void*, const ::MethodInfo*);
    struct Hook_IJLKNCHKFDJ { static constexpr ::std::uintptr_t rva = 0x178D7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJLKNCHKFDJ"; using Fn = Fn_IJLKNCHKFDJ; };
    ::HipplenBuilderStatus__StatType IJLKNCHKFDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_IJLKNCHKFDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HipplenBuilderStatus__StatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_IJLKNCHKFDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOAHHHBCLKP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_AOAHHHBCLKP { static constexpr ::std::uintptr_t rva = 0x178D7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAHHHBCLKP"; using Fn = Fn_AOAHHHBCLKP; };
    ::System::Single AOAHHHBCLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_AOAHHHBCLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_AOAHHHBCLKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGLCFHNJPJM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGLCFHNJPJM { static constexpr ::std::uintptr_t rva = 0x178D77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLCFHNJPJM"; using Fn = Fn_DGLCFHNJPJM; };
    ::System::Int32 DGLCFHNJPJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERSTATUS_LHKGHMBBAMD_DGLCFHNJPJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERSTATUS_LHKGHMBBAMD_DGLCFHNJPJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderStatus__LHKGHMBBAMD) == 0x20, "HipplenBuilderStatus__LHKGHMBBAMD size mismatch");
static_assert(offsetof(HipplenBuilderStatus__LHKGHMBBAMD, NDCOMJDODAD) == 0x10, "HipplenBuilderStatus__LHKGHMBBAMD.NDCOMJDODAD offset mismatch");
static_assert(offsetof(HipplenBuilderStatus__LHKGHMBBAMD, CBEDPBEEOLB) == 0x18, "HipplenBuilderStatus__LHKGHMBBAMD.CBEDPBEEOLB offset mismatch");
UNITYSDK_DIAG_POP
