#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingHitType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AIGMPHIBKJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853220)

namespace offsets {
struct AIGMPHIBKJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45522u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFBHFFHDCCN = 0x10u;
    static constexpr ::std::size_t kField_GPGNBLLEFHA = 0x18u;
    static constexpr ::std::size_t kField_NAHBPNCLGHE = 0x24u;
    static constexpr ::std::size_t kField_BKGJPJLLEDI = 0x30u;
    static constexpr ::std::size_t kField_EENDFLPBDFK = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E853220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIGMPHIBKJG_TypeDefinitionIndex = 45522u;
#pragma pack(push, 1)
class AIGMPHIBKJG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint KFBHFFHDCCN; // 0x10
    ::UnityEngine::Vector3 GPGNBLLEFHA; // 0x18
    ::UnityEngine::Vector3 NAHBPNCLGHE; // 0x24
    ::System::UInt32 BKGJPJLLEDI; // 0x30
    ::RPG::Client::LittleGame::ChenLing::ChenLingHitType EENDFLPBDFK; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E853220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGMPHIBKJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGMPHIBKJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIGMPHIBKJG) == 0x38, "AIGMPHIBKJG size mismatch");
static_assert(offsetof(AIGMPHIBKJG, KFBHFFHDCCN) == 0x10, "AIGMPHIBKJG.KFBHFFHDCCN offset mismatch");
static_assert(offsetof(AIGMPHIBKJG, GPGNBLLEFHA) == 0x18, "AIGMPHIBKJG.GPGNBLLEFHA offset mismatch");
static_assert(offsetof(AIGMPHIBKJG, NAHBPNCLGHE) == 0x24, "AIGMPHIBKJG.NAHBPNCLGHE offset mismatch");
static_assert(offsetof(AIGMPHIBKJG, BKGJPJLLEDI) == 0x30, "AIGMPHIBKJG.BKGJPJLLEDI offset mismatch");
static_assert(offsetof(AIGMPHIBKJG, EENDFLPBDFK) == 0x34, "AIGMPHIBKJG.EENDFLPBDFK offset mismatch");
UNITYSDK_DIAG_POP
