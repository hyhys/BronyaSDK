#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWSWIPEGUIDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3EE20)
#define RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC3EDE0)
#define RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FC3EE40)

namespace RPG::GameCore {
namespace offsets {
struct ShowSwipeGuide_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25452u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_GuideResID = 0x1Cu;
    static constexpr ::std::size_t kField_OriginNodeID = 0x20u;
    static constexpr ::std::size_t kField_OriginScale = 0x28u;
    static constexpr ::std::size_t kField_TargetNodeID = 0x30u;
    static constexpr ::std::size_t kField_TargetScale = 0x38u;
    static constexpr ::std::size_t kField_Show = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3EE20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC3EDE0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FC3EE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowSwipeGuide_TypeDefinitionIndex = 25452u;
#pragma pack(push, 1)
class ShowSwipeGuide : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 ID; // 0x18
    ::System::Int32 GuideResID; // 0x1C
    ::System::String* OriginNodeID; // 0x20
    ::System::Single OriginScale; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* TargetNodeID; // 0x30
    ::System::Single TargetScale; // 0x38
    ::System::Boolean Show; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3EE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSWIPEGUIDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSWIPEGUIDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSwipeGuide**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC3EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSwipeGuide** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSwipeGuide**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSwipeGuide*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FC3EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowSwipeGuide* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowSwipeGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWSWIPEGUIDE_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowSwipeGuide) == 0x40, "ShowSwipeGuide size mismatch");
static_assert(offsetof(ShowSwipeGuide, ID) == 0x18, "ShowSwipeGuide.ID offset mismatch");
static_assert(offsetof(ShowSwipeGuide, GuideResID) == 0x1C, "ShowSwipeGuide.GuideResID offset mismatch");
static_assert(offsetof(ShowSwipeGuide, OriginNodeID) == 0x20, "ShowSwipeGuide.OriginNodeID offset mismatch");
static_assert(offsetof(ShowSwipeGuide, OriginScale) == 0x28, "ShowSwipeGuide.OriginScale offset mismatch");
static_assert(offsetof(ShowSwipeGuide, TargetNodeID) == 0x30, "ShowSwipeGuide.TargetNodeID offset mismatch");
static_assert(offsetof(ShowSwipeGuide, TargetScale) == 0x38, "ShowSwipeGuide.TargetScale offset mismatch");
static_assert(offsetof(ShowSwipeGuide, Show) == 0x3C, "ShowSwipeGuide.Show offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
