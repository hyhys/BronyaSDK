#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F632310)
#define RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F632140)

namespace RPG::GameCore {
namespace offsets {
struct CharacterLodMaterialProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19914u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_Floats = 0x18u;
    static constexpr ::std::size_t kField_Vectors = 0x20u;
    static constexpr ::std::size_t kField_Colors = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F632310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F632140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLodMaterialProperty_TypeDefinitionIndex = 19914u;
#pragma pack(push, 1)
class CharacterLodMaterialProperty : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PropertyName; // 0x10
    ::Il2CppArray<::System::Single>* Floats; // 0x18
    ::Il2CppArray<::BMAGJGLPIIF>* Vectors; // 0x20
    ::Il2CppArray<::RPG::MColor>* Colors; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F632310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLodMaterialProperty**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F632140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterLodMaterialProperty** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLodMaterialProperty**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERLODMATERIALPROPERTY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLodMaterialProperty) == 0x30, "CharacterLodMaterialProperty size mismatch");
static_assert(offsetof(CharacterLodMaterialProperty, PropertyName) == 0x10, "CharacterLodMaterialProperty.PropertyName offset mismatch");
static_assert(offsetof(CharacterLodMaterialProperty, Floats) == 0x18, "CharacterLodMaterialProperty.Floats offset mismatch");
static_assert(offsetof(CharacterLodMaterialProperty, Vectors) == 0x20, "CharacterLodMaterialProperty.Vectors offset mismatch");
static_assert(offsetof(CharacterLodMaterialProperty, Colors) == 0x28, "CharacterLodMaterialProperty.Colors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
