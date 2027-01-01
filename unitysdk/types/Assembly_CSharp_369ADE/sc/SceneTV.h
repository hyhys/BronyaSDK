#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SCENETV_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B9930)
#define RPG_CLIENT_SCENETV_SETONWERENTITY_OFFSET UNITYSDK_OFFSET(0xF4B9260)
#define RPG_CLIENT_SCENETV_SETPROGRAMGROUPID_OFFSET UNITYSDK_OFFSET(0xF4B9340)
#define RPG_CLIENT_SCENETV_SETCUSTOMIZEDPROGRAMGROUP_OFFSET UNITYSDK_OFFSET(0xF4B93A0)
#define RPG_CLIENT_SCENETV_SETONARTNODELOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4B9400)
#define RPG_CLIENT_SCENETV_CLEARONARTNODELOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF4B9450)
#define RPG_CLIENT_SCENETV_AWAKE_OFFSET UNITYSDK_OFFSET(0xF4B94A0)
#define RPG_CLIENT_SCENETV_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF4B9550)
#define RPG_CLIENT_SCENETV_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF4B95C0)
#define RPG_CLIENT_SCENETV_START_OFFSET UNITYSDK_OFFSET(0xF4B9640)
#define RPG_CLIENT_SCENETV_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF4B96E0)
#define RPG_CLIENT_SCENETV_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF4B9760)
#define RPG_CLIENT_SCENETV_UPDATE_OFFSET UNITYSDK_OFFSET(0xF4B97F0)
#define RPG_CLIENT_SCENETV_ONARTNODELOADED_OFFSET UNITYSDK_OFFSET(0xF4B9840)
#define RPG_CLIENT_SCENETV_ONARTNODEUNLOADED_OFFSET UNITYSDK_OFFSET(0xF4B98B0)

namespace RPG::Client {
namespace offsets {
struct SceneTV_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71957u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIGCKKONNIO = 0x18u;
    static constexpr ::std::size_t kField_ACPEKGEIKBL = 0x20u;
    static constexpr ::std::size_t kField_KeyPerProp = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B9930u;
    static constexpr ::std::uintptr_t kRva_SetOnwerEntity = 0xF4B9260u;
    static constexpr ::std::uintptr_t kRva_SetProgramGroupID = 0xF4B9340u;
    static constexpr ::std::uintptr_t kRva_SetCustomizedProgramGroup = 0xF4B93A0u;
    static constexpr ::std::uintptr_t kRva_SetOnArtNodeLoadedCallback = 0xF4B9400u;
    static constexpr ::std::uintptr_t kRva_ClearOnArtNodeLoadedCallback = 0xF4B9450u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF4B94A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF4B9550u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF4B95C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF4B9640u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF4B96E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF4B9760u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF4B97F0u;
    static constexpr ::std::uintptr_t kRva_OnArtNodeLoaded = 0xF4B9840u;
    static constexpr ::std::uintptr_t kRva_OnArtNodeUnloaded = 0xF4B98B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneTV_TypeDefinitionIndex = 71957u;
#pragma pack(push, 1)
class SceneTV : public ::UnityEngine::MonoBehaviour {
public:
    ::KOAIMAGDCOH* EIGCKKONNIO; // 0x18
    ::System::Action* ACPEKGEIKBL; // 0x20
    ::System::String* KeyPerProp; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOnwerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetOnwerEntity { static constexpr ::std::uintptr_t rva = 0xF4B9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnwerEntity"; using Fn = Fn_SetOnwerEntity; };
    ::System::Void SetOnwerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_SETONWERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_SETONWERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetProgramGroupID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetProgramGroupID { static constexpr ::std::uintptr_t rva = 0xF4B9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProgramGroupID"; using Fn = Fn_SetProgramGroupID; };
    ::System::Void SetProgramGroupID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_SETPROGRAMGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_SETPROGRAMGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomizedProgramGroup = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_SetCustomizedProgramGroup { static constexpr ::std::uintptr_t rva = 0xF4B93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomizedProgramGroup"; using Fn = Fn_SetCustomizedProgramGroup; };
    ::System::Void SetCustomizedProgramGroup(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_SETCUSTOMIZEDPROGRAMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_SETCUSTOMIZEDPROGRAMGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOnArtNodeLoadedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetOnArtNodeLoadedCallback { static constexpr ::std::uintptr_t rva = 0xF4B9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOnArtNodeLoadedCallback"; using Fn = Fn_SetOnArtNodeLoadedCallback; };
    ::System::Void SetOnArtNodeLoadedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_SETONARTNODELOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_SETONARTNODELOADEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearOnArtNodeLoadedCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearOnArtNodeLoadedCallback { static constexpr ::std::uintptr_t rva = 0xF4B9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOnArtNodeLoadedCallback"; using Fn = Fn_ClearOnArtNodeLoadedCallback; };
    ::System::Void ClearOnArtNodeLoadedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_CLEARONARTNODELOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_CLEARONARTNODELOADEDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF4B94A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF4B9550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF4B95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF4B9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF4B96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF4B9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF4B97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnArtNodeLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnArtNodeLoaded { static constexpr ::std::uintptr_t rva = 0xF4B9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnArtNodeLoaded"; using Fn = Fn_OnArtNodeLoaded; };
    ::System::Void OnArtNodeLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_ONARTNODELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_ONARTNODELOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnArtNodeUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnArtNodeUnloaded { static constexpr ::std::uintptr_t rva = 0xF4B98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnArtNodeUnloaded"; using Fn = Fn_OnArtNodeUnloaded; };
    ::System::Void OnArtNodeUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENETV_ONARTNODEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENETV_ONARTNODEUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneTV) == 0x30, "SceneTV size mismatch");
static_assert(offsetof(SceneTV, EIGCKKONNIO) == 0x18, "SceneTV.EIGCKKONNIO offset mismatch");
static_assert(offsetof(SceneTV, ACPEKGEIKBL) == 0x20, "SceneTV.ACPEKGEIKBL offset mismatch");
static_assert(offsetof(SceneTV, KeyPerProp) == 0x28, "SceneTV.KeyPerProp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
