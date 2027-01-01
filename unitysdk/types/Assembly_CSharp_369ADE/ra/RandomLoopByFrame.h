#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RANDOMLOOPBYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xF26F210)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_TRYSTARTPERFORM_OFFSET UNITYSDK_OFFSET(0xF26E8B0)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_SETRANDOMTEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xF26EA40)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_SETPLAYEDSTATUS_OFFSET UNITYSDK_OFFSET(0xF26EB30)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_INIT_OFFSET UNITYSDK_OFFSET(0xF26E9F0)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_DOTICK_OFFSET UNITYSDK_OFFSET(0xF26EB70)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_PERFORMRANDOMLOOP_OFFSET UNITYSDK_OFFSET(0xF26EE00)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_GETCURTARGETTIME_OFFSET UNITYSDK_OFFSET(0xF26F140)
#define RPG_CLIENT_RANDOMLOOPBYFRAME_UPDATE_OFFSET UNITYSDK_OFFSET(0xF26F1C0)

namespace RPG::Client {
namespace offsets {
struct RandomLoopByFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75932u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextCmpt = 0x18u;
    static constexpr ::std::size_t kField_RandomListLength = 0x20u;
    static constexpr ::std::size_t kField_RefreshSpeedInFrame = 0x24u;
    static constexpr ::std::size_t kField_RefreshMaxCount = 0x28u;
    static constexpr ::std::size_t kField_BgImage = 0x30u;
    static constexpr ::std::size_t kField_RefreshRateByTime = 0x38u;
    static constexpr ::std::size_t kField_RefreshRateEndByTime = 0x3Cu;
    static constexpr ::std::size_t kField_DecelarateIndex = 0x40u;
    static constexpr ::std::size_t kField_m_RandomIDList = 0x48u;
    static constexpr ::std::size_t kField_m_CurTime = 0x50u;
    static constexpr ::std::size_t kField_m_CbkOwner = 0x58u;
    static constexpr ::std::size_t kField_m_OnLoopFinish = 0x60u;
    static constexpr ::std::size_t kField_m_ShouldTick = 0x68u;
    static constexpr ::std::size_t kField_m_RefreshedTime = 0x6Cu;
    static constexpr ::std::size_t kField_m_FinalTextID = 0x70u;
    static constexpr ::std::size_t kField_m_TargetTime = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF26F210u;
    static constexpr ::std::uintptr_t kRva_TryStartPerform = 0xF26E8B0u;
    static constexpr ::std::uintptr_t kRva_SetRandomTextIDList = 0xF26EA40u;
    static constexpr ::std::uintptr_t kRva_SetPlayedStatus = 0xF26EB30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF26E9F0u;
    static constexpr ::std::uintptr_t kRva_DoTick = 0xF26EB70u;
    static constexpr ::std::uintptr_t kRva_m_PerformRandomLoop = 0xF26EE00u;
    static constexpr ::std::uintptr_t kRva_m_GetCurTargetTime = 0xF26F140u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF26F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomLoopByFrame_TypeDefinitionIndex = 75932u;
#pragma pack(push, 1)
class RandomLoopByFrame : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::UI::Text* TextCmpt; // 0x18
    ::System::Int32 RandomListLength; // 0x20
    ::System::Int32 RefreshSpeedInFrame; // 0x24
    ::System::Int32 RefreshMaxCount; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::UI::Image* BgImage; // 0x30
    ::System::Single RefreshRateByTime; // 0x38
    ::System::Single RefreshRateEndByTime; // 0x3C
    ::System::UInt32 DecelarateIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppList<::RPG::Client::TextID>* m_RandomIDList; // 0x48
    ::System::Single m_CurTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::XLua::LuaTable* m_CbkOwner; // 0x58
    ::Il2CppObject* m_OnLoopFinish; // 0x60
    ::System::Boolean m_ShouldTick; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Int32 m_RefreshedTime; // 0x6C
    ::RPG::Client::TextID m_FinalTextID; // 0x70
    ::System::Single m_TargetTime; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF26F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartPerform = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryStartPerform { static constexpr ::std::uintptr_t rva = 0xF26E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartPerform"; using Fn = Fn_TryStartPerform; };
    ::System::Void TryStartPerform(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_TRYSTARTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_TRYSTARTPERFORM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRandomTextIDList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetRandomTextIDList { static constexpr ::std::uintptr_t rva = 0xF26EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRandomTextIDList"; using Fn = Fn_SetRandomTextIDList; };
    ::System::Void SetRandomTextIDList(::Il2CppList<::RPG::Client::TextID>* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_SETRANDOMTEXTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_SETRANDOMTEXTIDLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetPlayedStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPlayedStatus { static constexpr ::std::uintptr_t rva = 0xF26EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlayedStatus"; using Fn = Fn_SetPlayedStatus; };
    ::System::Void SetPlayedStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_SETPLAYEDSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_SETPLAYEDSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF26E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DoTick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoTick { static constexpr ::std::uintptr_t rva = 0xF26EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTick"; using Fn = Fn_DoTick; };
    ::System::Void DoTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_DOTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_DOTICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformRandomLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformRandomLoop { static constexpr ::std::uintptr_t rva = 0xF26EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PerformRandomLoop"; using Fn = Fn_m_PerformRandomLoop; };
    ::System::Void m_PerformRandomLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_PERFORMRANDOMLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_PERFORMRANDOMLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurTargetTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurTargetTime { static constexpr ::std::uintptr_t rva = 0xF26F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurTargetTime"; using Fn = Fn_m_GetCurTargetTime; };
    ::System::Void m_GetCurTargetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_GETCURTARGETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_GETCURTARGETTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF26F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RANDOMLOOPBYFRAME_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RANDOMLOOPBYFRAME_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomLoopByFrame) == 0x88, "RandomLoopByFrame size mismatch");
static_assert(offsetof(RandomLoopByFrame, TextCmpt) == 0x18, "RandomLoopByFrame.TextCmpt offset mismatch");
static_assert(offsetof(RandomLoopByFrame, RandomListLength) == 0x20, "RandomLoopByFrame.RandomListLength offset mismatch");
static_assert(offsetof(RandomLoopByFrame, RefreshSpeedInFrame) == 0x24, "RandomLoopByFrame.RefreshSpeedInFrame offset mismatch");
static_assert(offsetof(RandomLoopByFrame, RefreshMaxCount) == 0x28, "RandomLoopByFrame.RefreshMaxCount offset mismatch");
static_assert(offsetof(RandomLoopByFrame, BgImage) == 0x30, "RandomLoopByFrame.BgImage offset mismatch");
static_assert(offsetof(RandomLoopByFrame, RefreshRateByTime) == 0x38, "RandomLoopByFrame.RefreshRateByTime offset mismatch");
static_assert(offsetof(RandomLoopByFrame, RefreshRateEndByTime) == 0x3C, "RandomLoopByFrame.RefreshRateEndByTime offset mismatch");
static_assert(offsetof(RandomLoopByFrame, DecelarateIndex) == 0x40, "RandomLoopByFrame.DecelarateIndex offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_RandomIDList) == 0x48, "RandomLoopByFrame.m_RandomIDList offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_CurTime) == 0x50, "RandomLoopByFrame.m_CurTime offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_CbkOwner) == 0x58, "RandomLoopByFrame.m_CbkOwner offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_OnLoopFinish) == 0x60, "RandomLoopByFrame.m_OnLoopFinish offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_ShouldTick) == 0x68, "RandomLoopByFrame.m_ShouldTick offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_RefreshedTime) == 0x6C, "RandomLoopByFrame.m_RefreshedTime offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_FinalTextID) == 0x70, "RandomLoopByFrame.m_FinalTextID offset mismatch");
static_assert(offsetof(RandomLoopByFrame, m_TargetTime) == 0x80, "RandomLoopByFrame.m_TargetTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
