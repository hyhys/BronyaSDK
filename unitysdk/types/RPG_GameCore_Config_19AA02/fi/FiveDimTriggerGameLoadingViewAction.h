#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"

#define RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F781800)
#define RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7817D0)
#define RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F781810)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTriggerGameLoadingViewAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19437u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsClose = 0x10u;
    static constexpr ::std::size_t kField_TransferStyle = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F781800u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7817D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F781810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTriggerGameLoadingViewAction_TypeDefinitionIndex = 19437u;
#pragma pack(push, 1)
class FiveDimTriggerGameLoadingViewAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean IsClose; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle TransferStyle; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F781800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7817D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F781810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerGameLoadingViewAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGERGAMELOADINGVIEWACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTriggerGameLoadingViewAction) == 0x18, "FiveDimTriggerGameLoadingViewAction size mismatch");
static_assert(offsetof(FiveDimTriggerGameLoadingViewAction, IsClose) == 0x10, "FiveDimTriggerGameLoadingViewAction.IsClose offset mismatch");
static_assert(offsetof(FiveDimTriggerGameLoadingViewAction, TransferStyle) == 0x14, "FiveDimTriggerGameLoadingViewAction.TransferStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
