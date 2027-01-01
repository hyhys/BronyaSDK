#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGCAMERA_CAMERASTACK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA24D90)
#define RPGCAMERA_CAMERASTACK_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xBA24450)
#define RPGCAMERA_CAMERASTACK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xBA24470)
#define RPGCAMERA_CAMERASTACK_PUSH_OFFSET UNITYSDK_OFFSET(0xBA24590)
#define RPGCAMERA_CAMERASTACK_POP_OFFSET UNITYSDK_OFFSET(0xBA24860)
#define RPGCAMERA_CAMERASTACK_TOP_OFFSET UNITYSDK_OFFSET(0xBA24AC0)
#define RPGCAMERA_CAMERASTACK_NEXT_OFFSET UNITYSDK_OFFSET(0xBA24BA0)
#define RPGCAMERA_CAMERASTACK_PEEK_OFFSET UNITYSDK_OFFSET(0xBA24B30)

namespace RPGCamera {
namespace offsets {
struct CameraStack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47792u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__stack = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA24D90u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xBA24450u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xBA24470u;
    static constexpr ::std::uintptr_t kRva_Push = 0xBA24590u;
    static constexpr ::std::uintptr_t kRva_Pop = 0xBA24860u;
    static constexpr ::std::uintptr_t kRva_Top = 0xBA24AC0u;
    static constexpr ::std::uintptr_t kRva_Next = 0xBA24BA0u;
    static constexpr ::std::uintptr_t kRva_Peek = 0xBA24B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraStack_TypeDefinitionIndex = 47792u;
#pragma pack(push, 1)
class CameraStack : public ::Il2CppObject {
public:
    ::RPGCamera::CommonPriorityStack* _stack; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA24D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xBA24450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xBA24470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPGCamera::ICameraState* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0xBA24590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::RPGCamera::ICameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGCamera::ICameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0xBA24860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::RPGCamera::ICameraState* Pop(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_POP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_POP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Top = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_Top { static constexpr ::std::uintptr_t rva = 0xBA24AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Top"; using Fn = Fn_Top; };
    ::RPGCamera::ICameraState* Top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_TOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Next = ::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*);
    struct Hook_Next { static constexpr ::std::uintptr_t rva = 0xBA24BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Next"; using Fn = Fn_Next; };
    ::RPGCamera::ICameraState* Next(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_NEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_NEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Peek = ::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0xBA24B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::RPGCamera::ICameraState* Peek(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGCAMERA_CAMERASTACK_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGCamera::ICameraState* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGCAMERA_CAMERASTACK_PEEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraStack) == 0x18, "CameraStack size mismatch");
static_assert(offsetof(CameraStack, _stack) == 0x10, "CameraStack._stack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
