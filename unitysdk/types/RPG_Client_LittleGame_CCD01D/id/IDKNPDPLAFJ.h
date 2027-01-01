#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IDKNPDPLAFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3FA80)

namespace offsets {
struct IDKNPDPLAFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43888u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBPGFDMKJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3FA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDKNPDPLAFJ_TypeDefinitionIndex = 43888u;
#pragma pack(push, 1)
class IDKNPDPLAFJ : public ::Il2CppObject {
public:
    ::System::UInt32 EOBPGFDMKJC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDKNPDPLAFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDKNPDPLAFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDKNPDPLAFJ) == 0x18, "IDKNPDPLAFJ size mismatch");
static_assert(offsetof(IDKNPDPLAFJ, EOBPGFDMKJC) == 0x10, "IDKNPDPLAFJ.EOBPGFDMKJC offset mismatch");
UNITYSDK_DIAG_POP
