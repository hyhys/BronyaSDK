#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE9FC040)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xE9FB380)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9FBF20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftActivityRandomPaintController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84655u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ArtPrefabPreview = 0x18u;
    static constexpr ::std::size_t kField_DIOFMGCMBPF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9FC040u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE9FB380u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9FBF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftActivityRandomPaintController_TypeDefinitionIndex = 84655u;
#pragma pack(push, 1)
class MechCraftActivityRandomPaintController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::MechCraft::View::MechCraftActivityRandomPaintController__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::ArtPrefabPreview* m_ArtPrefabPreview; // 0x18
    ::Il2CppList<::UnityEngine::Material*>* DIOFMGCMBPF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9FC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE9FB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9FBF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTACTIVITYRANDOMPAINTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftActivityRandomPaintController) == 0x28, "MechCraftActivityRandomPaintController size mismatch");
static_assert(offsetof(MechCraftActivityRandomPaintController, m_ArtPrefabPreview) == 0x18, "MechCraftActivityRandomPaintController.m_ArtPrefabPreview offset mismatch");
static_assert(offsetof(MechCraftActivityRandomPaintController, DIOFMGCMBPF) == 0x20, "MechCraftActivityRandomPaintController.DIOFMGCMBPF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
