#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERSKINRESMAPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F638BB0)
#define RPG_GAMECORE_CHARACTERSKINRESMAPITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F638AA0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterSkinResMapItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17141u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginPath = 0x10u;
    static constexpr ::std::size_t kField_MapPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F638BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F638AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterSkinResMapItem_TypeDefinitionIndex = 17141u;
#pragma pack(push, 1)
class CharacterSkinResMapItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OriginPath; // 0x10
    ::System::String* MapPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F638BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSKINRESMAPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSKINRESMAPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSkinResMapItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F638AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterSkinResMapItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSKINRESMAPITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterSkinResMapItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSKINRESMAPITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterSkinResMapItem) == 0x20, "CharacterSkinResMapItem size mismatch");
static_assert(offsetof(CharacterSkinResMapItem, OriginPath) == 0x10, "CharacterSkinResMapItem.OriginPath offset mismatch");
static_assert(offsetof(CharacterSkinResMapItem, MapPath) == 0x18, "CharacterSkinResMapItem.MapPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
