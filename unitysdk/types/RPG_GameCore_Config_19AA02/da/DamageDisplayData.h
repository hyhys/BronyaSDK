#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElementDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DAMAGEDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C28E0)
#define RPG_GAMECORE_DAMAGEDISPLAYDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C2330)

namespace RPG::GameCore {
namespace offsets {
struct DamageDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23640u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIMessageHeight = 0x10u;
    static constexpr ::std::size_t kField_HorizontalOffset = 0x14u;
    static constexpr ::std::size_t kField_DitherRangeX = 0x18u;
    static constexpr ::std::size_t kField_DitherRangeY = 0x1Cu;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_AdditionalDisplay = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x34u;
    static constexpr ::std::size_t kField_FixedPosition = 0x38u;
    static constexpr ::std::size_t kField_ForceVisible = 0x39u;
    static constexpr ::std::size_t kField_ExtraDesc = 0x40u;
    static constexpr ::std::size_t kField_ElementDamageType = 0x50u;
    static constexpr ::std::size_t kField_StatusIconPathHighSize = 0x58u;
    static constexpr ::std::size_t kField_SkipAttachPointXZOffset = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C28E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C2330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageDisplayData_TypeDefinitionIndex = 23640u;
#pragma pack(push, 1)
class DamageDisplayData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single UIMessageHeight; // 0x10
    ::System::Single HorizontalOffset; // 0x14
    ::System::Single DitherRangeX; // 0x18
    ::System::Single DitherRangeY; // 0x1C
    ::System::String* AttachPoint; // 0x20
    ::RPG::GameCore::AdditionalDisplayData* AdditionalDisplay; // 0x28
    ::System::Single Duration; // 0x30
    ::System::Single Scale; // 0x34
    ::System::Boolean FixedPosition; // 0x38
    ::System::Boolean ForceVisible; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::Client::TextID ExtraDesc; // 0x40
    ::RPG::GameCore::ElementDamageType ElementDamageType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* StatusIconPathHighSize; // 0x58
    ::System::Boolean SkipAttachPointXZOffset; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageDisplayData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageDisplayData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEDISPLAYDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageDisplayData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEDISPLAYDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageDisplayData) == 0x68, "DamageDisplayData size mismatch");
static_assert(offsetof(DamageDisplayData, UIMessageHeight) == 0x10, "DamageDisplayData.UIMessageHeight offset mismatch");
static_assert(offsetof(DamageDisplayData, HorizontalOffset) == 0x14, "DamageDisplayData.HorizontalOffset offset mismatch");
static_assert(offsetof(DamageDisplayData, DitherRangeX) == 0x18, "DamageDisplayData.DitherRangeX offset mismatch");
static_assert(offsetof(DamageDisplayData, DitherRangeY) == 0x1C, "DamageDisplayData.DitherRangeY offset mismatch");
static_assert(offsetof(DamageDisplayData, AttachPoint) == 0x20, "DamageDisplayData.AttachPoint offset mismatch");
static_assert(offsetof(DamageDisplayData, AdditionalDisplay) == 0x28, "DamageDisplayData.AdditionalDisplay offset mismatch");
static_assert(offsetof(DamageDisplayData, Duration) == 0x30, "DamageDisplayData.Duration offset mismatch");
static_assert(offsetof(DamageDisplayData, Scale) == 0x34, "DamageDisplayData.Scale offset mismatch");
static_assert(offsetof(DamageDisplayData, FixedPosition) == 0x38, "DamageDisplayData.FixedPosition offset mismatch");
static_assert(offsetof(DamageDisplayData, ForceVisible) == 0x39, "DamageDisplayData.ForceVisible offset mismatch");
static_assert(offsetof(DamageDisplayData, ExtraDesc) == 0x40, "DamageDisplayData.ExtraDesc offset mismatch");
static_assert(offsetof(DamageDisplayData, ElementDamageType) == 0x50, "DamageDisplayData.ElementDamageType offset mismatch");
static_assert(offsetof(DamageDisplayData, StatusIconPathHighSize) == 0x58, "DamageDisplayData.StatusIconPathHighSize offset mismatch");
static_assert(offsetof(DamageDisplayData, SkipAttachPointXZOffset) == 0x60, "DamageDisplayData.SkipAttachPointXZOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
