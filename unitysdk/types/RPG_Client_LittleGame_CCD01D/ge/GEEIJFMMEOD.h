#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ho/HoverKind.h"

#define GEEIJFMMEOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB200)

namespace offsets {
struct GEEIJFMMEOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_KHNINHBIKLE = 0x18u;
    static constexpr ::std::size_t kField_KAPIKEEGEPA = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEEIJFMMEOD_TypeDefinitionIndex = 45436u;
#pragma pack(push, 1)
class GEEIJFMMEOD : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* MCLLALGABAB; // 0x10
    ::System::UInt32 KHNINHBIKLE; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::HoverKind KAPIKEEGEPA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEEIJFMMEOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEEIJFMMEOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEEIJFMMEOD) == 0x20, "GEEIJFMMEOD size mismatch");
static_assert(offsetof(GEEIJFMMEOD, MCLLALGABAB) == 0x10, "GEEIJFMMEOD.MCLLALGABAB offset mismatch");
static_assert(offsetof(GEEIJFMMEOD, KHNINHBIKLE) == 0x18, "GEEIJFMMEOD.KHNINHBIKLE offset mismatch");
static_assert(offsetof(GEEIJFMMEOD, KAPIKEEGEPA) == 0x1C, "GEEIJFMMEOD.KAPIKEEGEPA offset mismatch");
UNITYSDK_DIAG_POP
