#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BACKTOMAINPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F37E0)
#define RPG_GAMECORE_BACKTOMAINPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F37B0)
#define RPG_GAMECORE_BACKTOMAINPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F37F0)

namespace RPG::GameCore {
namespace offsets {
struct BackToMainPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25483u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Delay = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F37E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F37B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F37F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackToMainPage_TypeDefinitionIndex = 25483u;
#pragma pack(push, 1)
class BackToMainPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Delay; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKTOMAINPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKTOMAINPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackToMainPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BackToMainPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKTOMAINPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackToMainPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKTOMAINPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackToMainPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BackToMainPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BACKTOMAINPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BackToMainPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BACKTOMAINPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackToMainPage) == 0x20, "BackToMainPage size mismatch");
static_assert(offsetof(BackToMainPage, Delay) == 0x18, "BackToMainPage.Delay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
