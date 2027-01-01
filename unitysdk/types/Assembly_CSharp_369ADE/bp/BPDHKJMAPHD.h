#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPDHKJMAPHD_CTOR_OFFSET UNITYSDK_OFFSET(0xD158F70)

namespace offsets {
struct BPDHKJMAPHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOFJEGFODBF = 0x10u;
    static constexpr ::std::size_t kField_BKNFNKPDNPP = 0x18u;
    static constexpr ::std::size_t kField_PDIMNOGOPKJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD158F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPDHKJMAPHD_TypeDefinitionIndex = 59751u;
#pragma pack(push, 1)
class BPDHKJMAPHD : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* BOFJEGFODBF; // 0x10
    ::UnityEngine::Collider* BKNFNKPDNPP; // 0x18
    ::UnityEngine::Transform* PDIMNOGOPKJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD158F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPDHKJMAPHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPDHKJMAPHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPDHKJMAPHD) == 0x28, "BPDHKJMAPHD size mismatch");
static_assert(offsetof(BPDHKJMAPHD, BOFJEGFODBF) == 0x10, "BPDHKJMAPHD.BOFJEGFODBF offset mismatch");
static_assert(offsetof(BPDHKJMAPHD, BKNFNKPDNPP) == 0x18, "BPDHKJMAPHD.BKNFNKPDNPP offset mismatch");
static_assert(offsetof(BPDHKJMAPHD, PDIMNOGOPKJ) == 0x20, "BPDHKJMAPHD.PDIMNOGOPKJ offset mismatch");
UNITYSDK_DIAG_POP
