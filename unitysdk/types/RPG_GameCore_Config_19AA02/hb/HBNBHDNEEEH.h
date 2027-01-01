#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HBNBHDNEEEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEA440)
#define HBNBHDNEEEH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEA200)

namespace offsets {
struct HBNBHDNEEEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11702u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCBCODGENJD = 0x10u;
    static constexpr ::std::size_t kField_IBLFDGEHJBK = 0x14u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_FIGEGOBFPIF = 0x28u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEEA440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEEA200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBNBHDNEEEH_TypeDefinitionIndex = 11702u;
#pragma pack(push, 1)
class HBNBHDNEEEH : public ::Il2CppObject {
public:
    ::System::UInt32 LCBCODGENJD; // 0x10
    ::System::UInt32 IBLFDGEHJBK; // 0x14
    ::RPG::Client::TextID OENAMINOLLF; // 0x18
    ::System::UInt32 FIGEGOBFPIF; // 0x28
    ::System::UInt32 PHFMCACHFIJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEEA440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNBHDNEEEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNBHDNEEEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HBNBHDNEEEH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEEA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HBNBHDNEEEH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBNBHDNEEEH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HBNBHDNEEEH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBNBHDNEEEH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBNBHDNEEEH) == 0x30, "HBNBHDNEEEH size mismatch");
static_assert(offsetof(HBNBHDNEEEH, LCBCODGENJD) == 0x10, "HBNBHDNEEEH.LCBCODGENJD offset mismatch");
static_assert(offsetof(HBNBHDNEEEH, IBLFDGEHJBK) == 0x14, "HBNBHDNEEEH.IBLFDGEHJBK offset mismatch");
static_assert(offsetof(HBNBHDNEEEH, OENAMINOLLF) == 0x18, "HBNBHDNEEEH.OENAMINOLLF offset mismatch");
static_assert(offsetof(HBNBHDNEEEH, FIGEGOBFPIF) == 0x28, "HBNBHDNEEEH.FIGEGOBFPIF offset mismatch");
static_assert(offsetof(HBNBHDNEEEH, PHFMCACHFIJ) == 0x2C, "HBNBHDNEEEH.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
