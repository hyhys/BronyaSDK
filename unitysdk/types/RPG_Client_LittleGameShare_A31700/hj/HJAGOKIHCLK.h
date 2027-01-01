#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJAGOKIHCLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E62C430)

namespace offsets {
struct HJAGOKIHCLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37859u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHEJAKINC = 0x10u;
    static constexpr ::std::size_t kField_AJELILFPLDE = 0x18u;
    static constexpr ::std::size_t kField_CCGHKAFINKC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E62C430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJAGOKIHCLK_TypeDefinitionIndex = 37859u;
#pragma pack(push, 1)
class HJAGOKIHCLK : public ::Il2CppObject {
public:
    ::CJCHKDLALDN* GEAHEJAKINC; // 0x10
    ::CJCHKDLALDN* AJELILFPLDE; // 0x18
    ::System::Boolean CCGHKAFINKC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E62C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAGOKIHCLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAGOKIHCLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJAGOKIHCLK) == 0x28, "HJAGOKIHCLK size mismatch");
static_assert(offsetof(HJAGOKIHCLK, GEAHEJAKINC) == 0x10, "HJAGOKIHCLK.GEAHEJAKINC offset mismatch");
static_assert(offsetof(HJAGOKIHCLK, AJELILFPLDE) == 0x18, "HJAGOKIHCLK.AJELILFPLDE offset mismatch");
static_assert(offsetof(HJAGOKIHCLK, CCGHKAFINKC) == 0x20, "HJAGOKIHCLK.CCGHKAFINKC offset mismatch");
UNITYSDK_DIAG_POP
