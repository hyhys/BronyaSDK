#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFA46890)
#define RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA46800)

namespace RPG::GameCore {
namespace offsets {
struct BattleSelectEvolveBuildGearDialogInitParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61046u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForSelected = 0x10u;
    static constexpr ::std::size_t kField_CurCount = 0x18u;
    static constexpr ::std::size_t kField_MaxCount = 0x1Cu;
    static constexpr ::std::size_t kField_OpenLevel = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA46890u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA46800u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleSelectEvolveBuildGearDialogInitParam_TypeDefinitionIndex = 61046u;
#pragma pack(push, 1)
class BattleSelectEvolveBuildGearDialogInitParam : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearSelectInfo*>* ForSelected; // 0x10
    ::System::UInt32 CurCount; // 0x18
    ::System::UInt32 MaxCount; // 0x1C
    ::System::UInt32 OpenLevel; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA46890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA46800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLESELECTEVOLVEBUILDGEARDIALOGINITPARAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleSelectEvolveBuildGearDialogInitParam) == 0x28, "BattleSelectEvolveBuildGearDialogInitParam size mismatch");
static_assert(offsetof(BattleSelectEvolveBuildGearDialogInitParam, ForSelected) == 0x10, "BattleSelectEvolveBuildGearDialogInitParam.ForSelected offset mismatch");
static_assert(offsetof(BattleSelectEvolveBuildGearDialogInitParam, CurCount) == 0x18, "BattleSelectEvolveBuildGearDialogInitParam.CurCount offset mismatch");
static_assert(offsetof(BattleSelectEvolveBuildGearDialogInitParam, MaxCount) == 0x1C, "BattleSelectEvolveBuildGearDialogInitParam.MaxCount offset mismatch");
static_assert(offsetof(BattleSelectEvolveBuildGearDialogInitParam, OpenLevel) == 0x20, "BattleSelectEvolveBuildGearDialogInitParam.OpenLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
