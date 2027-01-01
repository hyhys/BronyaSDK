#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNFLODGJLIH_EFJNHEPHDJM_OFFSET UNITYSDK_OFFSET(0xC19A830)

namespace offsets {
struct JNFLODGJLIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EFJNHEPHDJM = 0xC19A830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNFLODGJLIH_TypeDefinitionIndex = 81430u;
#pragma pack(push, 1)
class JNFLODGJLIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EFJNHEPHDJM = ::RPG::Client::LittleGame::ComicDessert::IngredientType (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_EFJNHEPHDJM { static constexpr ::std::uintptr_t rva = 0xC19A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFJNHEPHDJM"; using Fn = Fn_EFJNHEPHDJM; };
    static ::RPG::Client::LittleGame::ComicDessert::IngredientType EFJNHEPHDJM(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNFLODGJLIH_EFJNHEPHDJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::IngredientType (*)(::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNFLODGJLIH_EFJNHEPHDJM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNFLODGJLIH) == 0x10, "JNFLODGJLIH size mismatch");
UNITYSDK_DIAG_POP
