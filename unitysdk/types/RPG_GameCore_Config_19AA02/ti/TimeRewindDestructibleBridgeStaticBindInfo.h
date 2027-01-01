#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0C50)
#define RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE0A30)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindDestructibleBridgeStaticBindInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17377u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChildAnimName = 0x10u;
    static constexpr ::std::size_t kField_FirstChildOffset = 0x18u;
    static constexpr ::std::size_t kField_FirstChildRotation = 0x24u;
    static constexpr ::std::size_t kField_SecondChildOffset = 0x30u;
    static constexpr ::std::size_t kField_SecondChildRotation = 0x3Cu;
    static constexpr ::std::size_t kField_ChildOverrideLockRaycastOffsetHeight = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE0A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindDestructibleBridgeStaticBindInfo_TypeDefinitionIndex = 17377u;
#pragma pack(push, 1)
class TimeRewindDestructibleBridgeStaticBindInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ChildAnimName; // 0x10
    ::RPG::MVector3 FirstChildOffset; // 0x18
    ::RPG::MVector3 FirstChildRotation; // 0x24
    ::RPG::MVector3 SecondChildOffset; // 0x30
    ::RPG::MVector3 SecondChildRotation; // 0x3C
    ::System::Single ChildOverrideLockRaycastOffsetHeight; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindDestructibleBridgeStaticBindInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindDestructibleBridgeStaticBindInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindDestructibleBridgeStaticBindInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDDESTRUCTIBLEBRIDGESTATICBINDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindDestructibleBridgeStaticBindInfo) == 0x50, "TimeRewindDestructibleBridgeStaticBindInfo size mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, ChildAnimName) == 0x10, "TimeRewindDestructibleBridgeStaticBindInfo.ChildAnimName offset mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, FirstChildOffset) == 0x18, "TimeRewindDestructibleBridgeStaticBindInfo.FirstChildOffset offset mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, FirstChildRotation) == 0x24, "TimeRewindDestructibleBridgeStaticBindInfo.FirstChildRotation offset mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, SecondChildOffset) == 0x30, "TimeRewindDestructibleBridgeStaticBindInfo.SecondChildOffset offset mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, SecondChildRotation) == 0x3C, "TimeRewindDestructibleBridgeStaticBindInfo.SecondChildRotation offset mismatch");
static_assert(offsetof(TimeRewindDestructibleBridgeStaticBindInfo, ChildOverrideLockRaycastOffsetHeight) == 0x48, "TimeRewindDestructibleBridgeStaticBindInfo.ChildOverrideLockRaycastOffsetHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
