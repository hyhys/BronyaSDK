#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpreadConfig.h"

#define RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F532DC0)
#define RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F532D70)
#define RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F532DD0)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct PageSpreadConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26102u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LeftPage = 0x20u;
    static constexpr ::std::size_t kField_RightPage = 0x28u;
    static constexpr ::std::size_t kField_AbovePage = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F532DC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F532D70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F532DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageSpreadConfig_TypeDefinitionIndex = 26102u;
#pragma pack(push, 1)
class PageSpreadConfig : public ::RPG::GameCore::Booklet::SpreadConfig {
public:
    ::RPG::GameCore::Booklet::ElementConfig* LeftPage; // 0x20
    ::RPG::GameCore::Booklet::ElementConfig* RightPage; // 0x28
    ::RPG::GameCore::Booklet::ElementConfig* AbovePage; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F532DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PageSpreadConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F532D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::PageSpreadConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PageSpreadConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PageSpreadConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F532DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::PageSpreadConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::PageSpreadConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_PAGESPREADCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageSpreadConfig) == 0x38, "PageSpreadConfig size mismatch");
static_assert(offsetof(PageSpreadConfig, LeftPage) == 0x20, "PageSpreadConfig.LeftPage offset mismatch");
static_assert(offsetof(PageSpreadConfig, RightPage) == 0x28, "PageSpreadConfig.RightPage offset mismatch");
static_assert(offsetof(PageSpreadConfig, AbovePage) == 0x30, "PageSpreadConfig.AbovePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
