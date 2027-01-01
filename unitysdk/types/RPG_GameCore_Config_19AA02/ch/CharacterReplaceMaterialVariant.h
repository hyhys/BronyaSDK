#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F638340)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F638160)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialVariant_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaterialPropertyCollection = 0x10u;
    static constexpr ::std::size_t kField_MaterialTemplate = 0x18u;
    static constexpr ::std::size_t kField_PropertyColor = 0x20u;
    static constexpr ::std::size_t kField_PropertyFloat = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F638340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F638160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialVariant_TypeDefinitionIndex = 18231u;
#pragma pack(push, 1)
class CharacterReplaceMaterialVariant : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* MaterialPropertyCollection; // 0x10
    ::System::String* MaterialTemplate; // 0x18
    ::Il2CppDictionary<::System::String*, ::BMAGJGLPIIF>* PropertyColor; // 0x20
    ::Il2CppDictionary<::System::String*, ::System::Single>* PropertyFloat; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F638340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialVariant**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F638160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialVariant** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialVariant**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALVARIANT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialVariant) == 0x30, "CharacterReplaceMaterialVariant size mismatch");
static_assert(offsetof(CharacterReplaceMaterialVariant, MaterialPropertyCollection) == 0x10, "CharacterReplaceMaterialVariant.MaterialPropertyCollection offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialVariant, MaterialTemplate) == 0x18, "CharacterReplaceMaterialVariant.MaterialTemplate offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialVariant, PropertyColor) == 0x20, "CharacterReplaceMaterialVariant.PropertyColor offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialVariant, PropertyFloat) == 0x28, "CharacterReplaceMaterialVariant.PropertyFloat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
