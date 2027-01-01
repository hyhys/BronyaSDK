#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D3650)
#define RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D3620)
#define RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D3660)

namespace RPG::Client {
namespace offsets {
struct PlayLimaoNewsOptionTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10541u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionList = 0x18u;
    static constexpr ::std::size_t kField_TriggerStringWhenAllSelected = 0x20u;
    static constexpr ::std::size_t kField_TriggerString = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D3650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D3620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D3660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayLimaoNewsOptionTalk_TypeDefinitionIndex = 10541u;
#pragma pack(push, 1)
class PlayLimaoNewsOptionTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::OptionTalkInfo*>* OptionList; // 0x18
    ::System::Boolean TriggerStringWhenAllSelected; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* TriggerString; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D3650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlayLimaoNewsOptionTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::PlayLimaoNewsOptionTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlayLimaoNewsOptionTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlayLimaoNewsOptionTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::PlayLimaoNewsOptionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::PlayLimaoNewsOptionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYLIMAONEWSOPTIONTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayLimaoNewsOptionTalk) == 0x30, "PlayLimaoNewsOptionTalk size mismatch");
static_assert(offsetof(PlayLimaoNewsOptionTalk, OptionList) == 0x18, "PlayLimaoNewsOptionTalk.OptionList offset mismatch");
static_assert(offsetof(PlayLimaoNewsOptionTalk, TriggerStringWhenAllSelected) == 0x20, "PlayLimaoNewsOptionTalk.TriggerStringWhenAllSelected offset mismatch");
static_assert(offsetof(PlayLimaoNewsOptionTalk, TriggerString) == 0x28, "PlayLimaoNewsOptionTalk.TriggerString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
