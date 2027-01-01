#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBLFKBFEOPN_CTOR_OFFSET UNITYSDK_OFFSET(0xC889630)

namespace offsets {
struct MBLFKBFEOPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x10u;
    static constexpr ::std::size_t kField_KDKPDJNMMCM = 0x18u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x1Cu;
    static constexpr ::std::size_t kField_IHIDLDOEEBB = 0x20u;
    static constexpr ::std::size_t kField_EGBEKMAPAIE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC889630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLFKBFEOPN_TypeDefinitionIndex = 81417u;
#pragma pack(push, 1)
class MBLFKBFEOPN : public ::Il2CppObject {
public:
    ::System::String* OLOIFNNLKJP; // 0x10
    ::System::UInt32 KDKPDJNMMCM; // 0x18
    ::System::UInt32 BGJMONEGGGO; // 0x1C
    ::System::UInt32 IHIDLDOEEBB; // 0x20
    ::System::Boolean EGBEKMAPAIE; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC889630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLFKBFEOPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLFKBFEOPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLFKBFEOPN) == 0x28, "MBLFKBFEOPN size mismatch");
static_assert(offsetof(MBLFKBFEOPN, OLOIFNNLKJP) == 0x10, "MBLFKBFEOPN.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(MBLFKBFEOPN, KDKPDJNMMCM) == 0x18, "MBLFKBFEOPN.KDKPDJNMMCM offset mismatch");
static_assert(offsetof(MBLFKBFEOPN, BGJMONEGGGO) == 0x1C, "MBLFKBFEOPN.BGJMONEGGGO offset mismatch");
static_assert(offsetof(MBLFKBFEOPN, IHIDLDOEEBB) == 0x20, "MBLFKBFEOPN.IHIDLDOEEBB offset mismatch");
static_assert(offsetof(MBLFKBFEOPN, EGBEKMAPAIE) == 0x24, "MBLFKBFEOPN.EGBEKMAPAIE offset mismatch");
UNITYSDK_DIAG_POP
