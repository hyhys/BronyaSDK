#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4371D0)
#define RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4371A0)
#define RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4371E0)

namespace RPG::GameCore {
namespace offsets {
struct AddTimelineEntityEventListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21619u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_StateEnterListener = 0x20u;
    static constexpr ::std::size_t kField_StateLeaveListener = 0x28u;
    static constexpr ::std::size_t kField_StateListener = 0x30u;
    static constexpr ::std::size_t kField_OnStartControlEntity = 0x38u;
    static constexpr ::std::size_t kField_OnEndControlEntity = 0x40u;
    static constexpr ::std::size_t kField_OnPause = 0x48u;
    static constexpr ::std::size_t kField_OnResumePause = 0x50u;
    static constexpr ::std::size_t kField_OnAddPause = 0x58u;
    static constexpr ::std::size_t kField_OnRemovePause = 0x60u;
    static constexpr ::std::size_t kField_OnBeSelected = 0x68u;
    static constexpr ::std::size_t kField_OnBeUnselected = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4371D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4371A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4371E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddTimelineEntityEventListener_TypeDefinitionIndex = 21619u;
#pragma pack(push, 1)
class AddTimelineEntityEventListener : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::Il2CppArray<::RPG::GameCore::TimelineEntityStateChangeCallback*>* StateEnterListener; // 0x20
    ::Il2CppArray<::RPG::GameCore::TimelineEntityStateChangeCallback*>* StateLeaveListener; // 0x28
    ::Il2CppArray<::RPG::GameCore::TimelineEntityStateChangeCallback*>* StateListener; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStartControlEntity; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEndControlEntity; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPause; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnResumePause; // 0x50
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAddPause; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnRemovePause; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeSelected; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeUnselected; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4371D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTimelineEntityEventListener**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4371A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTimelineEntityEventListener** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTimelineEntityEventListener**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTimelineEntityEventListener*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4371E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddTimelineEntityEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddTimelineEntityEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDTIMELINEENTITYEVENTLISTENER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddTimelineEntityEventListener) == 0x78, "AddTimelineEntityEventListener size mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, Target) == 0x18, "AddTimelineEntityEventListener.Target offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, StateEnterListener) == 0x20, "AddTimelineEntityEventListener.StateEnterListener offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, StateLeaveListener) == 0x28, "AddTimelineEntityEventListener.StateLeaveListener offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, StateListener) == 0x30, "AddTimelineEntityEventListener.StateListener offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnStartControlEntity) == 0x38, "AddTimelineEntityEventListener.OnStartControlEntity offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnEndControlEntity) == 0x40, "AddTimelineEntityEventListener.OnEndControlEntity offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnPause) == 0x48, "AddTimelineEntityEventListener.OnPause offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnResumePause) == 0x50, "AddTimelineEntityEventListener.OnResumePause offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnAddPause) == 0x58, "AddTimelineEntityEventListener.OnAddPause offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnRemovePause) == 0x60, "AddTimelineEntityEventListener.OnRemovePause offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnBeSelected) == 0x68, "AddTimelineEntityEventListener.OnBeSelected offset mismatch");
static_assert(offsetof(AddTimelineEntityEventListener, OnBeUnselected) == 0x70, "AddTimelineEntityEventListener.OnBeUnselected offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
