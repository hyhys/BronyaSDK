#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define CHBCJGDEBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2925A0)
#define CHBCJGDEBNA_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xE292600)

namespace offsets {
struct CHBCJGDEBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63689u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAOILKHLOIP = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2925A0u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xE292600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHBCJGDEBNA_TypeDefinitionIndex = 63689u;
#pragma pack(push, 1)
class CHBCJGDEBNA : public ::System::Exception {
public:
    ::System::Action* EAOILKHLOIP; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2925A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBCJGDEBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBCJGDEBNA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xE292600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBCJGDEBNA_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBCJGDEBNA_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHBCJGDEBNA) == 0x90, "CHBCJGDEBNA size mismatch");
static_assert(offsetof(CHBCJGDEBNA, EAOILKHLOIP) == 0x88, "CHBCJGDEBNA.EAOILKHLOIP offset mismatch");
UNITYSDK_DIAG_POP
