#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SimpleTalkListConfig.h"

#define RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3CA280)
#define RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3CA250)
#define RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3CA290)

namespace RPG::Client {
namespace offsets {
struct LimaoNewsShowTalkText_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3CA280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3CA250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3CA290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsShowTalkText_TypeDefinitionIndex = 10534u;
#pragma pack(push, 1)
class LimaoNewsShowTalkText : public ::RPG::GameCore::SimpleTalkListConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3CA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsShowTalkText**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3CA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsShowTalkText** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsShowTalkText**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsShowTalkText*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3CA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::LimaoNewsShowTalkText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::LimaoNewsShowTalkText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSSHOWTALKTEXT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsShowTalkText) == 0x20, "LimaoNewsShowTalkText size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
