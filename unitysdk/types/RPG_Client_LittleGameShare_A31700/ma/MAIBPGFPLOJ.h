#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MAIBPGFPLOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E70C920)

namespace offsets {
struct MAIBPGFPLOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEHBLGCEAEE = 0x10u;
    static constexpr ::std::size_t kField_COPAABDPGFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E70C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAIBPGFPLOJ_TypeDefinitionIndex = 38524u;
#pragma pack(push, 1)
class MAIBPGFPLOJ : public ::Il2CppObject {
public:
    ::PCOMPBCHHKC* MEHBLGCEAEE; // 0x10
    ::System::Int32 COPAABDPGFO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E70C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MAIBPGFPLOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MAIBPGFPLOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAIBPGFPLOJ) == 0x20, "MAIBPGFPLOJ size mismatch");
static_assert(offsetof(MAIBPGFPLOJ, MEHBLGCEAEE) == 0x10, "MAIBPGFPLOJ.MEHBLGCEAEE offset mismatch");
static_assert(offsetof(MAIBPGFPLOJ, COPAABDPGFO) == 0x18, "MAIBPGFPLOJ.COPAABDPGFO offset mismatch");
UNITYSDK_DIAG_POP
