#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EDHPIGIAOLE_BMFMIHPKDLK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D06720)

namespace offsets {
struct EDHPIGIAOLE__BMFMIHPKDLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59766u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLNPMBIDPIF = 0x10u;
    static constexpr ::std::size_t kField_BAHLDFMIJFG = 0x18u;
    static constexpr ::std::size_t kField_IFCEOHEAIGI = 0x20u;
    static constexpr ::std::size_t kField_POHDKIIOAJB = 0x28u;
    static constexpr ::std::size_t kField_GMFPEGFIKAE = 0x38u;
    static constexpr ::std::size_t kField_OHLOEABKKME = 0x39u;
    static constexpr ::std::size_t kField_LBJPPLGGBNN = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D06720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHPIGIAOLE__BMFMIHPKDLK_TypeDefinitionIndex = 59766u;
#pragma pack(push, 1)
class EDHPIGIAOLE__BMFMIHPKDLK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MLNPMBIDPIF; // 0x10
    ::System::String* BAHLDFMIJFG; // 0x18
    ::System::String* IFCEOHEAIGI; // 0x20
    ::UnityEngine::Quaternion POHDKIIOAJB; // 0x28
    ::System::Boolean GMFPEGFIKAE; // 0x38
    ::System::Boolean OHLOEABKKME; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 LBJPPLGGBNN; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D06720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHPIGIAOLE_BMFMIHPKDLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHPIGIAOLE_BMFMIHPKDLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHPIGIAOLE__BMFMIHPKDLK) == 0x48, "EDHPIGIAOLE__BMFMIHPKDLK size mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, MLNPMBIDPIF) == 0x10, "EDHPIGIAOLE__BMFMIHPKDLK.MLNPMBIDPIF offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, BAHLDFMIJFG) == 0x18, "EDHPIGIAOLE__BMFMIHPKDLK.BAHLDFMIJFG offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, IFCEOHEAIGI) == 0x20, "EDHPIGIAOLE__BMFMIHPKDLK.IFCEOHEAIGI offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, POHDKIIOAJB) == 0x28, "EDHPIGIAOLE__BMFMIHPKDLK.POHDKIIOAJB offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, GMFPEGFIKAE) == 0x38, "EDHPIGIAOLE__BMFMIHPKDLK.GMFPEGFIKAE offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, OHLOEABKKME) == 0x39, "EDHPIGIAOLE__BMFMIHPKDLK.OHLOEABKKME offset mismatch");
static_assert(offsetof(EDHPIGIAOLE__BMFMIHPKDLK, LBJPPLGGBNN) == 0x3C, "EDHPIGIAOLE__BMFMIHPKDLK.LBJPPLGGBNN offset mismatch");
UNITYSDK_DIAG_POP
