#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PauseDialogTabEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJMFOABLOCE.h"

#define RPG_CLIENT_PAUSEDIALOGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xEE9E120)

namespace RPG::Client {
namespace offsets {
struct PauseDialogParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74847u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModeType = 0x10u;
    static constexpr ::std::size_t kField_StageType = 0x14u;
    static constexpr ::std::size_t kField_IsExitBattleBtnDisable = 0x18u;
    static constexpr ::std::size_t kField_IsExitBattleBtnShow = 0x19u;
    static constexpr ::std::size_t kField_InitTabEnum = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE9E120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PauseDialogParam_TypeDefinitionIndex = 74847u;
#pragma pack(push, 1)
class PauseDialogParam : public ::Il2CppObject {
public:
    ::JJMFOABLOCE ModeType; // 0x10
    ::RPG::GameCore::StageType StageType; // 0x14
    ::System::Boolean IsExitBattleBtnDisable; // 0x18
    ::System::Boolean IsExitBattleBtnShow; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::RPG::Client::PauseDialogTabEnum InitTabEnum; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE9E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PAUSEDIALOGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PAUSEDIALOGPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PauseDialogParam) == 0x20, "PauseDialogParam size mismatch");
static_assert(offsetof(PauseDialogParam, ModeType) == 0x10, "PauseDialogParam.ModeType offset mismatch");
static_assert(offsetof(PauseDialogParam, StageType) == 0x14, "PauseDialogParam.StageType offset mismatch");
static_assert(offsetof(PauseDialogParam, IsExitBattleBtnDisable) == 0x18, "PauseDialogParam.IsExitBattleBtnDisable offset mismatch");
static_assert(offsetof(PauseDialogParam, IsExitBattleBtnShow) == 0x19, "PauseDialogParam.IsExitBattleBtnShow offset mismatch");
static_assert(offsetof(PauseDialogParam, InitTabEnum) == 0x1C, "PauseDialogParam.InitTabEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
