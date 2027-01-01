#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fi/FIEBGAGBELM.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define GOJOAIGGHJB_CTOR_OFFSET UNITYSDK_OFFSET(0x20E08CB0)

namespace offsets {
struct GOJOAIGGHJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46199u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COMEIJGEIGE = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E08CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJOAIGGHJB_TypeDefinitionIndex = 46199u;
#pragma pack(push, 1)
class GOJOAIGGHJB : public ::System::Exception {
public:
    ::FIEBGAGBELM COMEIJGEIGE; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FIEBGAGBELM, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E08CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FIEBGAGBELM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJOAIGGHJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEBGAGBELM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJOAIGGHJB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJOAIGGHJB) == 0xA0, "GOJOAIGGHJB size mismatch");
static_assert(offsetof(GOJOAIGGHJB, COMEIJGEIGE) == 0x88, "GOJOAIGGHJB.COMEIJGEIGE offset mismatch");
UNITYSDK_DIAG_POP
