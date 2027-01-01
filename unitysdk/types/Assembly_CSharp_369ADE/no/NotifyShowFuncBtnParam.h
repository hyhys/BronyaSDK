#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PuzzleFunc.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_NOTIFYSHOWFUNCBTNPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFBDD600)

namespace RPG::GameCore {
namespace offsets {
struct NotifyShowFuncBtnParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55560u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerEntity = 0x10u;
    static constexpr ::std::size_t kField_CustomEvent = 0x18u;
    static constexpr ::std::size_t kField_OverrideIconPath = 0x20u;
    static constexpr ::std::size_t kField_BtnHintTextID = 0x28u;
    static constexpr ::std::size_t kField_ShowBtnEffect = 0x38u;
    static constexpr ::std::size_t kField_ShowBtnFuncHint = 0x39u;
    static constexpr ::std::size_t kField_FuncType = 0x3Cu;
    static constexpr ::std::size_t kField_CDDuration = 0x40u;
    static constexpr ::std::size_t kField_MissionID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBDD600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NotifyShowFuncBtnParam_TypeDefinitionIndex = 55560u;
#pragma pack(push, 1)
class NotifyShowFuncBtnParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OwnerEntity; // 0x10
    ::System::String* CustomEvent; // 0x18
    ::System::String* OverrideIconPath; // 0x20
    ::RPG::Client::TextID BtnHintTextID; // 0x28
    ::System::Boolean ShowBtnEffect; // 0x38
    ::System::Boolean ShowBtnFuncHint; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::GameCore::PuzzleFunc FuncType; // 0x3C
    ::System::Single CDDuration; // 0x40
    ::System::Int32 MissionID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBDD600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NOTIFYSHOWFUNCBTNPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NOTIFYSHOWFUNCBTNPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NotifyShowFuncBtnParam) == 0x48, "NotifyShowFuncBtnParam size mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, OwnerEntity) == 0x10, "NotifyShowFuncBtnParam.OwnerEntity offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, CustomEvent) == 0x18, "NotifyShowFuncBtnParam.CustomEvent offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, OverrideIconPath) == 0x20, "NotifyShowFuncBtnParam.OverrideIconPath offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, BtnHintTextID) == 0x28, "NotifyShowFuncBtnParam.BtnHintTextID offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, ShowBtnEffect) == 0x38, "NotifyShowFuncBtnParam.ShowBtnEffect offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, ShowBtnFuncHint) == 0x39, "NotifyShowFuncBtnParam.ShowBtnFuncHint offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, FuncType) == 0x3C, "NotifyShowFuncBtnParam.FuncType offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, CDDuration) == 0x40, "NotifyShowFuncBtnParam.CDDuration offset mismatch");
static_assert(offsetof(NotifyShowFuncBtnParam, MissionID) == 0x44, "NotifyShowFuncBtnParam.MissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
