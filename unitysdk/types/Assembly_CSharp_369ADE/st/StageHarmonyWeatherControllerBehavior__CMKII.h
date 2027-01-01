#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLERBEHAVIOR_CMKIIDKKKJB_CTOR_OFFSET UNITYSDK_OFFSET(0xF544740)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74207u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIAABPCBIND = 0x10u;
    static constexpr ::std::size_t kField_IEHAMAMNNKK = 0x18u;
    static constexpr ::std::size_t kField_FFNKAKKGKLG = 0x20u;
    static constexpr ::std::size_t kField_MEACDJBGELB = 0x30u;
    static constexpr ::std::size_t kField_OPFLAACBAEH = 0x38u;
    static constexpr ::std::size_t kField_NONHKHHLHPI = 0x44u;
    static constexpr ::std::size_t kField_KKLPAEJBEGK = 0x54u;
    static constexpr ::std::size_t kField_JJHOLPJBDCJ = 0x60u;
    static constexpr ::std::size_t kField_JOPGBJEPDAG = 0x70u;
    static constexpr ::std::size_t kField_OOKMFMMOFOO = 0x80u;
    static constexpr ::std::size_t kField_DBGJPFGNMHF = 0x90u;
    static constexpr ::std::size_t kField_PCJOOMGNGML = 0x9Cu;
    static constexpr ::std::size_t kField_JOLIEPNADGH = 0xACu;
    static constexpr ::std::size_t kField_GDOAKBIBAAM = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF544740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB_TypeDefinitionIndex = 74207u;
#pragma pack(push, 1)
class StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* GIAABPCBIND; // 0x10
    ::UnityEngine::Gradient* IEHAMAMNNKK; // 0x18
    ::UnityEngine::Color FFNKAKKGKLG; // 0x20
    ::UnityEngine::Vector2 MEACDJBGELB; // 0x30
    ::UnityEngine::Vector3 OPFLAACBAEH; // 0x38
    ::UnityEngine::Vector4 NONHKHHLHPI; // 0x44
    ::UnityEngine::Vector3 KKLPAEJBEGK; // 0x54
    ::UnityEngine::Vector4 JJHOLPJBDCJ; // 0x60
    ::UnityEngine::Color JOPGBJEPDAG; // 0x70
    ::UnityEngine::Vector4 OOKMFMMOFOO; // 0x80
    ::UnityEngine::Vector3 DBGJPFGNMHF; // 0x90
    ::UnityEngine::Vector4 PCJOOMGNGML; // 0x9C
    ::System::Boolean JOLIEPNADGH; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::UnityEngine::Vector4 GDOAKBIBAAM; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF544740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLERBEHAVIOR_CMKIIDKKKJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYWEATHERCONTROLLERBEHAVIOR_CMKIIDKKKJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB) == 0xC0, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB size mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, GIAABPCBIND) == 0x10, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.GIAABPCBIND offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, IEHAMAMNNKK) == 0x18, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.IEHAMAMNNKK offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, FFNKAKKGKLG) == 0x20, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.FFNKAKKGKLG offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, MEACDJBGELB) == 0x30, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.MEACDJBGELB offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, OPFLAACBAEH) == 0x38, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.OPFLAACBAEH offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, NONHKHHLHPI) == 0x44, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.NONHKHHLHPI offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, KKLPAEJBEGK) == 0x54, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.KKLPAEJBEGK offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, JJHOLPJBDCJ) == 0x60, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.JJHOLPJBDCJ offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, JOPGBJEPDAG) == 0x70, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.JOPGBJEPDAG offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, OOKMFMMOFOO) == 0x80, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.OOKMFMMOFOO offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, DBGJPFGNMHF) == 0x90, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.DBGJPFGNMHF offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, PCJOOMGNGML) == 0x9C, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.PCJOOMGNGML offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, JOLIEPNADGH) == 0xAC, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.JOLIEPNADGH offset mismatch");
static_assert(offsetof(StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB, GDOAKBIBAAM) == 0xB0, "StageHarmonyWeatherControllerBehavior__CMKIIDKKKJB.GDOAKBIBAAM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
