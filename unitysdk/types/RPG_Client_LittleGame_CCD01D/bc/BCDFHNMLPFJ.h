#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/li/LittleGameAbilityAttributeModifierType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BCDFHNMLPFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87E5D0)

namespace offsets {
struct BCDFHNMLPFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43620u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::size_t kField_EHDGNHHPNMK = 0x18u;
    static constexpr ::std::size_t kField_JMNJLFACCLM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87E5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCDFHNMLPFJ_TypeDefinitionIndex = 43620u;
#pragma pack(push, 1)
class BCDFHNMLPFJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x10
    ::System::Int32 EHDGNHHPNMK; // 0x18
    ::RPG::Client::LittleGame::LittleGameAbilityAttributeModifierType JMNJLFACCLM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCDFHNMLPFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCDFHNMLPFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCDFHNMLPFJ) == 0x20, "BCDFHNMLPFJ size mismatch");
static_assert(offsetof(BCDFHNMLPFJ, MNDFOPKBHKP) == 0x10, "BCDFHNMLPFJ.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(BCDFHNMLPFJ, EHDGNHHPNMK) == 0x18, "BCDFHNMLPFJ.EHDGNHHPNMK offset mismatch");
static_assert(offsetof(BCDFHNMLPFJ, JMNJLFACCLM) == 0x1C, "BCDFHNMLPFJ.JMNJLFACCLM offset mismatch");
UNITYSDK_DIAG_POP
