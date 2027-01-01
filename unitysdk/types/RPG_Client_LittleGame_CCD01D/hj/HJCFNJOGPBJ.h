#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCFNJOGPBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23040)

namespace offsets {
struct HJCFNJOGPBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIOBMOCCOHF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCFNJOGPBJ_TypeDefinitionIndex = 45418u;
#pragma pack(push, 1)
class HJCFNJOGPBJ : public ::Il2CppObject {
public:
    ::System::UInt32 MIOBMOCCOHF; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCFNJOGPBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCFNJOGPBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCFNJOGPBJ) == 0x18, "HJCFNJOGPBJ size mismatch");
static_assert(offsetof(HJCFNJOGPBJ, MIOBMOCCOHF) == 0x10, "HJCFNJOGPBJ.MIOBMOCCOHF offset mismatch");
UNITYSDK_DIAG_POP
