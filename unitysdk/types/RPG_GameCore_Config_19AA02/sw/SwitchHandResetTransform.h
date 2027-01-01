#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC9BD40)
#define RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC9BD10)
#define RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC9BD50)

namespace RPG::GameCore {
namespace offsets {
struct SwitchHandResetTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21943u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_AnchorID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC9BD40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC9BD10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC9BD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandResetTransform_TypeDefinitionIndex = 21943u;
#pragma pack(push, 1)
class SwitchHandResetTransform : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* ID; // 0x18
    ::RPG::GameCore::DynamicString* AnchorID; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC9BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandResetTransform**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC9BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandResetTransform** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandResetTransform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandResetTransform*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC9BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwitchHandResetTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwitchHandResetTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWITCHHANDRESETTRANSFORM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandResetTransform) == 0x28, "SwitchHandResetTransform size mismatch");
static_assert(offsetof(SwitchHandResetTransform, ID) == 0x18, "SwitchHandResetTransform.ID offset mismatch");
static_assert(offsetof(SwitchHandResetTransform, AnchorID) == 0x20, "SwitchHandResetTransform.AnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
