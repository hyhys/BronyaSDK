#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElementConfig.h"

#define RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F530F00)
#define RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F530EB0)
#define RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F530F10)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct CatalogPageElementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26106u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BeginIndex = 0x18u;
    static constexpr ::std::size_t kField_EndIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F530F00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F530EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F530F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatalogPageElementConfig_TypeDefinitionIndex = 26106u;
#pragma pack(push, 1)
class CatalogPageElementConfig : public ::RPG::GameCore::Booklet::ElementConfig {
public:
    ::System::Int32 BeginIndex; // 0x18
    ::System::Int32 EndIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F530F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::CatalogPageElementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F530EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::CatalogPageElementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::CatalogPageElementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::CatalogPageElementConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F530F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::CatalogPageElementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::CatalogPageElementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CATALOGPAGEELEMENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatalogPageElementConfig) == 0x20, "CatalogPageElementConfig size mismatch");
static_assert(offsetof(CatalogPageElementConfig, BeginIndex) == 0x18, "CatalogPageElementConfig.BeginIndex offset mismatch");
static_assert(offsetof(CatalogPageElementConfig, EndIndex) == 0x1C, "CatalogPageElementConfig.EndIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
