#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77D330)
#define RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77D300)
#define RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77D340)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSplineMoveComponentConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19347u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HasSplineMove = 0x10u;
    static constexpr ::std::size_t kField_MoveConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77D330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77D300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77D340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSplineMoveComponentConfig_TypeDefinitionIndex = 19347u;
#pragma pack(push, 1)
class FiveDimSplineMoveComponentConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean HasSplineMove; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimSplineMoveConfig* MoveConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveComponentConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSplineMoveComponentConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveComponentConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveComponentConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSplineMoveComponentConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSplineMoveComponentConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSPLINEMOVECOMPONENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSplineMoveComponentConfig) == 0x20, "FiveDimSplineMoveComponentConfig size mismatch");
static_assert(offsetof(FiveDimSplineMoveComponentConfig, HasSplineMove) == 0x10, "FiveDimSplineMoveComponentConfig.HasSplineMove offset mismatch");
static_assert(offsetof(FiveDimSplineMoveComponentConfig, MoveConfig) == 0x18, "FiveDimSplineMoveComponentConfig.MoveConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
