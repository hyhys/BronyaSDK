#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GUIDEPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83C2F0)
#define RPG_GAMECORE_GUIDEPC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83BF50)

namespace RPG::GameCore {
namespace offsets {
struct GuidePC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25447u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UsePCGuide = 0x10u;
    static constexpr ::std::size_t kField_Skip = 0x11u;
    static constexpr ::std::size_t kField_GuideResID = 0x14u;
    static constexpr ::std::size_t kField_Path = 0x18u;
    static constexpr ::std::size_t kField_CopyAnchorAndSale = 0x20u;
    static constexpr ::std::size_t kField_OffsetX = 0x24u;
    static constexpr ::std::size_t kField_OffsetY = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_Animation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83C2F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83BF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuidePC_TypeDefinitionIndex = 25447u;
#pragma pack(push, 1)
class GuidePC : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UsePCGuide; // 0x10
    ::System::Boolean Skip; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::System::Int32 GuideResID; // 0x14
    ::System::String* Path; // 0x18
    ::System::Boolean CopyAnchorAndSale; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single OffsetX; // 0x24
    ::System::Single OffsetY; // 0x28
    ::System::Single Scale; // 0x2C
    ::System::String* Animation; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuidePC**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuidePC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEPC_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuidePC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEPC_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuidePC) == 0x38, "GuidePC size mismatch");
static_assert(offsetof(GuidePC, UsePCGuide) == 0x10, "GuidePC.UsePCGuide offset mismatch");
static_assert(offsetof(GuidePC, Skip) == 0x11, "GuidePC.Skip offset mismatch");
static_assert(offsetof(GuidePC, GuideResID) == 0x14, "GuidePC.GuideResID offset mismatch");
static_assert(offsetof(GuidePC, Path) == 0x18, "GuidePC.Path offset mismatch");
static_assert(offsetof(GuidePC, CopyAnchorAndSale) == 0x20, "GuidePC.CopyAnchorAndSale offset mismatch");
static_assert(offsetof(GuidePC, OffsetX) == 0x24, "GuidePC.OffsetX offset mismatch");
static_assert(offsetof(GuidePC, OffsetY) == 0x28, "GuidePC.OffsetY offset mismatch");
static_assert(offsetof(GuidePC, Scale) == 0x2C, "GuidePC.Scale offset mismatch");
static_assert(offsetof(GuidePC, Animation) == 0x30, "GuidePC.Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
