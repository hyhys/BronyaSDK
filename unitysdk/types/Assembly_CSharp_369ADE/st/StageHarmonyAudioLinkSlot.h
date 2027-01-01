#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudioTriggerInfo.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageHarmonyBaseLinkSlot.h"

#define STAGEHARMONYAUDIOLINKSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE77D30)
#define STAGEHARMONYAUDIOLINKSLOT_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFE76F90)
#define STAGEHARMONYAUDIOLINKSLOT_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xFE77160)
#define STAGEHARMONYAUDIOLINKSLOT_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xFE773C0)
#define STAGEHARMONYAUDIOLINKSLOT_AIDGGGKKGKD_OFFSET UNITYSDK_OFFSET(0xFE77580)
#define STAGEHARMONYAUDIOLINKSLOT_ENAEOKGJIPL_OFFSET UNITYSDK_OFFSET(0xFE777A0)
#define STAGEHARMONYAUDIOLINKSLOT_MEJBCMOLFPI_OFFSET UNITYSDK_OFFSET(0xFE77A90)
#define STAGEHARMONYAUDIOLINKSLOT_EFOLKGFMECA_OFFSET UNITYSDK_OFFSET(0xFE77C80)

namespace offsets {
struct StageHarmonyAudioLinkSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49410u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AudioEmitter = 0x40u;
    static constexpr ::std::size_t kField__audioStates = 0x48u;
    static constexpr ::std::size_t kField__isInitialized = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE77D30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFE76F90u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xFE77160u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xFE773C0u;
    static constexpr int kSlot_NEKGALPLEOH = 6;
    static constexpr ::std::uintptr_t kRva_AIDGGGKKGKD = 0xFE77580u;
    static constexpr int kSlot_AIDGGGKKGKD = 7;
    static constexpr ::std::uintptr_t kRva_ENAEOKGJIPL = 0xFE777A0u;
    static constexpr ::std::uintptr_t kRva_MEJBCMOLFPI = 0xFE77A90u;
    static constexpr ::std::uintptr_t kRva_EFOLKGFMECA = 0xFE77C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyAudioLinkSlot_TypeDefinitionIndex = 49410u;
#pragma pack(push, 1)
class StageHarmonyAudioLinkSlot : public ::StageHarmonyBaseLinkSlot {
public:
    using OJKBKDDKCIK = ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK;
    using u_u_c_u_DisplayClass9_0 = ::StageHarmonyAudioLinkSlot__u_u_c_u_DisplayClass9_0;
    ::UnityEngine::GameObject* AudioEmitter; // 0x40
    ::Il2CppDictionary<::System::Int32, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK*>* _audioStates; // 0x48
    ::System::Boolean _isInitialized; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE77D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFE76F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xFE77160u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xFE773C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIDGGGKKGKD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AIDGGGKKGKD { static constexpr ::std::uintptr_t rva = 0xFE77580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AIDGGGKKGKD"; using Fn = Fn_AIDGGGKKGKD; };
    ::System::Void AIDGGGKKGKD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_AIDGGGKKGKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_AIDGGGKKGKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIDGGGKKGKD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ENAEOKGJIPL = ::System::Void (*)(void*, ::StageHarmonyAudioDemodulator*, ::AudioTriggerInfo, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK*, const ::MethodInfo*);
    struct Hook_ENAEOKGJIPL { static constexpr ::std::uintptr_t rva = 0xFE777A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAEOKGJIPL"; using Fn = Fn_ENAEOKGJIPL; };
    ::System::Void ENAEOKGJIPL(::StageHarmonyAudioDemodulator* a1, ::AudioTriggerInfo a2, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_ENAEOKGJIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::StageHarmonyAudioDemodulator*, ::AudioTriggerInfo, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_ENAEOKGJIPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MEJBCMOLFPI = ::System::UInt32 (*)(void*, ::StageHarmonyAudioDemodulator*, ::UnityEngine::GameObject*, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK*, const ::MethodInfo*);
    struct Hook_MEJBCMOLFPI { static constexpr ::std::uintptr_t rva = 0xFE77A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJBCMOLFPI"; using Fn = Fn_MEJBCMOLFPI; };
    ::System::UInt32 MEJBCMOLFPI(::StageHarmonyAudioDemodulator* a1, ::UnityEngine::GameObject* a2, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_MEJBCMOLFPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::StageHarmonyAudioDemodulator*, ::UnityEngine::GameObject*, ::StageHarmonyAudioLinkSlot__OJKBKDDKCIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_MEJBCMOLFPI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EFOLKGFMECA = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::System::Int32, const ::MethodInfo*);
    struct Hook_EFOLKGFMECA { static constexpr ::std::uintptr_t rva = 0xFE77C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOLKGFMECA"; using Fn = Fn_EFOLKGFMECA; };
    ::System::Void EFOLKGFMECA(::System::UInt32 a1, ::AkCallbackType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYAUDIOLINKSLOT_EFOLKGFMECA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYAUDIOLINKSLOT_EFOLKGFMECA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyAudioLinkSlot) == 0x58, "StageHarmonyAudioLinkSlot size mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot, AudioEmitter) == 0x40, "StageHarmonyAudioLinkSlot.AudioEmitter offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot, _audioStates) == 0x48, "StageHarmonyAudioLinkSlot._audioStates offset mismatch");
static_assert(offsetof(StageHarmonyAudioLinkSlot, _isInitialized) == 0x50, "StageHarmonyAudioLinkSlot._isInitialized offset mismatch");
UNITYSDK_DIAG_POP
