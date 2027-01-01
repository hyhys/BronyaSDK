#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleMonoStateBase.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BD220)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0xF0BCFB0)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GETVIEW_OFFSET UNITYSDK_OFFSET(0xF0BD000)
#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xF0BD040)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleMasterSelectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83019u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BD220u;
    static constexpr ::std::uintptr_t kRva_get_u_StateType = 0xF0BCFB0u;
    static constexpr int kSlot_get_u_StateType = 9;
    static constexpr ::std::uintptr_t kRva_GetView = 0xF0BD000u;
    static constexpr int kSlot_GetView = 18;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xF0BD040u;
    static constexpr int kSlot_OnEnter = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleMasterSelectState_TypeDefinitionIndex = 83019u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleMasterSelectState : public ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StateType = ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_StateType { static constexpr ::std::uintptr_t rva = 0xF0BCFB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get__StateType"; using Fn = Fn_get_u_StateType; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType get_u_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType CallVirtual_get_u_StateType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetView = ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*);
    struct Hook_GetView { static constexpr ::std::uintptr_t rva = 0xF0BD000u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetView"; using Fn = Fn_GetView; };
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* GetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GETVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_GETVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView* CallVirtual_GetView() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Prop::ChimeraDuelMainPuzzleMonoStateView*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xF0BD040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLEMASTERSELECTSTATE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleMasterSelectState) == 0x28, "ChimeraDuelMainPuzzleMasterSelectState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
