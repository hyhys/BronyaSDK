#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDPNDCMKOKD_CTOR_OFFSET UNITYSDK_OFFSET(0xC2E13D0)

namespace offsets {
struct KDPNDCMKOKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGLJAJNODJ = 0x10u;
    static constexpr ::std::size_t kField_LNLDJDODOIL = 0x14u;
    static constexpr ::std::size_t kField_AILLFLECICB = 0x18u;
    static constexpr ::std::size_t kField_GJEMOLIJJMP = 0x1Cu;
    static constexpr ::std::size_t kField_NBJFAIOOHIH = 0x20u;
    static constexpr ::std::size_t kField_CECFNAHHIKG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2E13D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDPNDCMKOKD_TypeDefinitionIndex = 78475u;
#pragma pack(push, 1)
class KDPNDCMKOKD : public ::Il2CppObject {
public:
    ::System::UInt32 BEGLJAJNODJ; // 0x10
    ::System::UInt32 LNLDJDODOIL; // 0x14
    ::System::UInt32 AILLFLECICB; // 0x18
    ::System::UInt32 GJEMOLIJJMP; // 0x1C
    ::System::UInt32 NBJFAIOOHIH; // 0x20
    ::System::UInt32 CECFNAHHIKG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2E13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDPNDCMKOKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDPNDCMKOKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDPNDCMKOKD) == 0x28, "KDPNDCMKOKD size mismatch");
static_assert(offsetof(KDPNDCMKOKD, BEGLJAJNODJ) == 0x10, "KDPNDCMKOKD.BEGLJAJNODJ offset mismatch");
static_assert(offsetof(KDPNDCMKOKD, LNLDJDODOIL) == 0x14, "KDPNDCMKOKD.LNLDJDODOIL offset mismatch");
static_assert(offsetof(KDPNDCMKOKD, AILLFLECICB) == 0x18, "KDPNDCMKOKD.AILLFLECICB offset mismatch");
static_assert(offsetof(KDPNDCMKOKD, GJEMOLIJJMP) == 0x1C, "KDPNDCMKOKD.GJEMOLIJJMP offset mismatch");
static_assert(offsetof(KDPNDCMKOKD, NBJFAIOOHIH) == 0x20, "KDPNDCMKOKD.NBJFAIOOHIH offset mismatch");
static_assert(offsetof(KDPNDCMKOKD, CECFNAHHIKG) == 0x24, "KDPNDCMKOKD.CECFNAHHIKG offset mismatch");
UNITYSDK_DIAG_POP
