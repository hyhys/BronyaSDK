#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC44A70)
#define RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC44870)

namespace RPG::GameCore {
namespace offsets {
struct SingleBlockModifierConstKeys_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17889u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyHashMaxValue = 0x10u;
    static constexpr ::std::size_t kField_KeyHashCurrentValue = 0x14u;
    static constexpr ::std::size_t kField_KeyHashStyle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC44A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC44870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleBlockModifierConstKeys_TypeDefinitionIndex = 17889u;
#pragma pack(push, 1)
class SingleBlockModifierConstKeys : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::StringHash KeyHashMaxValue; // 0x10
    ::RPG::GameCore::StringHash KeyHashCurrentValue; // 0x14
    ::RPG::GameCore::StringHash KeyHashStyle; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC44A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleBlockModifierConstKeys**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC44870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SingleBlockModifierConstKeys** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SingleBlockModifierConstKeys**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SINGLEBLOCKMODIFIERCONSTKEYS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleBlockModifierConstKeys) == 0x20, "SingleBlockModifierConstKeys size mismatch");
static_assert(offsetof(SingleBlockModifierConstKeys, KeyHashMaxValue) == 0x10, "SingleBlockModifierConstKeys.KeyHashMaxValue offset mismatch");
static_assert(offsetof(SingleBlockModifierConstKeys, KeyHashCurrentValue) == 0x14, "SingleBlockModifierConstKeys.KeyHashCurrentValue offset mismatch");
static_assert(offsetof(SingleBlockModifierConstKeys, KeyHashStyle) == 0x18, "SingleBlockModifierConstKeys.KeyHashStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
