#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CREATEFMCHANNELRECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5710)
#define RPG_GAMECORE_CREATEFMCHANNELRECEIVER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B56E0)
#define RPG_GAMECORE_CREATEFMCHANNELRECEIVER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B5720)

namespace RPG::GameCore {
namespace offsets {
struct CreateFMChannelReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21561u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReceiverName = 0x18u;
    static constexpr ::std::size_t kField_ChannelName = 0x20u;
    static constexpr ::std::size_t kField_SaveDynamicValueName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5710u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B56E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B5720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateFMChannelReceiver_TypeDefinitionIndex = 21561u;
#pragma pack(push, 1)
class CreateFMChannelReceiver : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* ReceiverName; // 0x18
    ::RPG::GameCore::DynamicString* ChannelName; // 0x20
    ::RPG::GameCore::DynamicString* SaveDynamicValueName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELRECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELRECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelReceiver**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateFMChannelReceiver** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELRECEIVER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelReceiver**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELRECEIVER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelReceiver*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B5720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateFMChannelReceiver* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEFMCHANNELRECEIVER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateFMChannelReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEFMCHANNELRECEIVER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateFMChannelReceiver) == 0x30, "CreateFMChannelReceiver size mismatch");
static_assert(offsetof(CreateFMChannelReceiver, ReceiverName) == 0x18, "CreateFMChannelReceiver.ReceiverName offset mismatch");
static_assert(offsetof(CreateFMChannelReceiver, ChannelName) == 0x20, "CreateFMChannelReceiver.ChannelName offset mismatch");
static_assert(offsetof(CreateFMChannelReceiver, SaveDynamicValueName) == 0x28, "CreateFMChannelReceiver.SaveDynamicValueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
