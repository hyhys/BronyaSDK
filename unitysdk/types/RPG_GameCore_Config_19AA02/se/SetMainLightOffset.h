#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetMainLightOffsetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMAINLIGHTOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB72790)
#define RPG_GAMECORE_SETMAINLIGHTOFFSET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB72760)
#define RPG_GAMECORE_SETMAINLIGHTOFFSET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB727A0)

namespace RPG::GameCore {
namespace offsets {
struct SetMainLightOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24488u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetType = 0x18u;
    static constexpr ::std::size_t kField_TargetVal = 0x20u;
    static constexpr ::std::size_t kField_PresetName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB72790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB72760u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB727A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMainLightOffset_TypeDefinitionIndex = 24488u;
#pragma pack(push, 1)
class SetMainLightOffset : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::SetMainLightOffsetType SetType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Int32>* TargetVal; // 0x20
    ::System::String* PresetName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB72790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAINLIGHTOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAINLIGHTOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMainLightOffset**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB72760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMainLightOffset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAINLIGHTOFFSET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMainLightOffset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAINLIGHTOFFSET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMainLightOffset*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB727A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMainLightOffset* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMAINLIGHTOFFSET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMainLightOffset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMAINLIGHTOFFSET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMainLightOffset) == 0x30, "SetMainLightOffset size mismatch");
static_assert(offsetof(SetMainLightOffset, SetType) == 0x18, "SetMainLightOffset.SetType offset mismatch");
static_assert(offsetof(SetMainLightOffset, TargetVal) == 0x20, "SetMainLightOffset.TargetVal offset mismatch");
static_assert(offsetof(SetMainLightOffset, PresetName) == 0x28, "SetMainLightOffset.PresetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
