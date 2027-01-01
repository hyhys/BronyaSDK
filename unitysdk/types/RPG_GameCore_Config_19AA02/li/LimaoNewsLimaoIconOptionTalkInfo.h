#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/op/OptionTalkInfo.h"

#define RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3C9DA0)
#define RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3C9D40)
#define RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3C9DE0)

namespace RPG::Client {
namespace offsets {
struct LimaoNewsLimaoIconOptionTalkInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10544u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserIDList = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3C9DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3C9D40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3C9DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsLimaoIconOptionTalkInfo_TypeDefinitionIndex = 10544u;
#pragma pack(push, 1)
class LimaoNewsLimaoIconOptionTalkInfo : public ::RPG::GameCore::OptionTalkInfo {
public:
    ::Il2CppArray<::System::UInt32>* UserIDList; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3C9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3C9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3C9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsLimaoIconOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSLIMAOICONOPTIONTALKINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsLimaoIconOptionTalkInfo) == 0x70, "LimaoNewsLimaoIconOptionTalkInfo size mismatch");
static_assert(offsetof(LimaoNewsLimaoIconOptionTalkInfo, UserIDList) == 0x68, "LimaoNewsLimaoIconOptionTalkInfo.UserIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
