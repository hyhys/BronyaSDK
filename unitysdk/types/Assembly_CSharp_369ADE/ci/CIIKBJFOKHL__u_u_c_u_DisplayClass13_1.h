#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingBattleInitPosition.h"

#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE5574E0)
#define CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_FILTERSOLDIERBYINITPOSITION_B_6_OFFSET UNITYSDK_OFFSET(0xE55C830)

namespace offsets {
struct CIIKBJFOKHL__u_u_c_u_DisplayClass13_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxPosition = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5574E0u;
    static constexpr ::std::uintptr_t kRva_u_u_FilterSoldierByInitPosition_b_u_6 = 0xE55C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIIKBJFOKHL__u_u_c_u_DisplayClass13_1_TypeDefinitionIndex = 82188u;
#pragma pack(push, 1)
class CIIKBJFOKHL__u_u_c_u_DisplayClass13_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingBattleInitPosition maxPosition; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5574E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FilterSoldierByInitPosition_b_u_6 = ::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*);
    struct Hook_u_u_FilterSoldierByInitPosition_b_u_6 { static constexpr ::std::uintptr_t rva = 0xE55C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FilterSoldierByInitPosition>b__6"; using Fn = Fn_u_u_FilterSoldierByInitPosition_b_u_6; };
    ::System::Boolean u_u_FilterSoldierByInitPosition_b_u_6(::ALMFLCJCHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_FILTERSOLDIERBYINITPOSITION_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ALMFLCJCHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIKBJFOKHL_U_U_C_U_DISPLAYCLASS13_1_FILTERSOLDIERBYINITPOSITION_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIIKBJFOKHL__u_u_c_u_DisplayClass13_1) == 0x18, "CIIKBJFOKHL__u_u_c_u_DisplayClass13_1 size mismatch");
static_assert(offsetof(CIIKBJFOKHL__u_u_c_u_DisplayClass13_1, maxPosition) == 0x10, "CIIKBJFOKHL__u_u_c_u_DisplayClass13_1.maxPosition offset mismatch");
UNITYSDK_DIAG_POP
