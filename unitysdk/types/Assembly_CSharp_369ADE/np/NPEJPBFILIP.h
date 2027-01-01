#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPEJPBFILIP_CTOR_OFFSET UNITYSDK_OFFSET(0xCDABC90)

namespace offsets {
struct NPEJPBFILIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOOHAILOCGM = 0x10u;
    static constexpr ::std::size_t kField_EODKIAFPBCI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDABC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPEJPBFILIP_TypeDefinitionIndex = 88472u;
#pragma pack(push, 1)
class NPEJPBFILIP : public ::Il2CppObject {
public:
    ::System::Version* GOOHAILOCGM; // 0x10
    ::System::Version* EODKIAFPBCI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDABC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPEJPBFILIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPEJPBFILIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPEJPBFILIP) == 0x20, "NPEJPBFILIP size mismatch");
static_assert(offsetof(NPEJPBFILIP, GOOHAILOCGM) == 0x10, "NPEJPBFILIP.GOOHAILOCGM offset mismatch");
static_assert(offsetof(NPEJPBFILIP, EODKIAFPBCI) == 0x18, "NPEJPBFILIP.EODKIAFPBCI offset mismatch");
UNITYSDK_DIAG_POP
