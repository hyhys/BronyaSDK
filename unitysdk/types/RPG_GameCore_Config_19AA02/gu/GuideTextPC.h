#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GUIDETEXTPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83EAF0)
#define RPG_GAMECORE_GUIDETEXTPC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83E660)

namespace RPG::GameCore {
namespace offsets {
struct GuideTextPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25444u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UsePCGuide = 0x10u;
    static constexpr ::std::size_t kField_Skip = 0x11u;
    static constexpr ::std::size_t kField_GuideResID = 0x14u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_TextPath = 0x20u;
    static constexpr ::std::size_t kField_Text = 0x28u;
    static constexpr ::std::size_t kField_ControllerText = 0x30u;
    static constexpr ::std::size_t kField_ActionName = 0x38u;
    static constexpr ::std::size_t kField_ControllerActionName = 0x40u;
    static constexpr ::std::size_t kField_CopyAnchorAndSale = 0x48u;
    static constexpr ::std::size_t kField_OffsetX = 0x4Cu;
    static constexpr ::std::size_t kField_OffsetY = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83EAF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83E660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideTextPC_TypeDefinitionIndex = 25444u;
#pragma pack(push, 1)
class GuideTextPC : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UsePCGuide; // 0x10
    ::System::Boolean Skip; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 GuideResID; // 0x14
    ::System::String* Path; // 0x18
    ::System::String* TextPath; // 0x20
    ::System::String* Text; // 0x28
    ::System::String* ControllerText; // 0x30
    ::System::String* ActionName; // 0x38
    ::System::String* ControllerActionName; // 0x40
    ::System::Boolean CopyAnchorAndSale; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single OffsetX; // 0x4C
    ::System::Single OffsetY; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDETEXTPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDETEXTPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideTextPC**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideTextPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDETEXTPC_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideTextPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDETEXTPC_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideTextPC) == 0x58, "GuideTextPC size mismatch");
static_assert(offsetof(GuideTextPC, UsePCGuide) == 0x10, "GuideTextPC.UsePCGuide offset mismatch");
static_assert(offsetof(GuideTextPC, Skip) == 0x11, "GuideTextPC.Skip offset mismatch");
static_assert(offsetof(GuideTextPC, GuideResID) == 0x14, "GuideTextPC.GuideResID offset mismatch");
static_assert(offsetof(GuideTextPC, Path) == 0x18, "GuideTextPC.Path offset mismatch");
static_assert(offsetof(GuideTextPC, TextPath) == 0x20, "GuideTextPC.TextPath offset mismatch");
static_assert(offsetof(GuideTextPC, Text) == 0x28, "GuideTextPC.Text offset mismatch");
static_assert(offsetof(GuideTextPC, ControllerText) == 0x30, "GuideTextPC.ControllerText offset mismatch");
static_assert(offsetof(GuideTextPC, ActionName) == 0x38, "GuideTextPC.ActionName offset mismatch");
static_assert(offsetof(GuideTextPC, ControllerActionName) == 0x40, "GuideTextPC.ControllerActionName offset mismatch");
static_assert(offsetof(GuideTextPC, CopyAnchorAndSale) == 0x48, "GuideTextPC.CopyAnchorAndSale offset mismatch");
static_assert(offsetof(GuideTextPC, OffsetX) == 0x4C, "GuideTextPC.OffsetX offset mismatch");
static_assert(offsetof(GuideTextPC, OffsetY) == 0x50, "GuideTextPC.OffsetY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
