#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JKPKAAIDGKB_CTOR_OFFSET UNITYSDK_OFFSET(0xC1440F0)

namespace offsets {
struct JKPKAAIDGKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85254u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_DDFGEIEMAJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1440F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKPKAAIDGKB_TypeDefinitionIndex = 85254u;
#pragma pack(push, 1)
class JKPKAAIDGKB : public ::Il2CppObject {
public:
    ::IIAJFCNCMEB* HNEOOKPBCNK; // 0x10
    ::RPG::GameCore::FixPoint DDFGEIEMAJK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IIAJFCNCMEB*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1440F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IIAJFCNCMEB* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKPKAAIDGKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIAJFCNCMEB*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKPKAAIDGKB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKPKAAIDGKB) == 0x20, "JKPKAAIDGKB size mismatch");
static_assert(offsetof(JKPKAAIDGKB, HNEOOKPBCNK) == 0x10, "JKPKAAIDGKB.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(JKPKAAIDGKB, DDFGEIEMAJK) == 0x18, "JKPKAAIDGKB.DDFGEIEMAJK offset mismatch");
UNITYSDK_DIAG_POP
