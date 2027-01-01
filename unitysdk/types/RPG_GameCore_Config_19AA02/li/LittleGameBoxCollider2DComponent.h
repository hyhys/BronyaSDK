#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameCollider2DComponent.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C90B0)
#define RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8C9060)
#define RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8C90C0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameBoxCollider2DComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19664u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Width = 0x28u;
    static constexpr ::std::size_t kField_Height = 0x2Cu;
    static constexpr ::std::size_t kField_Center = 0x30u;
    static constexpr ::std::size_t kField_Angle = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8C90B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8C9060u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8C90C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameBoxCollider2DComponent_TypeDefinitionIndex = 19664u;
#pragma pack(push, 1)
class LittleGameBoxCollider2DComponent : public ::RPG::GameCore::LittleGameCollider2DComponent {
public:
    ::System::Single Width; // 0x28
    ::System::Single Height; // 0x2C
    ::RPG::MVector2 Center; // 0x30
    ::System::Single Angle; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8C90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBoxCollider2DComponent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8C9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBoxCollider2DComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBoxCollider2DComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBoxCollider2DComponent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8C90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameBoxCollider2DComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameBoxCollider2DComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEBOXCOLLIDER2DCOMPONENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameBoxCollider2DComponent) == 0x40, "LittleGameBoxCollider2DComponent size mismatch");
static_assert(offsetof(LittleGameBoxCollider2DComponent, Width) == 0x28, "LittleGameBoxCollider2DComponent.Width offset mismatch");
static_assert(offsetof(LittleGameBoxCollider2DComponent, Height) == 0x2C, "LittleGameBoxCollider2DComponent.Height offset mismatch");
static_assert(offsetof(LittleGameBoxCollider2DComponent, Center) == 0x30, "LittleGameBoxCollider2DComponent.Center offset mismatch");
static_assert(offsetof(LittleGameBoxCollider2DComponent, Angle) == 0x38, "LittleGameBoxCollider2DComponent.Angle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
