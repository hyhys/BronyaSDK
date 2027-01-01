#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ContainerConfig.h"

#define RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5313F0)
#define RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F531BE0)
#define RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F531400)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct DecorativeContainerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26108u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Content = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5313F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F531BE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F531400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecorativeContainerConfig_TypeDefinitionIndex = 26108u;
#pragma pack(push, 1)
class DecorativeContainerConfig : public ::RPG::GameCore::Booklet::ContainerConfig {
public:
    ::RPG::GameCore::Booklet::ElementConfig* Content; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5313F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::DecorativeContainerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F531BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::DecorativeContainerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::DecorativeContainerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::DecorativeContainerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F531400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::DecorativeContainerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::DecorativeContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_DECORATIVECONTAINERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecorativeContainerConfig) == 0x38, "DecorativeContainerConfig size mismatch");
static_assert(offsetof(DecorativeContainerConfig, Content) == 0x30, "DecorativeContainerConfig.Content offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
