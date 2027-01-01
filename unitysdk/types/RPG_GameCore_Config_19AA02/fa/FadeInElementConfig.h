#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElementConfig.h"

#define RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F530CD0)
#define RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F532610)
#define RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F532800)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct FadeInElementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAutoFadeIn = 0x18u;
    static constexpr ::std::size_t kField_IsAlwayShow = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F530CD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F532610u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F532800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FadeInElementConfig_TypeDefinitionIndex = 26103u;
#pragma pack(push, 1)
class FadeInElementConfig : public ::RPG::GameCore::Booklet::ElementConfig {
public:
    ::System::Boolean IsAutoFadeIn; // 0x18
    ::System::Boolean IsAlwayShow; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F530CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::FadeInElementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F532610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::FadeInElementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::FadeInElementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::FadeInElementConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F532800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::FadeInElementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::FadeInElementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_FADEINELEMENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FadeInElementConfig) == 0x20, "FadeInElementConfig size mismatch");
static_assert(offsetof(FadeInElementConfig, IsAutoFadeIn) == 0x18, "FadeInElementConfig.IsAutoFadeIn offset mismatch");
static_assert(offsetof(FadeInElementConfig, IsAlwayShow) == 0x19, "FadeInElementConfig.IsAlwayShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
