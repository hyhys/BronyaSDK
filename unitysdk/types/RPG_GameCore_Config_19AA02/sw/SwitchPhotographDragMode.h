#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9E410)
#define RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9E3E0)
#define RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9E420)

namespace RPG::GameCore {
namespace offsets {
struct SwitchPhotographDragMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22671u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_ContainerName = 0x20u;
    static constexpr ::std::size_t kField_RectRangeX = 0x28u;
    static constexpr ::std::size_t kField_RectRangeY = 0x30u;
    static constexpr ::std::size_t kField_Damping = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9E410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9E3E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9E420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchPhotographDragMode_TypeDefinitionIndex = 22671u;
#pragma pack(push, 1)
class SwitchPhotographDragMode : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicString* ContainerName; // 0x20
    ::RPG::GameCore::DynamicFloat* RectRangeX; // 0x28
    ::RPG::GameCore::DynamicFloat* RectRangeY; // 0x30
    ::RPG::GameCore::DynamicFloat* Damping; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotographDragMode**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchPhotographDragMode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotographDragMode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotographDragMode*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchPhotographDragMode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchPhotographDragMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHPHOTOGRAPHDRAGMODE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchPhotographDragMode) == 0x40, "SwitchPhotographDragMode size mismatch");
static_assert(offsetof(SwitchPhotographDragMode, Enable) == 0x18, "SwitchPhotographDragMode.Enable offset mismatch");
static_assert(offsetof(SwitchPhotographDragMode, ContainerName) == 0x20, "SwitchPhotographDragMode.ContainerName offset mismatch");
static_assert(offsetof(SwitchPhotographDragMode, RectRangeX) == 0x28, "SwitchPhotographDragMode.RectRangeX offset mismatch");
static_assert(offsetof(SwitchPhotographDragMode, RectRangeY) == 0x30, "SwitchPhotographDragMode.RectRangeY offset mismatch");
static_assert(offsetof(SwitchPhotographDragMode, Damping) == 0x38, "SwitchPhotographDragMode.Damping offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
