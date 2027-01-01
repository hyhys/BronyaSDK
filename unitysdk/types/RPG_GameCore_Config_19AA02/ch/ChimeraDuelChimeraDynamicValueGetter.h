#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseChimeraDuelValueGetter.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAppendKeyType.h"

#define RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F65B830)
#define RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F65B7E0)
#define RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F65B840)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelChimeraDynamicValueGetter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BaseKey = 0x10u;
    static constexpr ::std::size_t kField_AppendKeyType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F65B830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F65B7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F65B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraDynamicValueGetter_TypeDefinitionIndex = 16527u;
#pragma pack(push, 1)
class ChimeraDuelChimeraDynamicValueGetter : public ::RPG::GameCore::BaseChimeraDuelValueGetter {
public:
    ::System::String* BaseKey; // 0x10
    ::RPG::GameCore::ChimeraDuelAppendKeyType AppendKeyType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F65B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F65B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F65B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelChimeraDynamicValueGetter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELCHIMERADYNAMICVALUEGETTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraDynamicValueGetter) == 0x20, "ChimeraDuelChimeraDynamicValueGetter size mismatch");
static_assert(offsetof(ChimeraDuelChimeraDynamicValueGetter, BaseKey) == 0x10, "ChimeraDuelChimeraDynamicValueGetter.BaseKey offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraDynamicValueGetter, AppendKeyType) == 0x18, "ChimeraDuelChimeraDynamicValueGetter.AppendKeyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
