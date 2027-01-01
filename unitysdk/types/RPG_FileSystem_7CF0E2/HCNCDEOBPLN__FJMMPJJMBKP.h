#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCNCDEOBPLN_FJMMPJJMBKP_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define HCNCDEOBPLN_FJMMPJJMBKP_IMAJAGPIHAA_OFFSET UNITYSDK_OFFSET(0x1D30)
#define HCNCDEOBPLN_FJMMPJJMBKP_AFGFBMFPCLJ_OFFSET UNITYSDK_OFFSET(0x3ED2E90)
#define HCNCDEOBPLN_FJMMPJJMBKP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x3086EC0)

namespace offsets {
struct HCNCDEOBPLN__FJMMPJJMBKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45655u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OCCIMHCEEOG = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_IMAJAGPIHAA = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_AFGFBMFPCLJ = 0x3ED2E90u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x3086EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNCDEOBPLN__FJMMPJJMBKP_TypeDefinitionIndex = 45655u;
#pragma pack(push, 1)
struct HCNCDEOBPLN__FJMMPJJMBKP {
    ::System::Int64 OCCIMHCEEOG; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_FJMMPJJMBKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_FJMMPJJMBKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMAJAGPIHAA = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_IMAJAGPIHAA { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMAJAGPIHAA"; using Fn = Fn_IMAJAGPIHAA; };
    ::System::Int64 IMAJAGPIHAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_FJMMPJJMBKP_IMAJAGPIHAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_FJMMPJJMBKP_IMAJAGPIHAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGFBMFPCLJ = ::HCNCDEOBPLN__FJMMPJJMBKP (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AFGFBMFPCLJ { static constexpr ::std::uintptr_t rva = 0x3ED2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGFBMFPCLJ"; using Fn = Fn_AFGFBMFPCLJ; };
    ::HCNCDEOBPLN__FJMMPJJMBKP AFGFBMFPCLJ(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_FJMMPJJMBKP_AFGFBMFPCLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HCNCDEOBPLN__FJMMPJJMBKP (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_FJMMPJJMBKP_AFGFBMFPCLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::HCNCDEOBPLN__FJMMPJJMBKP (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x3086EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::HCNCDEOBPLN__FJMMPJJMBKP PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_FJMMPJJMBKP_PJPFIHFAHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HCNCDEOBPLN__FJMMPJJMBKP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_FJMMPJJMBKP_PJPFIHFAHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNCDEOBPLN__FJMMPJJMBKP) == 0x8, "HCNCDEOBPLN__FJMMPJJMBKP size mismatch");
static_assert(offsetof(HCNCDEOBPLN__FJMMPJJMBKP, OCCIMHCEEOG) == 0x0, "HCNCDEOBPLN__FJMMPJJMBKP.OCCIMHCEEOG offset mismatch");
UNITYSDK_DIAG_POP
