#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCJGLIKLPJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D7950)

namespace offsets {
struct FCJGLIKLPJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38024u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CABBFBKCBCE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D7950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCJGLIKLPJG_TypeDefinitionIndex = 38024u;
#pragma pack(push, 1)
class FCJGLIKLPJG : public ::Il2CppObject {
public:
    ::System::UInt32 CABBFBKCBCE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCJGLIKLPJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCJGLIKLPJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCJGLIKLPJG) == 0x18, "FCJGLIKLPJG size mismatch");
static_assert(offsetof(FCJGLIKLPJG, CABBFBKCBCE) == 0x10, "FCJGLIKLPJG.CABBFBKCBCE offset mismatch");
UNITYSDK_DIAG_POP
