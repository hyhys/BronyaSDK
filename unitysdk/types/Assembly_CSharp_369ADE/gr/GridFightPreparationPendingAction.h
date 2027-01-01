#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE5C6650)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE5D9550)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xE5D9590)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET UNITYSDK_OFFSET(0xE5D95D0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_HANDLE_OFFSET UNITYSDK_OFFSET(0xE5D9610)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xE5D96D0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_REGISTERFINISHACTION_OFFSET UNITYSDK_OFFSET(0xE5D97A0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_PAUSE_OFFSET UNITYSDK_OFFSET(0xE5D9810)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_RESUME_OFFSET UNITYSDK_OFFSET(0xE5D99B0)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE5D9B40)
#define RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE5D9B80)

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationPendingAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67907u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnFinishEvent = 0x10u;
    static constexpr ::std::size_t kField_m_IsFinished = 0x18u;
    static constexpr ::std::size_t kField_m_IsPaused = 0x19u;
    static constexpr ::std::size_t kField_m_IsHandled = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5C6650u;
    static constexpr ::std::uintptr_t kRva_IsFinished = 0xE5D9550u;
    static constexpr int kSlot_IsFinished = 4;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xE5D9590u;
    static constexpr ::std::uintptr_t kRva_get_NeedsWaitEffectBeforeStart = 0xE5D95D0u;
    static constexpr int kSlot_get_NeedsWaitEffectBeforeStart = 5;
    static constexpr ::std::uintptr_t kRva_Handle = 0xE5D9610u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xE5D96D0u;
    static constexpr ::std::uintptr_t kRva_RegisterFinishAction = 0xE5D97A0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xE5D9810u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xE5D99B0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE5D9B40u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE5D9B80u;
    static constexpr int kSlot_m_OnFinish = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPreparationPendingAction_TypeDefinitionIndex = 67907u;
#pragma pack(push, 1)
class GridFightPreparationPendingAction : public ::Il2CppObject {
public:
    ::System::Action* m_OnFinishEvent; // 0x10
    ::System::Boolean m_IsFinished; // 0x18
    ::System::Boolean m_IsPaused; // 0x19
    ::System::Boolean m_IsHandled; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5C6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinished { static constexpr ::std::uintptr_t rva = 0xE5D9550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsFinished"; using Fn = Fn_IsFinished; };
    ::System::Boolean IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsFinished() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xE5D9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedsWaitEffectBeforeStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsWaitEffectBeforeStart { static constexpr ::std::uintptr_t rva = 0xE5D95D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedsWaitEffectBeforeStart"; using Fn = Fn_get_NeedsWaitEffectBeforeStart; };
    ::System::Boolean get_NeedsWaitEffectBeforeStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedsWaitEffectBeforeStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Handle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Handle { static constexpr ::std::uintptr_t rva = 0xE5D9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Handle"; using Fn = Fn_Handle; };
    ::System::Void Handle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_HANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_HANDLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xE5D96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterFinishAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterFinishAction { static constexpr ::std::uintptr_t rva = 0xE5D97A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFinishAction"; using Fn = Fn_RegisterFinishAction; };
    ::System::Void RegisterFinishAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_REGISTERFINISHACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_REGISTERFINISHACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xE5D9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_PAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xE5D99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE5D9B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE5D9B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONPENDINGACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPreparationPendingAction) == 0x20, "GridFightPreparationPendingAction size mismatch");
static_assert(offsetof(GridFightPreparationPendingAction, m_OnFinishEvent) == 0x10, "GridFightPreparationPendingAction.m_OnFinishEvent offset mismatch");
static_assert(offsetof(GridFightPreparationPendingAction, m_IsFinished) == 0x18, "GridFightPreparationPendingAction.m_IsFinished offset mismatch");
static_assert(offsetof(GridFightPreparationPendingAction, m_IsPaused) == 0x19, "GridFightPreparationPendingAction.m_IsPaused offset mismatch");
static_assert(offsetof(GridFightPreparationPendingAction, m_IsHandled) == 0x1A, "GridFightPreparationPendingAction.m_IsHandled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
