#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75CA50)
#define RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75C900)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEventReceiverItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19413u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Events = 0x10u;
    static constexpr ::std::size_t kField_Actions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75CA50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75C900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEventReceiverItem_TypeDefinitionIndex = 19413u;
#pragma pack(push, 1)
class FiveDimEventReceiverItem : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LittleGameEvent*>* Events; // 0x10
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventAction*>* Actions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75CA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEventReceiverItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEventReceiverItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEventReceiverItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVENTRECEIVERITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEventReceiverItem) == 0x20, "FiveDimEventReceiverItem size mismatch");
static_assert(offsetof(FiveDimEventReceiverItem, Events) == 0x10, "FiveDimEventReceiverItem.Events offset mismatch");
static_assert(offsetof(FiveDimEventReceiverItem, Actions) == 0x18, "FiveDimEventReceiverItem.Actions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
