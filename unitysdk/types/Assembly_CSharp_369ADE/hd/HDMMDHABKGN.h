#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDMMDHABKGN_CTOR_OFFSET UNITYSDK_OFFSET(0x176EF780)

namespace offsets {
struct HDMMDHABKGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85275u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_JGEBKHNJHNJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EF780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDMMDHABKGN_TypeDefinitionIndex = 85275u;
#pragma pack(push, 1)
class HDMMDHABKGN : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* HNEOOKPBCNK; // 0x10
    ::System::UInt32 JGEBKHNJHNJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EF780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDMMDHABKGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDMMDHABKGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDMMDHABKGN) == 0x20, "HDMMDHABKGN size mismatch");
static_assert(offsetof(HDMMDHABKGN, HNEOOKPBCNK) == 0x10, "HDMMDHABKGN.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(HDMMDHABKGN, JGEBKHNJHNJ) == 0x18, "HDMMDHABKGN.JGEBKHNJHNJ offset mismatch");
UNITYSDK_DIAG_POP
