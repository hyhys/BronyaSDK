#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGFFIJLEPGJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC684A20)

namespace offsets {
struct LGFFIJLEPGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KEBCHBEFDAE = 0x64A10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC684A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGFFIJLEPGJ_TypeDefinitionIndex = 74719u;
#pragma pack(push, 1)
class LGFFIJLEPGJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NullTeamBlockBattleBuffGroupViewData** StaticGet_KEBCHBEFDAE() noexcept {
        return reinterpret_cast<::RPG::Client::NullTeamBlockBattleBuffGroupViewData**>(::Il2CppClass::GetStaticFieldFromIndex(LGFFIJLEPGJ_TypeDefinitionIndex, 0x64A10u));
    }
    using Fn_BPLPBPMEODA = ::NEADDHNBPHB* (*)(::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC684A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NEADDHNBPHB* BPLPBPMEODA(::RPG::Client::BattleUITeamBlockData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGFFIJLEPGJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEADDHNBPHB* (*)(::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGFFIJLEPGJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGFFIJLEPGJ) == 0x10, "LGFFIJLEPGJ size mismatch");
UNITYSDK_DIAG_POP
