#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPJPOEKGKCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44930)

namespace offsets {
struct CPJPOEKGKCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45399u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFIOHAMPGOA = 0x10u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x14u;
    static constexpr ::std::size_t kField_ICHHNGLAMPH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJPOEKGKCA_TypeDefinitionIndex = 45399u;
#pragma pack(push, 1)
class CPJPOEKGKCA : public ::Il2CppObject {
public:
    ::System::Single JFIOHAMPGOA; // 0x10
    ::System::UInt32 BGJMONEGGGO; // 0x14
    ::System::Single ICHHNGLAMPH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJPOEKGKCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJPOEKGKCA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJPOEKGKCA) == 0x20, "CPJPOEKGKCA size mismatch");
static_assert(offsetof(CPJPOEKGKCA, JFIOHAMPGOA) == 0x10, "CPJPOEKGKCA.JFIOHAMPGOA offset mismatch");
static_assert(offsetof(CPJPOEKGKCA, BGJMONEGGGO) == 0x14, "CPJPOEKGKCA.BGJMONEGGGO offset mismatch");
static_assert(offsetof(CPJPOEKGKCA, ICHHNGLAMPH) == 0x18, "CPJPOEKGKCA.ICHHNGLAMPH offset mismatch");
UNITYSDK_DIAG_POP
