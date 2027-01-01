#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CTOR_OFFSET UNITYSDK_OFFSET(0xDC60C60)
#define RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_OLHINJGDHIP_OFFSET UNITYSDK_OFFSET(0xDC60B00)
#define RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xDC60B50)
#define RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xDC60B90)
#define RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_TICK_OFFSET UNITYSDK_OFFSET(0xDC60BE0)

namespace RPG::Client {
namespace offsets {
struct CharaEyeBlinkStateVoiceLoudness_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71526u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoudnessToEyeIntensity = 0x10u;
    static constexpr ::std::size_t kField_m_EyeIntensity = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC60C60u;
    static constexpr ::std::uintptr_t kRva_OLHINJGDHIP = 0xDC60B00u;
    static constexpr int kSlot_OLHINJGDHIP = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xDC60B50u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xDC60B90u;
    static constexpr int kSlot_CHAHBFGGIDL = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDC60BE0u;
    static constexpr int kSlot_Tick = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharaEyeBlinkStateVoiceLoudness_TypeDefinitionIndex = 71526u;
#pragma pack(push, 1)
class CharaEyeBlinkStateVoiceLoudness : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* LoudnessToEyeIntensity; // 0x10
    ::System::Single m_EyeIntensity; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC60C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLHINJGDHIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OLHINJGDHIP { static constexpr ::std::uintptr_t rva = 0xDC60B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OLHINJGDHIP"; using Fn = Fn_OLHINJGDHIP; };
    ::System::Single OLHINJGDHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_OLHINJGDHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_OLHINJGDHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_OLHINJGDHIP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xDC60B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xDC60B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDC60BE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATEVOICELOUDNESS_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharaEyeBlinkStateVoiceLoudness) == 0x20, "CharaEyeBlinkStateVoiceLoudness size mismatch");
static_assert(offsetof(CharaEyeBlinkStateVoiceLoudness, LoudnessToEyeIntensity) == 0x10, "CharaEyeBlinkStateVoiceLoudness.LoudnessToEyeIntensity offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateVoiceLoudness, m_EyeIntensity) == 0x18, "CharaEyeBlinkStateVoiceLoudness.m_EyeIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
