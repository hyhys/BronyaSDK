#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IANPCCLEEOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1790ECF0)

namespace offsets {
struct IANPCCLEEOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIAADFEOONK = 0x10u;
    static constexpr ::std::size_t kField_PKEKFAHEPAL = 0x18u;
    static constexpr ::std::size_t kField_LDIKOLCAJLH = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1790ECF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IANPCCLEEOP_TypeDefinitionIndex = 59948u;
#pragma pack(push, 1)
class IANPCCLEEOP : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint EIAADFEOONK; // 0x10
    ::System::UInt32 PKEKFAHEPAL; // 0x18
    ::System::UInt32 LDIKOLCAJLH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1790ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IANPCCLEEOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IANPCCLEEOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IANPCCLEEOP) == 0x20, "IANPCCLEEOP size mismatch");
static_assert(offsetof(IANPCCLEEOP, EIAADFEOONK) == 0x10, "IANPCCLEEOP.EIAADFEOONK offset mismatch");
static_assert(offsetof(IANPCCLEEOP, PKEKFAHEPAL) == 0x18, "IANPCCLEEOP.PKEKFAHEPAL offset mismatch");
static_assert(offsetof(IANPCCLEEOP, LDIKOLCAJLH) == 0x1C, "IANPCCLEEOP.LDIKOLCAJLH offset mismatch");
UNITYSDK_DIAG_POP
