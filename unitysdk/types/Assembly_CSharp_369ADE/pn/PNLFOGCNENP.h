#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNLFOGCNENP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4AC2F0)

namespace offsets {
struct PNLFOGCNENP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85274u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_JGEBKHNJHNJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4AC2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNLFOGCNENP_TypeDefinitionIndex = 85274u;
#pragma pack(push, 1)
class PNLFOGCNENP : public ::Il2CppObject {
public:
    ::ECNEEKNHIOE* HNEOOKPBCNK; // 0x10
    ::System::UInt32 JGEBKHNJHNJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4AC2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNLFOGCNENP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNLFOGCNENP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNLFOGCNENP) == 0x20, "PNLFOGCNENP size mismatch");
static_assert(offsetof(PNLFOGCNENP, HNEOOKPBCNK) == 0x10, "PNLFOGCNENP.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(PNLFOGCNENP, JGEBKHNJHNJ) == 0x18, "PNLFOGCNENP.JGEBKHNJHNJ offset mismatch");
UNITYSDK_DIAG_POP
