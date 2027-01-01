#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPFFEHHFKGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF301EE0)

namespace offsets {
struct CPFFEHHFKGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55351u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFJLJEFAGKB = 0x10u;
    static constexpr ::std::size_t kField_ICDNCHJJDBH = 0x18u;
    static constexpr ::std::size_t kField_OIFPEADMMCD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF301EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPFFEHHFKGE_TypeDefinitionIndex = 55351u;
#pragma pack(push, 1)
class CPFFEHHFKGE : public ::Il2CppObject {
public:
    ::System::String* FFJLJEFAGKB; // 0x10
    ::System::String* ICDNCHJJDBH; // 0x18
    ::System::UInt32 OIFPEADMMCD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF301EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPFFEHHFKGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPFFEHHFKGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPFFEHHFKGE) == 0x28, "CPFFEHHFKGE size mismatch");
static_assert(offsetof(CPFFEHHFKGE, FFJLJEFAGKB) == 0x10, "CPFFEHHFKGE.FFJLJEFAGKB offset mismatch");
static_assert(offsetof(CPFFEHHFKGE, ICDNCHJJDBH) == 0x18, "CPFFEHHFKGE.ICDNCHJJDBH offset mismatch");
static_assert(offsetof(CPFFEHHFKGE, OIFPEADMMCD) == 0x20, "CPFFEHHFKGE.OIFPEADMMCD offset mismatch");
UNITYSDK_DIAG_POP
