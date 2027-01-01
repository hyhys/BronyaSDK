#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONORANKINGANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC62090)
#define RPG_CLIENT_MONORANKINGANIM_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC61060)
#define RPG_CLIENT_MONORANKINGANIM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC61120)
#define RPG_CLIENT_MONORANKINGANIM_CHANGERANK_OFFSET UNITYSDK_OFFSET(0xEC61270)
#define RPG_CLIENT_MONORANKINGANIM_RECORDPOSITIONS_OFFSET UNITYSDK_OFFSET(0xEC61620)
#define RPG_CLIENT_MONORANKINGANIM_MOVECURRENTITEM_OFFSET UNITYSDK_OFFSET(0xEC61820)
#define RPG_CLIENT_MONORANKINGANIM_MOVEOTHERITEM_OFFSET UNITYSDK_OFFSET(0xEC61D60)
#define RPG_CLIENT_MONORANKINGANIM_CALCULATEDELAY_OFFSET UNITYSDK_OFFSET(0xEC61CD0)
#define RPG_CLIENT_MONORANKINGANIM_PLAYSOUND_OFFSET UNITYSDK_OFFSET(0xEC61F60)

namespace RPG::Client {
namespace offsets {
struct MonoRankingAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75887u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveDuration = 0x18u;
    static constexpr ::std::size_t kField_OtherMoveDuration = 0x1Cu;
    static constexpr ::std::size_t kField_ZoomDuration = 0x20u;
    static constexpr ::std::size_t kField_ZoomScale = 0x24u;
    static constexpr ::std::size_t kField_m_Positions = 0x28u;
    static constexpr ::std::size_t kField_m_ListView = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC62090u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC61060u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC61120u;
    static constexpr ::std::uintptr_t kRva_ChangeRank = 0xEC61270u;
    static constexpr ::std::uintptr_t kRva_m_RecordPositions = 0xEC61620u;
    static constexpr ::std::uintptr_t kRva_m_MoveCurrentItem = 0xEC61820u;
    static constexpr ::std::uintptr_t kRva_m_MoveOtherItem = 0xEC61D60u;
    static constexpr ::std::uintptr_t kRva_m_CalculateDelay = 0xEC61CD0u;
    static constexpr ::std::uintptr_t kRva_m_PlaySound = 0xEC61F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRankingAnim_TypeDefinitionIndex = 75887u;
#pragma pack(push, 1)
class MonoRankingAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MoveDuration; // 0x18
    ::System::Single OtherMoveDuration; // 0x1C
    ::System::Single ZoomDuration; // 0x20
    ::System::Single ZoomScale; // 0x24
    ::Il2CppList<::UnityEngine::Vector3>* m_Positions; // 0x28
    ::SuperScrollView::LoopListView2* m_ListView; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC62090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC61060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC61120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeRank = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ChangeRank { static constexpr ::std::uintptr_t rva = 0xEC61270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeRank"; using Fn = Fn_ChangeRank; };
    ::System::Void ChangeRank(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_CHANGERANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_CHANGERANK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordPositions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RecordPositions { static constexpr ::std::uintptr_t rva = 0xEC61620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordPositions"; using Fn = Fn_m_RecordPositions; };
    ::System::Void m_RecordPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_RECORDPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_RECORDPOSITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MoveCurrentItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MoveCurrentItem { static constexpr ::std::uintptr_t rva = 0xEC61820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveCurrentItem"; using Fn = Fn_m_MoveCurrentItem; };
    ::System::Void m_MoveCurrentItem(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_MOVECURRENTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_MOVECURRENTITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_MoveOtherItem = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_m_MoveOtherItem { static constexpr ::std::uintptr_t rva = 0xEC61D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveOtherItem"; using Fn = Fn_m_MoveOtherItem; };
    ::System::Void m_MoveOtherItem(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_MOVEOTHERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_MOVEOTHERITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CalculateDelay = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_m_CalculateDelay { static constexpr ::std::uintptr_t rva = 0xEC61CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateDelay"; using Fn = Fn_m_CalculateDelay; };
    ::System::Single m_CalculateDelay(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_CALCULATEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_CALCULATEDELAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlaySound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlaySound { static constexpr ::std::uintptr_t rva = 0xEC61F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySound"; using Fn = Fn_m_PlaySound; };
    ::System::Void m_PlaySound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONORANKINGANIM_PLAYSOUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONORANKINGANIM_PLAYSOUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRankingAnim) == 0x38, "MonoRankingAnim size mismatch");
static_assert(offsetof(MonoRankingAnim, MoveDuration) == 0x18, "MonoRankingAnim.MoveDuration offset mismatch");
static_assert(offsetof(MonoRankingAnim, OtherMoveDuration) == 0x1C, "MonoRankingAnim.OtherMoveDuration offset mismatch");
static_assert(offsetof(MonoRankingAnim, ZoomDuration) == 0x20, "MonoRankingAnim.ZoomDuration offset mismatch");
static_assert(offsetof(MonoRankingAnim, ZoomScale) == 0x24, "MonoRankingAnim.ZoomScale offset mismatch");
static_assert(offsetof(MonoRankingAnim, m_Positions) == 0x28, "MonoRankingAnim.m_Positions offset mismatch");
static_assert(offsetof(MonoRankingAnim, m_ListView) == 0x30, "MonoRankingAnim.m_ListView offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
