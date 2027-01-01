#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMPORTALTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7730E0)
#define RPG_GAMECORE_FIVEDIMPORTALTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F771370)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPortalTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19352u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsExit = 0x10u;
    static constexpr ::std::size_t kField_IsCrossLevel = 0x11u;
    static constexpr ::std::size_t kField_TargetEntityID = 0x14u;
    static constexpr ::std::size_t kField_TargetLGameEntityRef = 0x18u;
    static constexpr ::std::size_t kField_TargetLevelEntityRef = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7730E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F771370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimPortalTarget_TypeDefinitionIndex = 19352u;
#pragma pack(push, 1)
class FiveDimPortalTarget : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsExit; // 0x10
    ::System::Boolean IsCrossLevel; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 TargetEntityID; // 0x14
    ::System::String* TargetLGameEntityRef; // 0x18
    ::System::String* TargetLevelEntityRef; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7730E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPORTALTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPORTALTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F771370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimPortalTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMPORTALTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimPortalTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMPORTALTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimPortalTarget) == 0x28, "FiveDimPortalTarget size mismatch");
static_assert(offsetof(FiveDimPortalTarget, IsExit) == 0x10, "FiveDimPortalTarget.IsExit offset mismatch");
static_assert(offsetof(FiveDimPortalTarget, IsCrossLevel) == 0x11, "FiveDimPortalTarget.IsCrossLevel offset mismatch");
static_assert(offsetof(FiveDimPortalTarget, TargetEntityID) == 0x14, "FiveDimPortalTarget.TargetEntityID offset mismatch");
static_assert(offsetof(FiveDimPortalTarget, TargetLGameEntityRef) == 0x18, "FiveDimPortalTarget.TargetLGameEntityRef offset mismatch");
static_assert(offsetof(FiveDimPortalTarget, TargetLevelEntityRef) == 0x20, "FiveDimPortalTarget.TargetLevelEntityRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
