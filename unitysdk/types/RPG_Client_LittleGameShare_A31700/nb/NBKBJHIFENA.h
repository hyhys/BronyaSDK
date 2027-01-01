#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBKBJHIFENA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E741F80)

namespace offsets {
struct NBKBJHIFENA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38040u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFPBDLMKCMA = 0x10u;
    static constexpr ::std::size_t kField_GACGNFFJOAH = 0x14u;
    static constexpr ::std::size_t kField_CABBFBKCBCE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E741F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBKBJHIFENA_TypeDefinitionIndex = 38040u;
#pragma pack(push, 1)
class NBKBJHIFENA : public ::Il2CppObject {
public:
    ::System::Int32 LFPBDLMKCMA; // 0x10
    ::System::Int32 GACGNFFJOAH; // 0x14
    ::System::UInt32 CABBFBKCBCE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E741F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBKBJHIFENA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBKBJHIFENA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBKBJHIFENA) == 0x20, "NBKBJHIFENA size mismatch");
static_assert(offsetof(NBKBJHIFENA, LFPBDLMKCMA) == 0x10, "NBKBJHIFENA.LFPBDLMKCMA offset mismatch");
static_assert(offsetof(NBKBJHIFENA, GACGNFFJOAH) == 0x14, "NBKBJHIFENA.GACGNFFJOAH offset mismatch");
static_assert(offsetof(NBKBJHIFENA, CABBFBKCBCE) == 0x18, "NBKBJHIFENA.CABBFBKCBCE offset mismatch");
UNITYSDK_DIAG_POP
