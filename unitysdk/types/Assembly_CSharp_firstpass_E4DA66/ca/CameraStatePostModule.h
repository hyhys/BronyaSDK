#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGCAMERA_CAMERASTATEPOSTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA27FE0)
#define RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECT_OFFSET UNITYSDK_OFFSET(0xBA27E80)
#define RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECTINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA27F10)
#define RPGCAMERA_CAMERASTATEPOSTMODULE_TICK_OFFSET UNITYSDK_OFFSET(0xBA27F20)
#define RPGCAMERA_CAMERASTATEPOSTMODULE_TICKINTERNAL_OFFSET UNITYSDK_OFFSET(0xBA27FC0)
#define RPGCAMERA_CAMERASTATEPOSTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA27FD0)

namespace RPGCamera {
namespace offsets {
struct CameraStatePostModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47808u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA27FE0u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBA27E80u;
    static constexpr ::std::uintptr_t kRva_CollectInternal = 0xBA27F10u;
    static constexpr int kSlot_CollectInternal = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA27F20u;
    static constexpr ::std::uintptr_t kRva_TickInternal = 0xBA27FC0u;
    static constexpr int kSlot_TickInternal = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA27FD0u;
    static constexpr int kSlot_Dispose = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStatePostModule_TypeDefinitionIndex = 47808u;
#pragma pack(push, 1)
class CameraStatePostModule : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA27FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBA27E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(::RPGCamera::CameraStateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectInternal = ::System::Void (*)(void*, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_CollectInternal { static constexpr ::std::uintptr_t rva = 0xBA27F10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CollectInternal"; using Fn = Fn_CollectInternal; };
    ::System::Void CollectInternal(::RPGCamera::CameraStateData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_COLLECTINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CollectInternal(::RPGCamera::CameraStateData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA27F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, ::RPGCamera::CameraStateData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_TICK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TickInternal = ::System::Void (*)(void*, ::System::Single, ::RPGCamera::CameraStateData*, const ::MethodInfo*);
    struct Hook_TickInternal { static constexpr ::std::uintptr_t rva = 0xBA27FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TickInternal"; using Fn = Fn_TickInternal; };
    ::System::Void TickInternal(::System::Single a1, ::RPGCamera::CameraStateData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_TICKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPGCamera::CameraStateData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_TICKINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_TickInternal(::System::Single a1, ::RPGCamera::CameraStateData* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA27FD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStatePostModule) == 0x10, "CameraStatePostModule size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
