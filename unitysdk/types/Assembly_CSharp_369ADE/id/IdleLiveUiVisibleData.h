#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveUIType.h"

#define RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57650)
#define RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CONTAINSFLAG_OFFSET UNITYSDK_OFFSET(0xFB57600)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveUiVisibleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60554u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsVisible = 0x10u;
    static constexpr ::std::size_t kField_UiTypesToSet = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57650u;
    static constexpr ::std::uintptr_t kRva_ContainsFlag = 0xFB57600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveUiVisibleData_TypeDefinitionIndex = 60554u;
#pragma pack(push, 1)
class IdleLiveUiVisibleData : public ::Il2CppObject {
public:
    ::System::Boolean IsVisible; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::IdleLiveUIType UiTypesToSet; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsFlag = ::System::Boolean (*)(void*, ::RPG::Client::IdleLiveUIType, const ::MethodInfo*);
    struct Hook_ContainsFlag { static constexpr ::std::uintptr_t rva = 0xFB57600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsFlag"; using Fn = Fn_ContainsFlag; };
    ::System::Boolean ContainsFlag(::RPG::Client::IdleLiveUIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CONTAINSFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IdleLiveUIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEUIVISIBLEDATA_CONTAINSFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveUiVisibleData) == 0x18, "IdleLiveUiVisibleData size mismatch");
static_assert(offsetof(IdleLiveUiVisibleData, IsVisible) == 0x10, "IdleLiveUiVisibleData.IsVisible offset mismatch");
static_assert(offsetof(IdleLiveUiVisibleData, UiTypesToSet) == 0x14, "IdleLiveUiVisibleData.UiTypesToSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
