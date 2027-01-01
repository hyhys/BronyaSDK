#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelValueGetter.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAttributeSelectorType.h"

#define RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65B6B0)
#define RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65B660)
#define RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65B6C0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelChimeraCasterAttributeDivideValueGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16453u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Attribute = 0x10u;
    static constexpr ::std::size_t kField_DivideValueGetter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65B6B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65B660u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65B6C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraCasterAttributeDivideValueGetter_TypeDefinitionIndex = 16453u;
#pragma pack(push, 1)
class ChimeraDuelChimeraCasterAttributeDivideValueGetter : public ::RPG::GameCore::BaseChimeraDuelValueGetter {
public:
    ::RPG::GameCore::ChimeraDuelAttributeSelectorType Attribute; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseChimeraDuelValueGetter* DivideValueGetter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraCasterAttributeDivideValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERACASTERATTRIBUTEDIVIDEVALUEGETTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraCasterAttributeDivideValueGetter) == 0x20, "ChimeraDuelChimeraCasterAttributeDivideValueGetter size mismatch");
static_assert(offsetof(ChimeraDuelChimeraCasterAttributeDivideValueGetter, Attribute) == 0x10, "ChimeraDuelChimeraCasterAttributeDivideValueGetter.Attribute offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraCasterAttributeDivideValueGetter, DivideValueGetter) == 0x18, "ChimeraDuelChimeraCasterAttributeDivideValueGetter.DivideValueGetter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
