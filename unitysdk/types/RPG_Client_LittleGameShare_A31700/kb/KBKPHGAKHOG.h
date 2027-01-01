#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKPHGAKHOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6CFE30)

namespace offsets {
struct KBKPHGAKHOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38071u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFOPKEIOBKJ = 0x10u;
    static constexpr ::std::size_t kField_JDHKCBMBHAA = 0x18u;
    static constexpr ::std::size_t kField_GBJEBDADKNJ = 0x20u;
    static constexpr ::std::size_t kField_CHHDAKCOACO = 0x28u;
    static constexpr ::std::size_t kField_AIOEFELJHDI = 0x30u;
    static constexpr ::std::size_t kField_GECAOEOAAMF = 0x38u;
    static constexpr ::std::size_t kField_INJIHCJALNJ = 0x40u;
    static constexpr ::std::size_t kField_BIGFAFBHOCM = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6CFE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKPHGAKHOG_TypeDefinitionIndex = 38071u;
#pragma pack(push, 1)
class KBKPHGAKHOG : public ::Il2CppObject {
public:
    ::Il2CppList<::NHHNOOPNDEA>* KFOPKEIOBKJ; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* JDHKCBMBHAA; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GBJEBDADKNJ; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CHHDAKCOACO; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* AIOEFELJHDI; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GECAOEOAAMF; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::IEIEAAJCDNP*>* INJIHCJALNJ; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* BIGFAFBHOCM; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6CFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKPHGAKHOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKPHGAKHOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKPHGAKHOG) == 0x50, "KBKPHGAKHOG size mismatch");
static_assert(offsetof(KBKPHGAKHOG, KFOPKEIOBKJ) == 0x10, "KBKPHGAKHOG.KFOPKEIOBKJ offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, JDHKCBMBHAA) == 0x18, "KBKPHGAKHOG.JDHKCBMBHAA offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, GBJEBDADKNJ) == 0x20, "KBKPHGAKHOG.GBJEBDADKNJ offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, CHHDAKCOACO) == 0x28, "KBKPHGAKHOG.CHHDAKCOACO offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, AIOEFELJHDI) == 0x30, "KBKPHGAKHOG.AIOEFELJHDI offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, GECAOEOAAMF) == 0x38, "KBKPHGAKHOG.GECAOEOAAMF offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, INJIHCJALNJ) == 0x40, "KBKPHGAKHOG.INJIHCJALNJ offset mismatch");
static_assert(offsetof(KBKPHGAKHOG, BIGFAFBHOCM) == 0x48, "KBKPHGAKHOG.BIGFAFBHOCM offset mismatch");
UNITYSDK_DIAG_POP
