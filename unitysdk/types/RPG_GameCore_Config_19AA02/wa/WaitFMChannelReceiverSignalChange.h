#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD53B80)
#define RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD53B50)
#define RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD53B90)

namespace RPG::GameCore {
namespace offsets {
struct WaitFMChannelReceiverSignalChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21563u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReceiverName = 0x18u;
    static constexpr ::std::size_t kField_Callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD53B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD53B50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD53B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitFMChannelReceiverSignalChange_TypeDefinitionIndex = 21563u;
#pragma pack(push, 1)
class WaitFMChannelReceiverSignalChange : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ReceiverName; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* Callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD53B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFMChannelReceiverSignalChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD53B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFMChannelReceiverSignalChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFMChannelReceiverSignalChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFMChannelReceiverSignalChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD53B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitFMChannelReceiverSignalChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitFMChannelReceiverSignalChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITFMCHANNELRECEIVERSIGNALCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitFMChannelReceiverSignalChange) == 0x28, "WaitFMChannelReceiverSignalChange size mismatch");
static_assert(offsetof(WaitFMChannelReceiverSignalChange, ReceiverName) == 0x18, "WaitFMChannelReceiverSignalChange.ReceiverName offset mismatch");
static_assert(offsetof(WaitFMChannelReceiverSignalChange, Callback) == 0x20, "WaitFMChannelReceiverSignalChange.Callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
