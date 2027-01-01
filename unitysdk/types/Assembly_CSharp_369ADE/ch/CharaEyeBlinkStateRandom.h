#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CTOR_OFFSET UNITYSDK_OFFSET(0xDC60980)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OLHINJGDHIP_OFFSET UNITYSDK_OFFSET(0xDC602B0)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xDC60300)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CHAHBFGGIDL_OFFSET UNITYSDK_OFFSET(0xDC60430)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_TICK_OFFSET UNITYSDK_OFFSET(0xDC60480)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OAPCACCPAPD_OFFSET UNITYSDK_OFFSET(0xDC606F0)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_JNENJMLGBKI_OFFSET UNITYSDK_OFFSET(0xDC607D0)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_HFMEMMMIJIO_OFFSET UNITYSDK_OFFSET(0xDC60640)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CDHHGNIFAJO_OFFSET UNITYSDK_OFFSET(0xDC603B0)
#define RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_MPPDMGJGEML_OFFSET UNITYSDK_OFFSET(0xDC60900)

namespace RPG::Client {
namespace offsets {
struct CharaEyeBlinkStateRandom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71525u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeepOnProbability = 0x10u;
    static constexpr ::std::size_t kField_KeepOnDuration = 0x14u;
    static constexpr ::std::size_t kField_KeepOnCoolDown = 0x1Cu;
    static constexpr ::std::size_t kField_OnDuration = 0x20u;
    static constexpr ::std::size_t kField_OffDuration = 0x28u;
    static constexpr ::std::size_t kField_OnValue = 0x30u;
    static constexpr ::std::size_t kField_OffValue = 0x34u;
    static constexpr ::std::size_t kField_Lerp = 0x38u;
    static constexpr ::std::size_t kField_m_IsOn = 0x39u;
    static constexpr ::std::size_t kField_m_ChangeTimer = 0x3Cu;
    static constexpr ::std::size_t kField_m_KeepTimer = 0x40u;
    static constexpr ::std::size_t kField_m_KeepCd = 0x44u;
    static constexpr ::std::size_t kField_m_LerpTimer = 0x48u;
    static constexpr ::std::size_t kField_m_LerpDuration = 0x4Cu;
    static constexpr ::std::size_t kField_m_LerpTargetEyeIntensity = 0x50u;
    static constexpr ::std::size_t kField_m_EyeIntensity = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC60980u;
    static constexpr ::std::uintptr_t kRva_OLHINJGDHIP = 0xDC602B0u;
    static constexpr int kSlot_OLHINJGDHIP = 6;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xDC60300u;
    static constexpr int kSlot_KIGBILLGNOH = 4;
    static constexpr ::std::uintptr_t kRva_CHAHBFGGIDL = 0xDC60430u;
    static constexpr int kSlot_CHAHBFGGIDL = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDC60480u;
    static constexpr int kSlot_Tick = 7;
    static constexpr ::std::uintptr_t kRva_OAPCACCPAPD = 0xDC606F0u;
    static constexpr ::std::uintptr_t kRva_JNENJMLGBKI = 0xDC607D0u;
    static constexpr ::std::uintptr_t kRva_HFMEMMMIJIO = 0xDC60640u;
    static constexpr ::std::uintptr_t kRva_CDHHGNIFAJO = 0xDC603B0u;
    static constexpr ::std::uintptr_t kRva_MPPDMGJGEML = 0xDC60900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharaEyeBlinkStateRandom_TypeDefinitionIndex = 71525u;
#pragma pack(push, 1)
class CharaEyeBlinkStateRandom : public ::Il2CppObject {
public:
    ::System::Single KeepOnProbability; // 0x10
    ::UnityEngine::Vector2 KeepOnDuration; // 0x14
    ::System::Single KeepOnCoolDown; // 0x1C
    ::UnityEngine::Vector2 OnDuration; // 0x20
    ::UnityEngine::Vector2 OffDuration; // 0x28
    ::System::Single OnValue; // 0x30
    ::System::Single OffValue; // 0x34
    ::System::Boolean Lerp; // 0x38
    ::System::Boolean m_IsOn; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single m_ChangeTimer; // 0x3C
    ::System::Single m_KeepTimer; // 0x40
    ::System::Single m_KeepCd; // 0x44
    ::System::Single m_LerpTimer; // 0x48
    ::System::Single m_LerpDuration; // 0x4C
    ::System::Single m_LerpTargetEyeIntensity; // 0x50
    ::System::Single m_EyeIntensity; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC60980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLHINJGDHIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OLHINJGDHIP { static constexpr ::std::uintptr_t rva = 0xDC602B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OLHINJGDHIP"; using Fn = Fn_OLHINJGDHIP; };
    ::System::Single OLHINJGDHIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OLHINJGDHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OLHINJGDHIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_OLHINJGDHIP() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xDC60300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_KIGBILLGNOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CHAHBFGGIDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHAHBFGGIDL { static constexpr ::std::uintptr_t rva = 0xDC60430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHAHBFGGIDL"; using Fn = Fn_CHAHBFGGIDL; };
    ::System::Void CHAHBFGGIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CHAHBFGGIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CHAHBFGGIDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CHAHBFGGIDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDC60480u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OAPCACCPAPD = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OAPCACCPAPD { static constexpr ::std::uintptr_t rva = 0xDC606F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPCACCPAPD"; using Fn = Fn_OAPCACCPAPD; };
    ::System::Boolean OAPCACCPAPD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OAPCACCPAPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_OAPCACCPAPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNENJMLGBKI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JNENJMLGBKI { static constexpr ::std::uintptr_t rva = 0xDC607D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNENJMLGBKI"; using Fn = Fn_JNENJMLGBKI; };
    ::System::Void JNENJMLGBKI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_JNENJMLGBKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_JNENJMLGBKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFMEMMMIJIO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HFMEMMMIJIO { static constexpr ::std::uintptr_t rva = 0xDC60640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMEMMMIJIO"; using Fn = Fn_HFMEMMMIJIO; };
    ::System::Void HFMEMMMIJIO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_HFMEMMMIJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_HFMEMMMIJIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDHHGNIFAJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDHHGNIFAJO { static constexpr ::std::uintptr_t rva = 0xDC603B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDHHGNIFAJO"; using Fn = Fn_CDHHGNIFAJO; };
    ::System::Void CDHHGNIFAJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CDHHGNIFAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_CDHHGNIFAJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPPDMGJGEML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPPDMGJGEML { static constexpr ::std::uintptr_t rva = 0xDC60900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPPDMGJGEML"; using Fn = Fn_MPPDMGJGEML; };
    ::System::Void MPPDMGJGEML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_MPPDMGJGEML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARAEYEBLINKSTATERANDOM_MPPDMGJGEML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharaEyeBlinkStateRandom) == 0x58, "CharaEyeBlinkStateRandom size mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, KeepOnProbability) == 0x10, "CharaEyeBlinkStateRandom.KeepOnProbability offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, KeepOnDuration) == 0x14, "CharaEyeBlinkStateRandom.KeepOnDuration offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, KeepOnCoolDown) == 0x1C, "CharaEyeBlinkStateRandom.KeepOnCoolDown offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, OnDuration) == 0x20, "CharaEyeBlinkStateRandom.OnDuration offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, OffDuration) == 0x28, "CharaEyeBlinkStateRandom.OffDuration offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, OnValue) == 0x30, "CharaEyeBlinkStateRandom.OnValue offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, OffValue) == 0x34, "CharaEyeBlinkStateRandom.OffValue offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, Lerp) == 0x38, "CharaEyeBlinkStateRandom.Lerp offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_IsOn) == 0x39, "CharaEyeBlinkStateRandom.m_IsOn offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_ChangeTimer) == 0x3C, "CharaEyeBlinkStateRandom.m_ChangeTimer offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_KeepTimer) == 0x40, "CharaEyeBlinkStateRandom.m_KeepTimer offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_KeepCd) == 0x44, "CharaEyeBlinkStateRandom.m_KeepCd offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_LerpTimer) == 0x48, "CharaEyeBlinkStateRandom.m_LerpTimer offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_LerpDuration) == 0x4C, "CharaEyeBlinkStateRandom.m_LerpDuration offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_LerpTargetEyeIntensity) == 0x50, "CharaEyeBlinkStateRandom.m_LerpTargetEyeIntensity offset mismatch");
static_assert(offsetof(CharaEyeBlinkStateRandom, m_EyeIntensity) == 0x54, "CharaEyeBlinkStateRandom.m_EyeIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
