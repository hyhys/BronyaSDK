#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DGOJNLHKLBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED650D0)
#define DGOJNLHKLBM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED64F60)

namespace offsets {
struct DGOJNLHKLBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14162u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCGFDDANMOD = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED650D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED64F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGOJNLHKLBM_TypeDefinitionIndex = 14162u;
#pragma pack(push, 1)
class DGOJNLHKLBM : public ::Il2CppObject {
public:
    ::System::String* MCGFDDANMOD; // 0x10
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED650D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOJNLHKLBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOJNLHKLBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DGOJNLHKLBM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED64F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DGOJNLHKLBM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGOJNLHKLBM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DGOJNLHKLBM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGOJNLHKLBM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGOJNLHKLBM) == 0x20, "DGOJNLHKLBM size mismatch");
static_assert(offsetof(DGOJNLHKLBM, MCGFDDANMOD) == 0x10, "DGOJNLHKLBM.MCGFDDANMOD offset mismatch");
static_assert(offsetof(DGOJNLHKLBM, MNDFOPKBHKP) == 0x18, "DGOJNLHKLBM.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
