#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCNKNFJEDDJ_CTOR_OFFSET UNITYSDK_OFFSET(0xF876150)

namespace offsets {
struct DCNKNFJEDDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58864u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKJGNGCLLMF = 0x10u;
    static constexpr ::std::size_t kField_FCMCMMPCGHG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF876150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCNKNFJEDDJ_TypeDefinitionIndex = 58864u;
#pragma pack(push, 1)
class DCNKNFJEDDJ : public ::Il2CppObject {
public:
    ::System::Action* MKJGNGCLLMF; // 0x10
    ::System::Action* FCMCMMPCGHG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF876150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCNKNFJEDDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCNKNFJEDDJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCNKNFJEDDJ) == 0x20, "DCNKNFJEDDJ size mismatch");
static_assert(offsetof(DCNKNFJEDDJ, MKJGNGCLLMF) == 0x10, "DCNKNFJEDDJ.MKJGNGCLLMF offset mismatch");
static_assert(offsetof(DCNKNFJEDDJ, FCMCMMPCGHG) == 0x18, "DCNKNFJEDDJ.FCMCMMPCGHG offset mismatch");
UNITYSDK_DIAG_POP
