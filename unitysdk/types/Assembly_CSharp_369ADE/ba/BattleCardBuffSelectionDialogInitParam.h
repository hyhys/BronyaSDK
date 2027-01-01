#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA34540)
#define RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA344F0)

namespace RPG::GameCore {
namespace offsets {
struct BattleCardBuffSelectionDialogInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x10u;
    static constexpr ::std::size_t kField_AutoConfirmDelay = 0x18u;
    static constexpr ::std::size_t kField_AutoSelectIndex = 0x1Cu;
    static constexpr ::std::size_t kField_AutoSelectDelay = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA34540u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA344F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleCardBuffSelectionDialogInitParam_TypeDefinitionIndex = 61006u;
#pragma pack(push, 1)
class BattleCardBuffSelectionDialogInitParam : public ::Il2CppObject {
public:
    ::RPG::GameCore::ShowBattleCardBuffSelection* Config; // 0x10
    ::System::Single AutoConfirmDelay; // 0x18
    ::System::Int32 AutoSelectIndex; // 0x1C
    ::System::Single AutoSelectDelay; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA34540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA344F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLECARDBUFFSELECTIONDIALOGINITPARAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleCardBuffSelectionDialogInitParam) == 0x28, "BattleCardBuffSelectionDialogInitParam size mismatch");
static_assert(offsetof(BattleCardBuffSelectionDialogInitParam, Config) == 0x10, "BattleCardBuffSelectionDialogInitParam.Config offset mismatch");
static_assert(offsetof(BattleCardBuffSelectionDialogInitParam, AutoConfirmDelay) == 0x18, "BattleCardBuffSelectionDialogInitParam.AutoConfirmDelay offset mismatch");
static_assert(offsetof(BattleCardBuffSelectionDialogInitParam, AutoSelectIndex) == 0x1C, "BattleCardBuffSelectionDialogInitParam.AutoSelectIndex offset mismatch");
static_assert(offsetof(BattleCardBuffSelectionDialogInitParam, AutoSelectDelay) == 0x20, "BattleCardBuffSelectionDialogInitParam.AutoSelectDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
