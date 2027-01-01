#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"

#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA27E40)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_DATA_OFFSET UNITYSDK_OFFSET(0xBA27FF0)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xBA28030)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHBLENDER_OFFSET UNITYSDK_OFFSET(0xBA28040)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xBA27420)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_INIT_OFFSET UNITYSDK_OFFSET(0xBA28050)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_COLLECT_OFFSET UNITYSDK_OFFSET(0xBA28060)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_TICK_OFFSET UNITYSDK_OFFSET(0xBA28180)
#define RPGCAMERA_CAMERASTATEPOSTPROCESSER_FLUSH_OFFSET UNITYSDK_OFFSET(0xBA28370)

namespace RPGCamera {
namespace offsets {
struct CameraStatePostProcesser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47809u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activeState = 0x10u;
    static constexpr ::std::size_t kField__activeBlender = 0x18u;
    static constexpr ::std::size_t kField__modules = 0x20u;
    static constexpr ::std::size_t kField__retData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA27E40u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xBA27FF0u;
    static constexpr ::std::uintptr_t kRva_RefreshState = 0xBA28030u;
    static constexpr int kSlot_RefreshState = 4;
    static constexpr ::std::uintptr_t kRva_RefreshBlender = 0xBA28040u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xBA27420u;
    static constexpr ::std::uintptr_t kRva_Init = 0xBA28050u;
    static constexpr ::std::uintptr_t kRva_Collect = 0xBA28060u;
    static constexpr int kSlot_Collect = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA28180u;
    static constexpr int kSlot_Tick = 7;
    static constexpr ::std::uintptr_t kRva_Flush = 0xBA28370u;
    static constexpr int kSlot_Flush = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStatePostProcesser_TypeDefinitionIndex = 47809u;
#pragma pack(push, 1)
class CameraStatePostProcesser : public ::Il2CppObject {
public:
    ::RPGCamera::ICameraState* _activeState; // 0x10
    ::RPGCamera::CameraStateBlender* _activeBlender; // 0x18
    ::Il2CppList<::RPGCamera::CameraStatePostModule*>* _modules; // 0x20
    ::RPGCamera::CameraStateData _retData; // 0x28
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA27E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xBA27FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::RPGCamera::CameraStateData get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::CameraStateData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshState = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_RefreshState { static constexpr ::std::uintptr_t rva = 0xBA28030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RefreshState"; using Fn = Fn_RefreshState; };
    ::System::Void RefreshState(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshState(::RPGCamera::ICameraState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RefreshBlender = ::System::Void (*)(void*, ::RPGCamera::CameraStateBlender*, const ::MethodInfo*);
    struct Hook_RefreshBlender { static constexpr ::std::uintptr_t rva = 0xBA28040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBlender"; using Fn = Fn_RefreshBlender; };
    ::System::Void RefreshBlender(::RPGCamera::CameraStateBlender* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHBLENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::CameraStateBlender*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_REFRESHBLENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xBA27420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xBA28050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Collect = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Collect { static constexpr ::std::uintptr_t rva = 0xBA28060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Collect"; using Fn = Fn_Collect; };
    ::System::Void Collect(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_COLLECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_COLLECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Collect(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA28180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Flush = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Flush { static constexpr ::std::uintptr_t rva = 0xBA28370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Flush"; using Fn = Fn_Flush; };
    ::System::Void Flush(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTATEPOSTPROCESSER_FLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTATEPOSTPROCESSER_FLUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Flush(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStatePostProcesser) == 0x98, "CameraStatePostProcesser size mismatch");
static_assert(offsetof(CameraStatePostProcesser, _activeState) == 0x10, "CameraStatePostProcesser._activeState offset mismatch");
static_assert(offsetof(CameraStatePostProcesser, _activeBlender) == 0x18, "CameraStatePostProcesser._activeBlender offset mismatch");
static_assert(offsetof(CameraStatePostProcesser, _modules) == 0x20, "CameraStatePostProcesser._modules offset mismatch");
static_assert(offsetof(CameraStatePostProcesser, _retData) == 0x28, "CameraStatePostProcesser._retData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
