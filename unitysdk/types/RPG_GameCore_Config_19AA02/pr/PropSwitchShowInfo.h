#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPSWITCHSHOWINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4A080)
#define RPG_GAMECORE_PROPSWITCHSHOWINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA4A030)
#define RPG_GAMECORE_PROPSWITCHSHOWINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA4A0A0)

namespace RPG::GameCore {
namespace offsets {
struct PropSwitchShowInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21417u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_GroupPropID = 0x24u;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x28u;
    static constexpr ::std::size_t kField_IsHorizontalAnim = 0x29u;
    static constexpr ::std::size_t kField_IsAuto = 0x2Au;
    static constexpr ::std::size_t kField_SetTexture = 0x2Cu;
    static constexpr ::std::size_t kField_UseProgressAnim = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4A080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA4A030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA4A0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropSwitchShowInfo_TypeDefinitionIndex = 21417u;
#pragma pack(push, 1)
class PropSwitchShowInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::UInt32 GroupID; // 0x20
    ::System::UInt32 GroupPropID; // 0x24
    ::System::Boolean TargetIsOwner; // 0x28
    ::System::Boolean IsHorizontalAnim; // 0x29
    ::System::Boolean IsAuto; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 SetTexture; // 0x2C
    ::System::Boolean UseProgressAnim; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single Duration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSWITCHSHOWINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSWITCHSHOWINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSwitchShowInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA4A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSwitchShowInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSWITCHSHOWINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSwitchShowInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSWITCHSHOWINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSwitchShowInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA4A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropSwitchShowInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPSWITCHSHOWINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropSwitchShowInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPSWITCHSHOWINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropSwitchShowInfo) == 0x38, "PropSwitchShowInfo size mismatch");
static_assert(offsetof(PropSwitchShowInfo, TargetType) == 0x18, "PropSwitchShowInfo.TargetType offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, GroupID) == 0x20, "PropSwitchShowInfo.GroupID offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, GroupPropID) == 0x24, "PropSwitchShowInfo.GroupPropID offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, TargetIsOwner) == 0x28, "PropSwitchShowInfo.TargetIsOwner offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, IsHorizontalAnim) == 0x29, "PropSwitchShowInfo.IsHorizontalAnim offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, IsAuto) == 0x2A, "PropSwitchShowInfo.IsAuto offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, SetTexture) == 0x2C, "PropSwitchShowInfo.SetTexture offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, UseProgressAnim) == 0x30, "PropSwitchShowInfo.UseProgressAnim offset mismatch");
static_assert(offsetof(PropSwitchShowInfo, Duration) == 0x34, "PropSwitchShowInfo.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
