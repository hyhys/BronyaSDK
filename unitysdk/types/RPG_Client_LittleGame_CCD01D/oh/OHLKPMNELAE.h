#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHLKPMNELAE_JIDDKEFMPMH_OFFSET UNITYSDK_OFFSET(0x1E9A8BB0)
#define OHLKPMNELAE_PAABFBELEAO_OFFSET UNITYSDK_OFFSET(0x1E9A8BF0)

namespace offsets {
struct OHLKPMNELAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JIDDKEFMPMH = 0x1E9A8BB0u;
    static constexpr ::std::uintptr_t kRva_PAABFBELEAO = 0x1E9A8BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHLKPMNELAE_TypeDefinitionIndex = 45386u;
#pragma pack(push, 1)
class OHLKPMNELAE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIDDKEFMPMH = ::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*);
    struct Hook_JIDDKEFMPMH { static constexpr ::std::uintptr_t rva = 0x1E9A8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIDDKEFMPMH"; using Fn = Fn_JIDDKEFMPMH; };
    static ::System::Boolean JIDDKEFMPMH(::RPG::Client::LittleGame::ComicDessert::AnchorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHLKPMNELAE_JIDDKEFMPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ComicDessert::AnchorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHLKPMNELAE_JIDDKEFMPMH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PAABFBELEAO = ::System::Boolean (*)(::RPG::GameCore::IngredientKind, ::RPG::Client::LittleGame::ComicDessert::AnchorType*, const ::MethodInfo*);
    struct Hook_PAABFBELEAO { static constexpr ::std::uintptr_t rva = 0x1E9A8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAABFBELEAO"; using Fn = Fn_PAABFBELEAO; };
    static ::System::Boolean PAABFBELEAO(::RPG::GameCore::IngredientKind a1, ::RPG::Client::LittleGame::ComicDessert::AnchorType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHLKPMNELAE_PAABFBELEAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::IngredientKind, ::RPG::Client::LittleGame::ComicDessert::AnchorType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHLKPMNELAE_PAABFBELEAO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHLKPMNELAE) == 0x10, "OHLKPMNELAE size mismatch");
UNITYSDK_DIAG_POP
