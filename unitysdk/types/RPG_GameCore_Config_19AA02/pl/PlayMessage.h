#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F1060)
#define RPG_GAMECORE_PLAYMESSAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F1020)
#define RPG_GAMECORE_PLAYMESSAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F1070)

namespace RPG::GameCore {
namespace offsets {
struct PlayMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageSectionID = 0x18u;
    static constexpr ::std::size_t kField_ShowNotice = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F1060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F1020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F1070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayMessage_TypeDefinitionIndex = 22108u;
#pragma pack(push, 1)
class PlayMessage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 MessageSectionID; // 0x18
    ::System::Boolean ShowNotice; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMessage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMessage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMESSAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMessage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMESSAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMessage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMESSAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMESSAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayMessage) == 0x20, "PlayMessage size mismatch");
static_assert(offsetof(PlayMessage, MessageSectionID) == 0x18, "PlayMessage.MessageSectionID offset mismatch");
static_assert(offsetof(PlayMessage, ShowNotice) == 0x1C, "PlayMessage.ShowNotice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
