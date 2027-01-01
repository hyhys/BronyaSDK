#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KMLBOMOHEDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC4B7A30)

namespace offsets {
struct KMLBOMOHEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87453u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONPCPLEECCG = 0x10u;
    static constexpr ::std::size_t kField_OMPFNKJCGLK = 0x18u;
    static constexpr ::std::size_t kField_BGFKAMOLKPN = 0x20u;
    static constexpr ::std::size_t kField_JNOCABEMEEM = 0x24u;
    static constexpr ::std::size_t kField_PAKGBHILIGA = 0x25u;
    static constexpr ::std::size_t kField_GHCEBCDOBKK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4B7A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMLBOMOHEDN_TypeDefinitionIndex = 87453u;
#pragma pack(push, 1)
class KMLBOMOHEDN : public ::Il2CppObject {
public:
    ::Il2CppObject* ONPCPLEECCG; // 0x10
    ::System::String* OMPFNKJCGLK; // 0x18
    ::RPG::GameCore::B51RacingPartType BGFKAMOLKPN; // 0x20
    ::System::Boolean JNOCABEMEEM; // 0x24
    ::System::Boolean PAKGBHILIGA; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::RPG::Client::TextID GHCEBCDOBKK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4B7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMLBOMOHEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMLBOMOHEDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMLBOMOHEDN) == 0x38, "KMLBOMOHEDN size mismatch");
static_assert(offsetof(KMLBOMOHEDN, ONPCPLEECCG) == 0x10, "KMLBOMOHEDN.ONPCPLEECCG offset mismatch");
static_assert(offsetof(KMLBOMOHEDN, OMPFNKJCGLK) == 0x18, "KMLBOMOHEDN.OMPFNKJCGLK offset mismatch");
static_assert(offsetof(KMLBOMOHEDN, BGFKAMOLKPN) == 0x20, "KMLBOMOHEDN.BGFKAMOLKPN offset mismatch");
static_assert(offsetof(KMLBOMOHEDN, JNOCABEMEEM) == 0x24, "KMLBOMOHEDN.JNOCABEMEEM offset mismatch");
static_assert(offsetof(KMLBOMOHEDN, PAKGBHILIGA) == 0x25, "KMLBOMOHEDN.PAKGBHILIGA offset mismatch");
static_assert(offsetof(KMLBOMOHEDN, GHCEBCDOBKK) == 0x28, "KMLBOMOHEDN.GHCEBCDOBKK offset mismatch");
UNITYSDK_DIAG_POP
