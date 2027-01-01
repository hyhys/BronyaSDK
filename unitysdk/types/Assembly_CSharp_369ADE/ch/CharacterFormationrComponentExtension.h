#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONENTITY_OFFSET UNITYSDK_OFFSET(0xFA545A0)
#define RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET UNITYSDK_OFFSET(0xFA54610)
#define RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET_2 UNITYSDK_OFFSET(0xFA54740)
#define RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETTARGETSELECTGROUP_OFFSET UNITYSDK_OFFSET(0xFA54860)

namespace RPG::GameCore {
namespace offsets {
struct CharacterFormationrComponentExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59300u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetFormationEntity = 0xFA545A0u;
    static constexpr ::std::uintptr_t kRva_GetFormationWorldPos = 0xFA54610u;
    static constexpr ::std::uintptr_t kRva_GetFormationWorldPos_2 = 0xFA54740u;
    static constexpr ::std::uintptr_t kRva_GetTargetSelectGroup = 0xFA54860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterFormationrComponentExtension_TypeDefinitionIndex = 59300u;
#pragma pack(push, 1)
class CharacterFormationrComponentExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetFormationEntity = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFormationEntity { static constexpr ::std::uintptr_t rva = 0xFA545A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationEntity"; using Fn = Fn_GetFormationEntity; };
    static ::RPG::GameCore::GameEntity* GetFormationEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFormationWorldPos = ::RPG::MVector3 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetFormationWorldPos { static constexpr ::std::uintptr_t rva = 0xFA54610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationWorldPos"; using Fn = Fn_GetFormationWorldPos; };
    static ::RPG::MVector3 GetFormationWorldPos(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFormationWorldPos_2 = ::RPG::MVector3 (*)(::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_GetFormationWorldPos_2 { static constexpr ::std::uintptr_t rva = 0xFA54740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationWorldPos"; using Fn = Fn_GetFormationWorldPos_2; };
    static ::RPG::MVector3 GetFormationWorldPos_2(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETFORMATIONWORLDPOS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTargetSelectGroup = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetTargetSelectGroup { static constexpr ::std::uintptr_t rva = 0xFA54860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetSelectGroup"; using Fn = Fn_GetTargetSelectGroup; };
    static ::System::Int32 GetTargetSelectGroup(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETTARGETSELECTGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERFORMATIONRCOMPONENTEXTENSION_GETTARGETSELECTGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterFormationrComponentExtension) == 0x10, "CharacterFormationrComponentExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
