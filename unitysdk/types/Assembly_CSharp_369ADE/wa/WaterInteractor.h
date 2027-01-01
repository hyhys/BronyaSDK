#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WATERINTERACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5940)
#define WATERINTERACTOR_TRIGGERWAVE_OFFSET UNITYSDK_OFFSET(0xFEE5890)
#define WATERINTERACTOR_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xFEE58F0)

namespace offsets {
struct WaterInteractor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49360u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x30u;
    static constexpr ::std::size_t kField_TriggerTick = 0x34u;
    static constexpr ::std::size_t kField_timecounter = 0x38u;
    static constexpr ::std::size_t kField_maxDepth = 0x3Cu;
    static constexpr ::std::size_t kField_enableQuasiContinuousCollision = 0x40u;
    static constexpr ::std::size_t kField_maxInteractCount = 0x44u;
    static constexpr ::std::size_t kField_TirggerRadius = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5940u;
    static constexpr ::std::uintptr_t kRva_TriggerWave = 0xFEE5890u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xFEE58F0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterInteractor_TypeDefinitionIndex = 49360u;
#pragma pack(push, 1)
class WaterInteractor : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single radius; // 0x30
    ::System::Single TriggerTick; // 0x34
    ::System::Single timecounter; // 0x38
    ::System::Single maxDepth; // 0x3C
    ::System::Boolean enableQuasiContinuousCollision; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Int32 maxInteractCount; // 0x44
    ::System::Single TirggerRadius; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WATERINTERACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WATERINTERACTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerWave = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TriggerWave { static constexpr ::std::uintptr_t rva = 0xFEE5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerWave"; using Fn = Fn_TriggerWave; };
    ::System::Void TriggerWave(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WATERINTERACTOR_TRIGGERWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WATERINTERACTOR_TRIGGERWAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xFEE58F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WATERINTERACTOR_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WATERINTERACTOR_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterInteractor) == 0x50, "WaterInteractor size mismatch");
static_assert(offsetof(WaterInteractor, radius) == 0x30, "WaterInteractor.radius offset mismatch");
static_assert(offsetof(WaterInteractor, TriggerTick) == 0x34, "WaterInteractor.TriggerTick offset mismatch");
static_assert(offsetof(WaterInteractor, timecounter) == 0x38, "WaterInteractor.timecounter offset mismatch");
static_assert(offsetof(WaterInteractor, maxDepth) == 0x3C, "WaterInteractor.maxDepth offset mismatch");
static_assert(offsetof(WaterInteractor, enableQuasiContinuousCollision) == 0x40, "WaterInteractor.enableQuasiContinuousCollision offset mismatch");
static_assert(offsetof(WaterInteractor, maxInteractCount) == 0x44, "WaterInteractor.maxInteractCount offset mismatch");
static_assert(offsetof(WaterInteractor, TirggerRadius) == 0x48, "WaterInteractor.TirggerRadius offset mismatch");
UNITYSDK_DIAG_POP
