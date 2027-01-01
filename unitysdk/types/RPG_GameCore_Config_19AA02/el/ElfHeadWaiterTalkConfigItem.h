#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F709370)
#define RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F709220)

namespace RPG::GameCore {
namespace offsets {
struct ElfHeadWaiterTalkConfigItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Desc = 0x10u;
    static constexpr ::std::size_t kField_BehaviorNameList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F709370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F709220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfHeadWaiterTalkConfigItem_TypeDefinitionIndex = 19245u;
#pragma pack(push, 1)
class ElfHeadWaiterTalkConfigItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Desc; // 0x10
    ::Il2CppArray<::System::String*>* BehaviorNameList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F709370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfHeadWaiterTalkConfigItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F709220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfHeadWaiterTalkConfigItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfHeadWaiterTalkConfigItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFHEADWAITERTALKCONFIGITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfHeadWaiterTalkConfigItem) == 0x20, "ElfHeadWaiterTalkConfigItem size mismatch");
static_assert(offsetof(ElfHeadWaiterTalkConfigItem, Desc) == 0x10, "ElfHeadWaiterTalkConfigItem.Desc offset mismatch");
static_assert(offsetof(ElfHeadWaiterTalkConfigItem, BehaviorNameList) == 0x18, "ElfHeadWaiterTalkConfigItem.BehaviorNameList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
