#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ContainerAnchor.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElementConfig.h"

#define RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F531A90)
#define RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5312C0)
#define RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F531760)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct ContainerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26107u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alignment = 0x18u;
    static constexpr ::std::size_t kField_LeftPadding = 0x1Cu;
    static constexpr ::std::size_t kField_RightPadding = 0x20u;
    static constexpr ::std::size_t kField_TopPadding = 0x24u;
    static constexpr ::std::size_t kField_BottomPadding = 0x28u;
    static constexpr ::std::size_t kField_Spacing = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F531A90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5312C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F531760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContainerConfig_TypeDefinitionIndex = 26107u;
#pragma pack(push, 1)
class ContainerConfig : public ::RPG::GameCore::Booklet::ElementConfig {
public:
    ::RPG::GameCore::Booklet::ContainerAnchor Alignment; // 0x18
    ::System::Int32 LeftPadding; // 0x1C
    ::System::Int32 RightPadding; // 0x20
    ::System::Int32 TopPadding; // 0x24
    ::System::Int32 BottomPadding; // 0x28
    ::System::Single Spacing; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F531A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::ContainerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5312C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::ContainerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::ContainerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::ContainerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F531760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::ContainerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::ContainerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_CONTAINERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContainerConfig) == 0x30, "ContainerConfig size mismatch");
static_assert(offsetof(ContainerConfig, Alignment) == 0x18, "ContainerConfig.Alignment offset mismatch");
static_assert(offsetof(ContainerConfig, LeftPadding) == 0x1C, "ContainerConfig.LeftPadding offset mismatch");
static_assert(offsetof(ContainerConfig, RightPadding) == 0x20, "ContainerConfig.RightPadding offset mismatch");
static_assert(offsetof(ContainerConfig, TopPadding) == 0x24, "ContainerConfig.TopPadding offset mismatch");
static_assert(offsetof(ContainerConfig, BottomPadding) == 0x28, "ContainerConfig.BottomPadding offset mismatch");
static_assert(offsetof(ContainerConfig, Spacing) == 0x2C, "ContainerConfig.Spacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
