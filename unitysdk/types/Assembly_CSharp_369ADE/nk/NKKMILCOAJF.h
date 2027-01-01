#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKKMILCOAJF_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NKKMILCOAJF_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x2AC90)

namespace offsets {
struct NKKMILCOAJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77168u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x0u;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x2AC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKKMILCOAJF_TypeDefinitionIndex = 77168u;
#pragma pack(push, 1)
struct NKKMILCOAJF {
    ::System::Int32 MBCACNKDMFG; // 0x0
    ::System::Int32 ABNPHONMCEP; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKMILCOAJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKMILCOAJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x2AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKMILCOAJF_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKMILCOAJF_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKKMILCOAJF) == 0x8, "NKKMILCOAJF size mismatch");
static_assert(offsetof(NKKMILCOAJF, MBCACNKDMFG) == 0x0, "NKKMILCOAJF.MBCACNKDMFG offset mismatch");
static_assert(offsetof(NKKMILCOAJF, ABNPHONMCEP) == 0x4, "NKKMILCOAJF.ABNPHONMCEP offset mismatch");
UNITYSDK_DIAG_POP
