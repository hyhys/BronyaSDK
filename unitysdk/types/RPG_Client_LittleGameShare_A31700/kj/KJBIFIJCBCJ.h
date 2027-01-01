#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJBIFIJCBCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D9BB0)

namespace offsets {
struct KJBIFIJCBCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38941u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNBNFBMOAKN = 0x10u;
    static constexpr ::std::size_t kField_HLPPCHOKOGC = 0x18u;
    static constexpr ::std::size_t kField_GECCGKAHDOB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D9BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJBIFIJCBCJ_TypeDefinitionIndex = 38941u;
#pragma pack(push, 1)
class KJBIFIJCBCJ : public ::Il2CppObject {
public:
    ::System::UInt64 BNBNFBMOAKN; // 0x10
    ::System::Boolean HLPPCHOKOGC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GECCGKAHDOB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJBIFIJCBCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJBIFIJCBCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJBIFIJCBCJ) == 0x20, "KJBIFIJCBCJ size mismatch");
static_assert(offsetof(KJBIFIJCBCJ, BNBNFBMOAKN) == 0x10, "KJBIFIJCBCJ.BNBNFBMOAKN offset mismatch");
static_assert(offsetof(KJBIFIJCBCJ, HLPPCHOKOGC) == 0x18, "KJBIFIJCBCJ.HLPPCHOKOGC offset mismatch");
static_assert(offsetof(KJBIFIJCBCJ, GECCGKAHDOB) == 0x1C, "KJBIFIJCBCJ.GECCGKAHDOB offset mismatch");
UNITYSDK_DIAG_POP
