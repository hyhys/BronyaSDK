#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HELPFABNCNN_CTOR_OFFSET UNITYSDK_OFFSET(0x1770FC60)
#define HELPFABNCNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1770FC70)
#define HELPFABNCNN_TICK_OFFSET UNITYSDK_OFFSET(0x1770FD50)
#define HELPFABNCNN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1770FDB0)
#define HELPFABNCNN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17710240)
#define HELPFABNCNN_AGKNJDPHJEG_OFFSET UNITYSDK_OFFSET(0x17710290)
#define HELPFABNCNN_MFBGJOPDKPE_OFFSET UNITYSDK_OFFSET(0x1770FF10)
#define HELPFABNCNN_PBLDOCEJEJM_OFFSET UNITYSDK_OFFSET(0x17710140)
#define HELPFABNCNN_AECBMAGLDBL_OFFSET UNITYSDK_OFFSET(0x1770FCF0)

namespace offsets {
struct HELPFABNCNN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60368u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPMCMKAMDNP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1770FC60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1770FC70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1770FD50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1770FDB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17710240u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AGKNJDPHJEG = 0x17710290u;
    static constexpr ::std::uintptr_t kRva_MFBGJOPDKPE = 0x1770FF10u;
    static constexpr ::std::uintptr_t kRva_PBLDOCEJEJM = 0x17710140u;
    static constexpr ::std::uintptr_t kRva_AECBMAGLDBL = 0x1770FCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HELPFABNCNN_TypeDefinitionIndex = 60368u;
#pragma pack(push, 1)
class HELPFABNCNN : public ::GELIALJDFBL {
public:
    ::RPG::Client::CameraBlendCurve* NPMCMKAMDNP; // 0x18
    ::RPG::GameCore::CartoonScreenTransfer* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CartoonScreenTransfer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1770FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CartoonScreenTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CartoonScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1770FC70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1770FD50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1770FDB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17710240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AGKNJDPHJEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGKNJDPHJEG { static constexpr ::std::uintptr_t rva = 0x17710290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKNJDPHJEG"; using Fn = Fn_AGKNJDPHJEG; };
    ::System::Void AGKNJDPHJEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_AGKNJDPHJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_AGKNJDPHJEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFBGJOPDKPE = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_MFBGJOPDKPE { static constexpr ::std::uintptr_t rva = 0x1770FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFBGJOPDKPE"; using Fn = Fn_MFBGJOPDKPE; };
    ::UnityEngine::Vector2 MFBGJOPDKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_MFBGJOPDKPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_MFBGJOPDKPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBLDOCEJEJM = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_PBLDOCEJEJM { static constexpr ::std::uintptr_t rva = 0x17710140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBLDOCEJEJM"; using Fn = Fn_PBLDOCEJEJM; };
    ::UnityEngine::AnimationCurve* PBLDOCEJEJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_PBLDOCEJEJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_PBLDOCEJEJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AECBMAGLDBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AECBMAGLDBL { static constexpr ::std::uintptr_t rva = 0x1770FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AECBMAGLDBL"; using Fn = Fn_AECBMAGLDBL; };
    ::System::Void AECBMAGLDBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HELPFABNCNN_AECBMAGLDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HELPFABNCNN_AECBMAGLDBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HELPFABNCNN) == 0x30, "HELPFABNCNN size mismatch");
static_assert(offsetof(HELPFABNCNN, NPMCMKAMDNP) == 0x18, "HELPFABNCNN.NPMCMKAMDNP offset mismatch");
static_assert(offsetof(HELPFABNCNN, OFKGLJOAMLD) == 0x20, "HELPFABNCNN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HELPFABNCNN, DDDNLILNMKA) == 0x28, "HELPFABNCNN.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
