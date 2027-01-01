#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleRightTopShortHintType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HOEAOFLACCM_CTOR_OFFSET UNITYSDK_OFFSET(0x17893B50)

namespace offsets {
struct HOEAOFLACCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57433u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AALPICLABCO = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::size_t kField_PJHMJKEIGOA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17893B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOEAOFLACCM_TypeDefinitionIndex = 57433u;
#pragma pack(push, 1)
class HOEAOFLACCM : public ::Il2CppObject {
public:
    ::System::UInt32 AALPICLABCO; // 0x10
    ::RPG::GameCore::BattleRightTopShortHintType GMPGDEINODK; // 0x14
    ::RPG::Client::TextID PJHMJKEIGOA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17893B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEAOFLACCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEAOFLACCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOEAOFLACCM) == 0x28, "HOEAOFLACCM size mismatch");
static_assert(offsetof(HOEAOFLACCM, AALPICLABCO) == 0x10, "HOEAOFLACCM.AALPICLABCO offset mismatch");
static_assert(offsetof(HOEAOFLACCM, GMPGDEINODK) == 0x14, "HOEAOFLACCM.GMPGDEINODK offset mismatch");
static_assert(offsetof(HOEAOFLACCM, PJHMJKEIGOA) == 0x18, "HOEAOFLACCM.PJHMJKEIGOA offset mismatch");
UNITYSDK_DIAG_POP
