#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define OJBNCFANGJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF96EB0)

namespace offsets {
struct OJBNCFANGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63708u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BABAIMNGFHA = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF96EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJBNCFANGJD_TypeDefinitionIndex = 63708u;
#pragma pack(push, 1)
class OJBNCFANGJD : public ::System::Exception {
public:
    ::System::Boolean BABAIMNGFHA; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF96EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJBNCFANGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJBNCFANGJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJBNCFANGJD) == 0x90, "OJBNCFANGJD size mismatch");
static_assert(offsetof(OJBNCFANGJD, BABAIMNGFHA) == 0x88, "OJBNCFANGJD.BABAIMNGFHA offset mismatch");
UNITYSDK_DIAG_POP
