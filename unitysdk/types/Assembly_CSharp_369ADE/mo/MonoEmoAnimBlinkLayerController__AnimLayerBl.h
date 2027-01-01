#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1CC10)
#define RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_GET_BLINKWEIGHT_OFFSET UNITYSDK_OFFSET(0xEC1CBF0)
#define RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_SET_BLINKWEIGHT_OFFSET UNITYSDK_OFFSET(0xEC1CC00)

namespace RPG::Client {
namespace offsets {
struct MonoEmoAnimBlinkLayerController__AnimLayerBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74333u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableAutoBlink = 0x10u;
    static constexpr ::std::size_t kField_MinBlinkGap = 0x14u;
    static constexpr ::std::size_t kField_MaxBlinkGap = 0x18u;
    static constexpr ::std::size_t kField_BlinkingDuration = 0x1Cu;
    static constexpr ::std::size_t kField_DoubleBlinkProbability = 0x20u;
    static constexpr ::std::size_t kField_m_BlinkWeight_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1CC10u;
    static constexpr ::std::uintptr_t kRva_get_BlinkWeight = 0xEC1CBF0u;
    static constexpr ::std::uintptr_t kRva_set_BlinkWeight = 0xEC1CC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoAnimBlinkLayerController__AnimLayerBlink_TypeDefinitionIndex = 74333u;
#pragma pack(push, 1)
class MonoEmoAnimBlinkLayerController__AnimLayerBlink : public ::Il2CppObject {
public:
    ::System::Boolean EnableAutoBlink; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single MinBlinkGap; // 0x14
    ::System::Single MaxBlinkGap; // 0x18
    ::System::Single BlinkingDuration; // 0x1C
    ::System::Single DoubleBlinkProbability; // 0x20
    ::System::Single m_BlinkWeight_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlinkWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlinkWeight { static constexpr ::std::uintptr_t rva = 0xEC1CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlinkWeight"; using Fn = Fn_get_BlinkWeight; };
    ::System::Single get_BlinkWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_GET_BLINKWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_GET_BLINKWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlinkWeight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BlinkWeight { static constexpr ::std::uintptr_t rva = 0xEC1CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlinkWeight"; using Fn = Fn_set_BlinkWeight; };
    ::System::Void set_BlinkWeight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_SET_BLINKWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOANIMBLINKLAYERCONTROLLER_ANIMLAYERBLINK_SET_BLINKWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoAnimBlinkLayerController__AnimLayerBlink) == 0x28, "MonoEmoAnimBlinkLayerController__AnimLayerBlink size mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, EnableAutoBlink) == 0x10, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.EnableAutoBlink offset mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, MinBlinkGap) == 0x14, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.MinBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, MaxBlinkGap) == 0x18, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.MaxBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, BlinkingDuration) == 0x1C, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.BlinkingDuration offset mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, DoubleBlinkProbability) == 0x20, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.DoubleBlinkProbability offset mismatch");
static_assert(offsetof(MonoEmoAnimBlinkLayerController__AnimLayerBlink, m_BlinkWeight_k_u_BackingField) == 0x24, "MonoEmoAnimBlinkLayerController__AnimLayerBlink.m_BlinkWeight_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
