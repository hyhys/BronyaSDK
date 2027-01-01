#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJFGDKCJIJL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38E70)

namespace offsets {
struct CJFGDKCJIJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44160u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CELBFEDOGKO = 0x10u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJFGDKCJIJL_TypeDefinitionIndex = 44160u;
#pragma pack(push, 1)
class CJFGDKCJIJL : public ::Il2CppObject {
public:
    ::System::String* CELBFEDOGKO; // 0x10
    ::System::Boolean CAGCHKJHMPD; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJFGDKCJIJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJFGDKCJIJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJFGDKCJIJL) == 0x20, "CJFGDKCJIJL size mismatch");
static_assert(offsetof(CJFGDKCJIJL, CELBFEDOGKO) == 0x10, "CJFGDKCJIJL.CELBFEDOGKO offset mismatch");
static_assert(offsetof(CJFGDKCJIJL, CAGCHKJHMPD) == 0x18, "CJFGDKCJIJL.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
