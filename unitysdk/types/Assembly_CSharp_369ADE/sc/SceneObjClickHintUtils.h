#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SCENEOBJCLICKHINTUTILS_GETSCENESELECTIONREGISTEREDPROPMONOS_OFFSET UNITYSDK_OFFSET(0xF4B8B90)
#define RPG_CLIENT_SCENEOBJCLICKHINTUTILS_RESETPROPRUNTIMESTATUS_OFFSET UNITYSDK_OFFSET(0xF4B8F20)

namespace RPG::Client {
namespace offsets {
struct SceneObjClickHintUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76511u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetSceneSelectionRegisteredPropMonos = 0xF4B8B90u;
    static constexpr ::std::uintptr_t kRva_ResetPropRuntimeStatus = 0xF4B8F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneObjClickHintUtils_TypeDefinitionIndex = 76511u;
#pragma pack(push, 1)
class SceneObjClickHintUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetSceneSelectionRegisteredPropMonos = ::Il2CppList<::RPG::Client::MonoSceneObjClickHint*>* (*)(const ::MethodInfo*);
    struct Hook_GetSceneSelectionRegisteredPropMonos { static constexpr ::std::uintptr_t rva = 0xF4B8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneSelectionRegisteredPropMonos"; using Fn = Fn_GetSceneSelectionRegisteredPropMonos; };
    static ::Il2CppList<::RPG::Client::MonoSceneObjClickHint*>* GetSceneSelectionRegisteredPropMonos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENEOBJCLICKHINTUTILS_GETSCENESELECTIONREGISTEREDPROPMONOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonoSceneObjClickHint*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENEOBJCLICKHINTUTILS_GETSCENESELECTIONREGISTEREDPROPMONOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetPropRuntimeStatus = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetPropRuntimeStatus { static constexpr ::std::uintptr_t rva = 0xF4B8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPropRuntimeStatus"; using Fn = Fn_ResetPropRuntimeStatus; };
    static ::System::Void ResetPropRuntimeStatus(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENEOBJCLICKHINTUTILS_RESETPROPRUNTIMESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENEOBJCLICKHINTUTILS_RESETPROPRUNTIMESTATUS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneObjClickHintUtils) == 0x10, "SceneObjClickHintUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
