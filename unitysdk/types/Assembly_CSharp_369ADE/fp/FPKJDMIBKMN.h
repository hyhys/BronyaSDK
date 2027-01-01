#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define FPKJDMIBKMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1734FFC0)
#define FPKJDMIBKMN_GMKENGMMLKP_OFFSET UNITYSDK_OFFSET(0x1734FFB0)

namespace offsets {
struct FPKJDMIBKMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGPMMGEFGHC = 0x10u;
    static constexpr ::std::size_t kField_ONBHMEBAAKG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1734FFC0u;
    static constexpr ::std::uintptr_t kRva_GMKENGMMLKP = 0x1734FFB0u;
    static constexpr int kSlot_GMKENGMMLKP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPKJDMIBKMN_TypeDefinitionIndex = 57705u;
#pragma pack(push, 1)
class FPKJDMIBKMN : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint IGPMMGEFGHC; // 0x10
    ::RPG::GameCore::FixPoint ONBHMEBAAKG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1734FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPKJDMIBKMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPKJDMIBKMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMKENGMMLKP = ::RPG::GameCore::DawnsEyeWeatherUIType (*)(void*, const ::MethodInfo*);
    struct Hook_GMKENGMMLKP { static constexpr ::std::uintptr_t rva = 0x1734FFB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GMKENGMMLKP"; using Fn = Fn_GMKENGMMLKP; };
    ::RPG::GameCore::DawnsEyeWeatherUIType GMKENGMMLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPKJDMIBKMN_GMKENGMMLKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DawnsEyeWeatherUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPKJDMIBKMN_GMKENGMMLKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::DawnsEyeWeatherUIType CallVirtual_GMKENGMMLKP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::DawnsEyeWeatherUIType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPKJDMIBKMN) == 0x20, "FPKJDMIBKMN size mismatch");
static_assert(offsetof(FPKJDMIBKMN, IGPMMGEFGHC) == 0x10, "FPKJDMIBKMN.IGPMMGEFGHC offset mismatch");
static_assert(offsetof(FPKJDMIBKMN, ONBHMEBAAKG) == 0x18, "FPKJDMIBKMN.ONBHMEBAAKG offset mismatch");
UNITYSDK_DIAG_POP
