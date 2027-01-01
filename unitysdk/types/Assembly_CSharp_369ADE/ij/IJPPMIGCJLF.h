#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJPPMIGCJLF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE228F0)

namespace offsets {
struct IJPPMIGCJLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBDANFAIND = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE228F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPPMIGCJLF_TypeDefinitionIndex = 83699u;
#pragma pack(push, 1)
class IJPPMIGCJLF : public ::Il2CppObject {
public:
    ::DFGLKHAAGJB* CKBDANFAIND; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE228F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DFGLKHAAGJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJPPMIGCJLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DFGLKHAAGJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJPPMIGCJLF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPPMIGCJLF) == 0x18, "IJPPMIGCJLF size mismatch");
static_assert(offsetof(IJPPMIGCJLF, CKBDANFAIND) == 0x10, "IJPPMIGCJLF.CKBDANFAIND offset mismatch");
UNITYSDK_DIAG_POP
