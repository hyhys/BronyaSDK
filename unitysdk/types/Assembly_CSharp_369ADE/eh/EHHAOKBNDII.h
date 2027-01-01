#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EHHAOKBNDII_HHHBOFNGHCK_OFFSET UNITYSDK_OFFSET(0x306F950)
#define EHHAOKBNDII_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0x306F990)

namespace offsets {
struct EHHAOKBNDII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59460u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x0u;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x8u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0xCu;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x18u;
    static constexpr ::std::size_t kField_AFGBMIHNCGK = 0x28u;
    static constexpr ::std::size_t kField_IBHJDCGOMJG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva_HHHBOFNGHCK = 0x306F950u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0x306F990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHAOKBNDII_TypeDefinitionIndex = 59460u;
#pragma pack(push, 1)
struct EHHAOKBNDII {
    ::RPG::Client::MonoCharacterHeadPoint* KCBPBMOJOKJ; // 0x0
    ::System::Boolean NLDLLPECLCH; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0xC
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x18
    ::System::Single AFGBMIHNCGK; // 0x28
    ::UnityEngine::Vector3 IBHJDCGOMJG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HHHBOFNGHCK = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_HHHBOFNGHCK { static constexpr ::std::uintptr_t rva = 0x306F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHHBOFNGHCK"; using Fn = Fn_HHHBOFNGHCK; };
    ::UnityEngine::Vector3 HHHBOFNGHCK(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHAOKBNDII_HHHBOFNGHCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHAOKBNDII_HHHBOFNGHCK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0x306F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHAOKBNDII_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHAOKBNDII_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHAOKBNDII) == 0x38, "EHHAOKBNDII size mismatch");
static_assert(offsetof(EHHAOKBNDII, KCBPBMOJOKJ) == 0x0, "EHHAOKBNDII.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(EHHAOKBNDII, NLDLLPECLCH) == 0x8, "EHHAOKBNDII.NLDLLPECLCH offset mismatch");
static_assert(offsetof(EHHAOKBNDII, AIBGEDIGEOO) == 0xC, "EHHAOKBNDII.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(EHHAOKBNDII, LOLLEGPLMOO) == 0x18, "EHHAOKBNDII.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(EHHAOKBNDII, AFGBMIHNCGK) == 0x28, "EHHAOKBNDII.AFGBMIHNCGK offset mismatch");
static_assert(offsetof(EHHAOKBNDII, IBHJDCGOMJG) == 0x2C, "EHHAOKBNDII.IBHJDCGOMJG offset mismatch");
UNITYSDK_DIAG_POP
