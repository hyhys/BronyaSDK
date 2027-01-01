#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinBattleHudAreaType.h"

#define LDEKKFJLNGH_CTOR_OFFSET UNITYSDK_OFFSET(0xC5FF500)

namespace offsets {
struct LDEKKFJLNGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85284u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x10u;
    static constexpr ::std::size_t kField_ANKBAKDHDJD = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5FF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDEKKFJLNGH_TypeDefinitionIndex = 85284u;
#pragma pack(push, 1)
class LDEKKFJLNGH : public ::Il2CppObject {
public:
    ::EAHCLJPMCIG* HNEOOKPBCNK; // 0x10
    ::RPG::GameCore::FateRinBattleHudAreaType ANKBAKDHDJD; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::RPG::GameCore::FateRinBattleHudAreaType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5FF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::RPG::GameCore::FateRinBattleHudAreaType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDEKKFJLNGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::RPG::GameCore::FateRinBattleHudAreaType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDEKKFJLNGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDEKKFJLNGH) == 0x20, "LDEKKFJLNGH size mismatch");
static_assert(offsetof(LDEKKFJLNGH, HNEOOKPBCNK) == 0x10, "LDEKKFJLNGH.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(LDEKKFJLNGH, ANKBAKDHDJD) == 0x18, "LDEKKFJLNGH.ANKBAKDHDJD offset mismatch");
static_assert(offsetof(LDEKKFJLNGH, GNDCCBNILML) == 0x1C, "LDEKKFJLNGH.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
