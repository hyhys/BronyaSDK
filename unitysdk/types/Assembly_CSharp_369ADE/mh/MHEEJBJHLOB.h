#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/of/OFLBAIOGIMO.h"

#define MHEEJBJHLOB_CTOR_OFFSET UNITYSDK_OFFSET(0xC96FA10)
#define MHEEJBJHLOB_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xC96F990)

namespace offsets {
struct MHEEJBJHLOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51189u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC96FA10u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xC96F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHEEJBJHLOB_TypeDefinitionIndex = 51189u;
#pragma pack(push, 1)
class MHEEJBJHLOB : public ::OFLBAIOGIMO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC96FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEEJBJHLOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEEJBJHLOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xC96F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(::System::Int64 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEEJBJHLOB_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEEJBJHLOB_MBABPIHGAJN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHEEJBJHLOB) == 0x10, "MHEEJBJHLOB size mismatch");
UNITYSDK_DIAG_POP
