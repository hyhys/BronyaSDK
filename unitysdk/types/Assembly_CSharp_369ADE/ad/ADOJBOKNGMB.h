#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ADOJBOKNGMB_CTOR_OFFSET UNITYSDK_OFFSET(0xFBF0)

namespace offsets {
struct ADOJBOKNGMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72424u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x0u;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x8u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x10u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x1Cu;
    static constexpr ::std::size_t kField_ELHCMMCHDOB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADOJBOKNGMB_TypeDefinitionIndex = 72424u;
#pragma pack(push, 1)
struct ADOJBOKNGMB {
    ::System::String* BDACPPLKLGL; // 0x0
    ::System::String* BAHLDFMIJFG; // 0x8
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x10
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x1C
    ::UnityEngine::Vector3 ELHCMMCHDOB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PossessionConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PossessionConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADOJBOKNGMB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PossessionConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADOJBOKNGMB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADOJBOKNGMB) == 0x38, "ADOJBOKNGMB size mismatch");
static_assert(offsetof(ADOJBOKNGMB, BDACPPLKLGL) == 0x0, "ADOJBOKNGMB.BDACPPLKLGL offset mismatch");
static_assert(offsetof(ADOJBOKNGMB, BAHLDFMIJFG) == 0x8, "ADOJBOKNGMB.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(ADOJBOKNGMB, AIBGEDIGEOO) == 0x10, "ADOJBOKNGMB.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(ADOJBOKNGMB, LOLLEGPLMOO) == 0x1C, "ADOJBOKNGMB.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(ADOJBOKNGMB, ELHCMMCHDOB) == 0x2C, "ADOJBOKNGMB.ELHCMMCHDOB offset mismatch");
UNITYSDK_DIAG_POP
