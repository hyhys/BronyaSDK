#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBNBPFEJANH__MGMMPCGLIPN.h"

#define KBNBPFEJANH_ABLBCKKJPED_CTOR_OFFSET UNITYSDK_OFFSET(0xC290250)

namespace offsets {
struct KBNBPFEJANH__ABLBCKKJPED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72544u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_BGOKPBPPNGJ = 0x18u;
    static constexpr ::std::size_t kField_LNGGAOFEHIM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC290250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBNBPFEJANH__ABLBCKKJPED_TypeDefinitionIndex = 72544u;
#pragma pack(push, 1)
class KBNBPFEJANH__ABLBCKKJPED : public ::KBNBPFEJANH__MGMMPCGLIPN {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::System::Single BGOKPBPPNGJ; // 0x18
    ::System::UInt16 LNGGAOFEHIM; // 0x1C
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC290250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBNBPFEJANH_ABLBCKKJPED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBNBPFEJANH_ABLBCKKJPED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBNBPFEJANH__ABLBCKKJPED) == 0x20, "KBNBPFEJANH__ABLBCKKJPED size mismatch");
static_assert(offsetof(KBNBPFEJANH__ABLBCKKJPED, OENAMINOLLF) == 0x10, "KBNBPFEJANH__ABLBCKKJPED.OENAMINOLLF offset mismatch");
static_assert(offsetof(KBNBPFEJANH__ABLBCKKJPED, BGOKPBPPNGJ) == 0x18, "KBNBPFEJANH__ABLBCKKJPED.BGOKPBPPNGJ offset mismatch");
static_assert(offsetof(KBNBPFEJANH__ABLBCKKJPED, LNGGAOFEHIM) == 0x1C, "KBNBPFEJANH__ABLBCKKJPED.LNGGAOFEHIM offset mismatch");
UNITYSDK_DIAG_POP
