#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MAZEGACHABOXPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9FA320)
#define RPG_CLIENT_MAZEGACHABOXPAGE_GET_WAITSECONDS_OFFSET UNITYSDK_OFFSET(0xE9F96B0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SET_WAITSECONDS_OFFSET UNITYSDK_OFFSET(0xE9F96C0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSFOCUS_OFFSET UNITYSDK_OFFSET(0xE9F96D0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSFOCUS_OFFSET UNITYSDK_OFFSET(0xE9F96E0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK1_OFFSET UNITYSDK_OFFSET(0xE9F96F0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK1_OFFSET UNITYSDK_OFFSET(0xE9F9700)
#define RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK2_OFFSET UNITYSDK_OFFSET(0xE9F9710)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK2_OFFSET UNITYSDK_OFFSET(0xE9F9720)
#define RPG_CLIENT_MAZEGACHABOXPAGE_GET_ROLLSPEED_OFFSET UNITYSDK_OFFSET(0xE9F9730)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SET_ROLLSPEED_OFFSET UNITYSDK_OFFSET(0xE9F9740)
#define RPG_CLIENT_MAZEGACHABOXPAGE_STARTROLLING_OFFSET UNITYSDK_OFFSET(0xE9F9750)
#define RPG_CLIENT_MAZEGACHABOXPAGE_ONSTOPROLLING_OFFSET UNITYSDK_OFFSET(0xE9F9AE0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE9F9B30)
#define RPG_CLIENT_MAZEGACHABOXPAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE9F9B80)
#define RPG_CLIENT_MAZEGACHABOXPAGE_CALCCURRENTINDEX_OFFSET UNITYSDK_OFFSET(0xE9F9C40)
#define RPG_CLIENT_MAZEGACHABOXPAGE_POS2INDEX_OFFSET UNITYSDK_OFFSET(0xE9F9FE0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHTGACHAGROUP_OFFSET UNITYSDK_OFFSET(0xE9F9DE0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE9FA0F0)
#define RPG_CLIENT_MAZEGACHABOXPAGE_REMOVEHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0xE9F98B0)

namespace RPG::Client {
namespace offsets {
struct MazeGachaBoxPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76256u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetIndex = 0x18u;
    static constexpr ::std::size_t kField_m_WalkNum = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsRolling = 0x20u;
    static constexpr ::std::size_t kField_m_IsStopped = 0x21u;
    static constexpr ::std::size_t kField_m_RollingStartTime = 0x24u;
    static constexpr ::std::size_t kField_m_LastRecordSpeedTime = 0x28u;
    static constexpr ::std::size_t kField_m_CurHighlightIndex = 0x2Cu;
    static constexpr ::std::size_t kField_m_OnStopRolling = 0x30u;
    static constexpr ::std::size_t kField_m_OnFinish = 0x38u;
    static constexpr ::std::size_t kField_m_WaitSeconds_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_GachaGroupsFocus_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GachaGroupsMask1_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GachaGroupsMask2_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_RollSpeed_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_Duration = 0x64u;
    static constexpr ::std::size_t kField_Curve = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9FA320u;
    static constexpr ::std::uintptr_t kRva_get_WaitSeconds = 0xE9F96B0u;
    static constexpr ::std::uintptr_t kRva_set_WaitSeconds = 0xE9F96C0u;
    static constexpr ::std::uintptr_t kRva_get_GachaGroupsFocus = 0xE9F96D0u;
    static constexpr ::std::uintptr_t kRva_set_GachaGroupsFocus = 0xE9F96E0u;
    static constexpr ::std::uintptr_t kRva_get_GachaGroupsMask1 = 0xE9F96F0u;
    static constexpr ::std::uintptr_t kRva_set_GachaGroupsMask1 = 0xE9F9700u;
    static constexpr ::std::uintptr_t kRva_get_GachaGroupsMask2 = 0xE9F9710u;
    static constexpr ::std::uintptr_t kRva_set_GachaGroupsMask2 = 0xE9F9720u;
    static constexpr ::std::uintptr_t kRva_get_RollSpeed = 0xE9F9730u;
    static constexpr ::std::uintptr_t kRva_set_RollSpeed = 0xE9F9740u;
    static constexpr ::std::uintptr_t kRva_StartRolling = 0xE9F9750u;
    static constexpr ::std::uintptr_t kRva_OnStopRolling = 0xE9F9AE0u;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xE9F9B30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE9F9B80u;
    static constexpr ::std::uintptr_t kRva_m_CalcCurrentIndex = 0xE9F9C40u;
    static constexpr ::std::uintptr_t kRva_m_Pos2Index = 0xE9F9FE0u;
    static constexpr ::std::uintptr_t kRva_m_SetHighlightGachaGroup = 0xE9F9DE0u;
    static constexpr ::std::uintptr_t kRva_m_SetHighlight = 0xE9FA0F0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveHighlight = 0xE9F98B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeGachaBoxPage_TypeDefinitionIndex = 76256u;
#pragma pack(push, 1)
class MazeGachaBoxPage : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 m_TargetIndex; // 0x18
    ::System::Int32 m_WalkNum; // 0x1C
    ::System::Boolean m_IsRolling; // 0x20
    ::System::Boolean m_IsStopped; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single m_RollingStartTime; // 0x24
    ::System::Single m_LastRecordSpeedTime; // 0x28
    ::System::Int32 m_CurHighlightIndex; // 0x2C
    ::System::Action* m_OnStopRolling; // 0x30
    ::System::Action* m_OnFinish; // 0x38
    ::System::Single m_WaitSeconds_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::UnityEngine::GameObject*>* m_GachaGroupsFocus_k_u_BackingField; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* m_GachaGroupsMask1_k_u_BackingField; // 0x50
    ::Il2CppList<::UnityEngine::GameObject*>* m_GachaGroupsMask2_k_u_BackingField; // 0x58
    ::System::Single m_RollSpeed_k_u_BackingField; // 0x60
    ::System::Single Duration; // 0x64
    ::UnityEngine::AnimationCurve* Curve; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9FA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaitSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitSeconds { static constexpr ::std::uintptr_t rva = 0xE9F96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitSeconds"; using Fn = Fn_get_WaitSeconds; };
    ::System::Single get_WaitSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_GET_WAITSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_GET_WAITSECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaitSeconds = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_WaitSeconds { static constexpr ::std::uintptr_t rva = 0xE9F96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaitSeconds"; using Fn = Fn_set_WaitSeconds; };
    ::System::Void set_WaitSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SET_WAITSECONDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SET_WAITSECONDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaGroupsFocus = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaGroupsFocus { static constexpr ::std::uintptr_t rva = 0xE9F96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaGroupsFocus"; using Fn = Fn_get_GachaGroupsFocus; };
    ::Il2CppList<::UnityEngine::GameObject*>* get_GachaGroupsFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSFOCUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaGroupsFocus = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_set_GachaGroupsFocus { static constexpr ::std::uintptr_t rva = 0xE9F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaGroupsFocus"; using Fn = Fn_set_GachaGroupsFocus; };
    ::System::Void set_GachaGroupsFocus(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaGroupsMask1 = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaGroupsMask1 { static constexpr ::std::uintptr_t rva = 0xE9F96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaGroupsMask1"; using Fn = Fn_get_GachaGroupsMask1; };
    ::Il2CppList<::UnityEngine::GameObject*>* get_GachaGroupsMask1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaGroupsMask1 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_set_GachaGroupsMask1 { static constexpr ::std::uintptr_t rva = 0xE9F9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaGroupsMask1"; using Fn = Fn_set_GachaGroupsMask1; };
    ::System::Void set_GachaGroupsMask1(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GachaGroupsMask2 = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaGroupsMask2 { static constexpr ::std::uintptr_t rva = 0xE9F9710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaGroupsMask2"; using Fn = Fn_get_GachaGroupsMask2; };
    ::Il2CppList<::UnityEngine::GameObject*>* get_GachaGroupsMask2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_GET_GACHAGROUPSMASK2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaGroupsMask2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_set_GachaGroupsMask2 { static constexpr ::std::uintptr_t rva = 0xE9F9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaGroupsMask2"; using Fn = Fn_set_GachaGroupsMask2; };
    ::System::Void set_GachaGroupsMask2(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SET_GACHAGROUPSMASK2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollSpeed { static constexpr ::std::uintptr_t rva = 0xE9F9730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollSpeed"; using Fn = Fn_get_RollSpeed; };
    ::System::Single get_RollSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_GET_ROLLSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_GET_ROLLSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RollSpeed { static constexpr ::std::uintptr_t rva = 0xE9F9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollSpeed"; using Fn = Fn_set_RollSpeed; };
    ::System::Void set_RollSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SET_ROLLSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SET_ROLLSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartRolling = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartRolling { static constexpr ::std::uintptr_t rva = 0xE9F9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRolling"; using Fn = Fn_StartRolling; };
    ::System::Void StartRolling(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_STARTROLLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_STARTROLLING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnStopRolling = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnStopRolling { static constexpr ::std::uintptr_t rva = 0xE9F9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStopRolling"; using Fn = Fn_OnStopRolling; };
    ::System::Void OnStopRolling(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_ONSTOPROLLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_ONSTOPROLLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xE9F9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_ONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE9F9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalcCurrentIndex = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalcCurrentIndex { static constexpr ::std::uintptr_t rva = 0xE9F9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcCurrentIndex"; using Fn = Fn_m_CalcCurrentIndex; };
    ::System::Int32 m_CalcCurrentIndex(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_CALCCURRENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_CALCCURRENTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Pos2Index = ::System::Int32 (*)(::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Pos2Index { static constexpr ::std::uintptr_t rva = 0xE9F9FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Pos2Index"; using Fn = Fn_m_Pos2Index; };
    static ::System::Int32 m_Pos2Index(::System::Single a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_POS2INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_POS2INDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetHighlightGachaGroup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetHighlightGachaGroup { static constexpr ::std::uintptr_t rva = 0xE9F9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetHighlightGachaGroup"; using Fn = Fn_m_SetHighlightGachaGroup; };
    ::System::Void m_SetHighlightGachaGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHTGACHAGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHTGACHAGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetHighlight = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_SetHighlight { static constexpr ::std::uintptr_t rva = 0xE9FA0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetHighlight"; using Fn = Fn_m_SetHighlight; };
    static ::System::Void m_SetHighlight(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_SETHIGHLIGHT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveHighlight = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_RemoveHighlight { static constexpr ::std::uintptr_t rva = 0xE9F98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveHighlight"; using Fn = Fn_m_RemoveHighlight; };
    static ::System::Void m_RemoveHighlight(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::UnityEngine::GameObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAZEGACHABOXPAGE_REMOVEHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAZEGACHABOXPAGE_REMOVEHIGHLIGHT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeGachaBoxPage) == 0x70, "MazeGachaBoxPage size mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_TargetIndex) == 0x18, "MazeGachaBoxPage.m_TargetIndex offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_WalkNum) == 0x1C, "MazeGachaBoxPage.m_WalkNum offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_IsRolling) == 0x20, "MazeGachaBoxPage.m_IsRolling offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_IsStopped) == 0x21, "MazeGachaBoxPage.m_IsStopped offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_RollingStartTime) == 0x24, "MazeGachaBoxPage.m_RollingStartTime offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_LastRecordSpeedTime) == 0x28, "MazeGachaBoxPage.m_LastRecordSpeedTime offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_CurHighlightIndex) == 0x2C, "MazeGachaBoxPage.m_CurHighlightIndex offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_OnStopRolling) == 0x30, "MazeGachaBoxPage.m_OnStopRolling offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_OnFinish) == 0x38, "MazeGachaBoxPage.m_OnFinish offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_WaitSeconds_k_u_BackingField) == 0x40, "MazeGachaBoxPage.m_WaitSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_GachaGroupsFocus_k_u_BackingField) == 0x48, "MazeGachaBoxPage.m_GachaGroupsFocus_k_u_BackingField offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_GachaGroupsMask1_k_u_BackingField) == 0x50, "MazeGachaBoxPage.m_GachaGroupsMask1_k_u_BackingField offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_GachaGroupsMask2_k_u_BackingField) == 0x58, "MazeGachaBoxPage.m_GachaGroupsMask2_k_u_BackingField offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, m_RollSpeed_k_u_BackingField) == 0x60, "MazeGachaBoxPage.m_RollSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, Duration) == 0x64, "MazeGachaBoxPage.Duration offset mismatch");
static_assert(offsetof(MazeGachaBoxPage, Curve) == 0x68, "MazeGachaBoxPage.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
