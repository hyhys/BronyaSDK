#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJAPNGHDKEC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BFEB0)

namespace offsets {
struct PJAPNGHDKEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85249u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x10u;
    static constexpr ::std::size_t kField_LNKLMECDDEA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BFEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJAPNGHDKEC_TypeDefinitionIndex = 85249u;
#pragma pack(push, 1)
class PJAPNGHDKEC : public ::Il2CppObject {
public:
    ::System::UInt32 ACCJKGEKHKP; // 0x10
    ::System::Boolean LNKLMECDDEA; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAPNGHDKEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAPNGHDKEC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJAPNGHDKEC) == 0x18, "PJAPNGHDKEC size mismatch");
static_assert(offsetof(PJAPNGHDKEC, ACCJKGEKHKP) == 0x10, "PJAPNGHDKEC.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(PJAPNGHDKEC, LNKLMECDDEA) == 0x14, "PJAPNGHDKEC.LNKLMECDDEA offset mismatch");
UNITYSDK_DIAG_POP
