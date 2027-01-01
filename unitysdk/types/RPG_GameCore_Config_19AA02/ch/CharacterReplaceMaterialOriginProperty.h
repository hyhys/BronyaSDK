#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F637AB0)
#define RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6378C0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterReplaceMaterialOriginProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18229u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property2D = 0x10u;
    static constexpr ::std::size_t kField_PropertyColor = 0x18u;
    static constexpr ::std::size_t kField_PropertyInt = 0x20u;
    static constexpr ::std::size_t kField_PropertyFloat = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F637AB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6378C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterReplaceMaterialOriginProperty_TypeDefinitionIndex = 18229u;
#pragma pack(push, 1)
class CharacterReplaceMaterialOriginProperty : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* Property2D; // 0x10
    ::Il2CppArray<::System::String*>* PropertyColor; // 0x18
    ::Il2CppArray<::System::String*>* PropertyInt; // 0x20
    ::Il2CppArray<::System::String*>* PropertyFloat; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F637AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6378C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterReplaceMaterialOriginProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERREPLACEMATERIALORIGINPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterReplaceMaterialOriginProperty) == 0x30, "CharacterReplaceMaterialOriginProperty size mismatch");
static_assert(offsetof(CharacterReplaceMaterialOriginProperty, Property2D) == 0x10, "CharacterReplaceMaterialOriginProperty.Property2D offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialOriginProperty, PropertyColor) == 0x18, "CharacterReplaceMaterialOriginProperty.PropertyColor offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialOriginProperty, PropertyInt) == 0x20, "CharacterReplaceMaterialOriginProperty.PropertyInt offset mismatch");
static_assert(offsetof(CharacterReplaceMaterialOriginProperty, PropertyFloat) == 0x28, "CharacterReplaceMaterialOriginProperty.PropertyFloat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
