#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/fi/FightSoftStopReason.h"

#define GKBCHMEOCFE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6081E0)
#define GKBCHMEOCFE_CHAJOPCNHKI_OFFSET UNITYSDK_OFFSET(0x1E608190)

namespace offsets {
struct GKBCHMEOCFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38911u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DELIDEGBBKP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6081E0u;
    static constexpr ::std::uintptr_t kRva_CHAJOPCNHKI = 0x1E608190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKBCHMEOCFE_TypeDefinitionIndex = 38911u;
#pragma pack(push, 1)
class GKBCHMEOCFE : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason DELIDEGBBKP; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6081E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBCHMEOCFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBCHMEOCFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHAJOPCNHKI = ::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*);
    struct Hook_CHAJOPCNHKI { static constexpr ::std::uintptr_t rva = 0x1E608190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHAJOPCNHKI"; using Fn = Fn_CHAJOPCNHKI; };
    ::System::Boolean CHAJOPCNHKI(::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKBCHMEOCFE_CHAJOPCNHKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::FightSoftStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKBCHMEOCFE_CHAJOPCNHKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKBCHMEOCFE) == 0x18, "GKBCHMEOCFE size mismatch");
static_assert(offsetof(GKBCHMEOCFE, DELIDEGBBKP) == 0x10, "GKBCHMEOCFE.DELIDEGBBKP offset mismatch");
UNITYSDK_DIAG_POP
