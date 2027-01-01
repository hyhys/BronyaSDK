#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xF132C00)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF132430)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_INITBLOCK_OFFSET UNITYSDK_OFFSET(0xF132470)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_REFRESHLIGHTSTATUS_OFFSET UNITYSDK_OFFSET(0xF132540)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_SETSELECT_OFFSET UNITYSDK_OFFSET(0xF1329C0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMX_OFFSET UNITYSDK_OFFSET(0xF132A20)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMY_OFFSET UNITYSDK_OFFSET(0xF132AC0)
#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMZ_OFFSET UNITYSDK_OFFSET(0xF132B60)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83318u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectObj = 0x18u;
    static constexpr ::std::size_t kField_LightObj = 0x20u;
    static constexpr ::std::size_t kField_Data = 0x28u;
    static constexpr ::std::size_t kField_ColorMaterial = 0x30u;
    static constexpr ::std::size_t kField_LightStatus = 0x38u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x40u;
    static constexpr ::std::size_t kField_FNHJKBEIKOA = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF132C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF132430u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_InitBlock = 0xF132470u;
    static constexpr ::std::uintptr_t kRva_RefreshLightStatus = 0xF132540u;
    static constexpr ::std::uintptr_t kRva_SetSelect = 0xF1329C0u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumX = 0xF132A20u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumY = 0xF132AC0u;
    static constexpr ::std::uintptr_t kRva_LogicRotateTatumZ = 0xF132B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleBlock_TypeDefinitionIndex = 83318u;
#pragma pack(push, 1)
class LightRubikCubePuzzleBlock : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* SelectObj; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* LightObj; // 0x20
    ::RPG::Client::Prop::LightRubikCubePuzzleBlockData* Data; // 0x28
    ::Il2CppList<::UnityEngine::Material*>* ColorMaterial; // 0x30
    ::Il2CppArray<::System::Int32>* LightStatus; // 0x38
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x40
    ::RPG::Client::Prop::LightRubikCubePuzzleCube* FNHJKBEIKOA; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF132C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF132430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_InitBlock = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*);
    struct Hook_InitBlock { static constexpr ::std::uintptr_t rva = 0xF132470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBlock"; using Fn = Fn_InitBlock; };
    ::System::Void InitBlock(::RPG::GameCore::GameEntity* a1, ::RPG::Client::Prop::LightRubikCubePuzzleCube* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_INITBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::Prop::LightRubikCubePuzzleCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_INITBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshLightStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshLightStatus { static constexpr ::std::uintptr_t rva = 0xF132540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshLightStatus"; using Fn = Fn_RefreshLightStatus; };
    ::System::Void RefreshLightStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_REFRESHLIGHTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_REFRESHLIGHTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSelect { static constexpr ::std::uintptr_t rva = 0xF1329C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSelect"; using Fn = Fn_SetSelect; };
    ::System::Void SetSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_SETSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_SETSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumX = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumX { static constexpr ::std::uintptr_t rva = 0xF132A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumX"; using Fn = Fn_LogicRotateTatumX; };
    ::System::Void LogicRotateTatumX(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumY = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumY { static constexpr ::std::uintptr_t rva = 0xF132AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumY"; using Fn = Fn_LogicRotateTatumY; };
    ::System::Void LogicRotateTatumY(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogicRotateTatumZ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LogicRotateTatumZ { static constexpr ::std::uintptr_t rva = 0xF132B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogicRotateTatumZ"; using Fn = Fn_LogicRotateTatumZ; };
    ::System::Void LogicRotateTatumZ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMZ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLEBLOCK_LOGICROTATETATUMZ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleBlock) == 0x50, "LightRubikCubePuzzleBlock size mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, SelectObj) == 0x18, "LightRubikCubePuzzleBlock.SelectObj offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, LightObj) == 0x20, "LightRubikCubePuzzleBlock.LightObj offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, Data) == 0x28, "LightRubikCubePuzzleBlock.Data offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, ColorMaterial) == 0x30, "LightRubikCubePuzzleBlock.ColorMaterial offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, LightStatus) == 0x38, "LightRubikCubePuzzleBlock.LightStatus offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, CFKHNPGEAJA) == 0x40, "LightRubikCubePuzzleBlock.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleBlock, FNHJKBEIKOA) == 0x48, "LightRubikCubePuzzleBlock.FNHJKBEIKOA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
