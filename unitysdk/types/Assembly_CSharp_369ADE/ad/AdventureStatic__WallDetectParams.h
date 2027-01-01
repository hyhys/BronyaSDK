#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xFA14D60)
#define RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA16170)

namespace RPG::GameCore {
namespace offsets {
struct AdventureStatic__WallDetectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExcludeTransformList = 0x10u;
    static constexpr ::std::size_t kField_HeightStep = 0x18u;
    static constexpr ::std::size_t kField_LineLength = 0x1Cu;
    static constexpr ::std::size_t kField_MaxSlopeAngle = 0x20u;
    static constexpr ::std::size_t kField_Count = 0x24u;
    static constexpr ::std::size_t kField_StartHeight = 0x28u;
    static constexpr ::std::uint32_t kStatic_Default = 0x5AC30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA14D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA16170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureStatic__WallDetectParams_TypeDefinitionIndex = 61434u;
#pragma pack(push, 1)
class AdventureStatic__WallDetectParams : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::Transform*>* ExcludeTransformList; // 0x10
    ::System::Single HeightStep; // 0x18
    ::System::Single LineLength; // 0x1C
    ::System::Single MaxSlopeAngle; // 0x20
    ::System::Int32 Count; // 0x24
    ::System::Single StartHeight; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::AdventureStatic__WallDetectParams** StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::GameCore::AdventureStatic__WallDetectParams**>(::Il2CppClass::GetStaticFieldFromIndex(AdventureStatic__WallDetectParams_TypeDefinitionIndex, 0x5AC30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA14D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA16170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURESTATIC_WALLDETECTPARAMS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureStatic__WallDetectParams) == 0x30, "AdventureStatic__WallDetectParams size mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, ExcludeTransformList) == 0x10, "AdventureStatic__WallDetectParams.ExcludeTransformList offset mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, HeightStep) == 0x18, "AdventureStatic__WallDetectParams.HeightStep offset mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, LineLength) == 0x1C, "AdventureStatic__WallDetectParams.LineLength offset mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, MaxSlopeAngle) == 0x20, "AdventureStatic__WallDetectParams.MaxSlopeAngle offset mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, Count) == 0x24, "AdventureStatic__WallDetectParams.Count offset mismatch");
static_assert(offsetof(AdventureStatic__WallDetectParams, StartHeight) == 0x28, "AdventureStatic__WallDetectParams.StartHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
