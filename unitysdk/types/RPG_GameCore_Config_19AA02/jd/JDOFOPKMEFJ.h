#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JDOFOPKMEFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F094F70)
#define JDOFOPKMEFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F094E30)

namespace offsets {
struct JDOFOPKMEFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14695u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F094F70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F094E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDOFOPKMEFJ_TypeDefinitionIndex = 14695u;
#pragma pack(push, 1)
class JDOFOPKMEFJ : public ::Il2CppObject {
public:
    ::System::String* BFLIFKBEOPJ; // 0x10
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F094F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDOFOPKMEFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDOFOPKMEFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JDOFOPKMEFJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F094E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JDOFOPKMEFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDOFOPKMEFJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JDOFOPKMEFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDOFOPKMEFJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDOFOPKMEFJ) == 0x20, "JDOFOPKMEFJ size mismatch");
static_assert(offsetof(JDOFOPKMEFJ, BFLIFKBEOPJ) == 0x10, "JDOFOPKMEFJ.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(JDOFOPKMEFJ, MNDFOPKBHKP) == 0x18, "JDOFOPKMEFJ.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
