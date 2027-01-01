#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKDEVICEDESCRIPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21730E60)
#define AKDEVICEDESCRIPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21731B30)
#define AKDEVICEDESCRIPTION_GETCPTR_OFFSET UNITYSDK_OFFSET(0x21730E70)
#define AKDEVICEDESCRIPTION_SETCPTR_OFFSET UNITYSDK_OFFSET(0x21730EC0)
#define AKDEVICEDESCRIPTION_FINALIZE_OFFSET UNITYSDK_OFFSET(0x21731030)
#define AKDEVICEDESCRIPTION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21730F20)
#define AKDEVICEDESCRIPTION_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21731100)
#define AKDEVICEDESCRIPTION_SET_IDDEVICE_OFFSET UNITYSDK_OFFSET(0x217312D0)
#define AKDEVICEDESCRIPTION_GET_IDDEVICE_OFFSET UNITYSDK_OFFSET(0x21731390)
#define AKDEVICEDESCRIPTION_SET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x21731440)
#define AKDEVICEDESCRIPTION_GET_DEVICENAME_OFFSET UNITYSDK_OFFSET(0x21731500)
#define AKDEVICEDESCRIPTION_SET_DEVICESTATEMASK_OFFSET UNITYSDK_OFFSET(0x217315D0)
#define AKDEVICEDESCRIPTION_GET_DEVICESTATEMASK_OFFSET UNITYSDK_OFFSET(0x21731690)
#define AKDEVICEDESCRIPTION_SET_ISDEFAULTDEVICE_OFFSET UNITYSDK_OFFSET(0x21731740)
#define AKDEVICEDESCRIPTION_GET_ISDEFAULTDEVICE_OFFSET UNITYSDK_OFFSET(0x21731800)
#define AKDEVICEDESCRIPTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x217318B0)
#define AKDEVICEDESCRIPTION_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x21731960)
#define AKDEVICEDESCRIPTION_CLONE_OFFSET UNITYSDK_OFFSET(0x21731A10)

namespace offsets {
struct AkDeviceDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46635u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x10u;
    static constexpr ::std::size_t kField_swigCPtr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21730E60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21731B30u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x21730E70u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x21730EC0u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x21731030u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21730F20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21731100u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_idDevice = 0x217312D0u;
    static constexpr ::std::uintptr_t kRva_get_idDevice = 0x21731390u;
    static constexpr ::std::uintptr_t kRva_set_deviceName = 0x21731440u;
    static constexpr ::std::uintptr_t kRva_get_deviceName = 0x21731500u;
    static constexpr ::std::uintptr_t kRva_set_deviceStateMask = 0x217315D0u;
    static constexpr ::std::uintptr_t kRva_get_deviceStateMask = 0x21731690u;
    static constexpr ::std::uintptr_t kRva_set_isDefaultDevice = 0x21731740u;
    static constexpr ::std::uintptr_t kRva_get_isDefaultDevice = 0x21731800u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x217318B0u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x21731960u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x21731A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkDeviceDescription_TypeDefinitionIndex = 46635u;
#pragma pack(push, 1)
class AkDeviceDescription : public ::Il2CppObject {
public:
    ::System::Boolean swigCMemOwn; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::IntPtr swigCPtr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21730E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21731B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkDeviceDescription*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x21730E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkDeviceDescription* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkDeviceDescription*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x21730EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x21731030u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21730F20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21731100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_idDevice = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_idDevice { static constexpr ::std::uintptr_t rva = 0x217312D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_idDevice"; using Fn = Fn_set_idDevice; };
    ::System::Void set_idDevice(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_SET_IDDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_SET_IDDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_idDevice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_idDevice { static constexpr ::std::uintptr_t rva = 0x21731390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_idDevice"; using Fn = Fn_get_idDevice; };
    ::System::UInt32 get_idDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GET_IDDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GET_IDDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deviceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_deviceName { static constexpr ::std::uintptr_t rva = 0x21731440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deviceName"; using Fn = Fn_set_deviceName; };
    ::System::Void set_deviceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_SET_DEVICENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_SET_DEVICENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deviceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_deviceName { static constexpr ::std::uintptr_t rva = 0x21731500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceName"; using Fn = Fn_get_deviceName; };
    ::System::String* get_deviceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GET_DEVICENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GET_DEVICENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_deviceStateMask = ::System::Void (*)(void*, ::AkAudioDeviceState, const ::MethodInfo*);
    struct Hook_set_deviceStateMask { static constexpr ::std::uintptr_t rva = 0x217315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_deviceStateMask"; using Fn = Fn_set_deviceStateMask; };
    ::System::Void set_deviceStateMask(::AkAudioDeviceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_SET_DEVICESTATEMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkAudioDeviceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_SET_DEVICESTATEMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deviceStateMask = ::AkAudioDeviceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_deviceStateMask { static constexpr ::std::uintptr_t rva = 0x21731690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deviceStateMask"; using Fn = Fn_get_deviceStateMask; };
    ::AkAudioDeviceState get_deviceStateMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GET_DEVICESTATEMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AkAudioDeviceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GET_DEVICESTATEMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDefaultDevice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDefaultDevice { static constexpr ::std::uintptr_t rva = 0x21731740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDefaultDevice"; using Fn = Fn_set_isDefaultDevice; };
    ::System::Void set_isDefaultDevice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_SET_ISDEFAULTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_SET_ISDEFAULTDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDefaultDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDefaultDevice { static constexpr ::std::uintptr_t rva = 0x21731800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDefaultDevice"; using Fn = Fn_get_isDefaultDevice; };
    ::System::Boolean get_isDefaultDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GET_ISDEFAULTDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GET_ISDEFAULTDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x217318B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x21731960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::AkDeviceDescription*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x21731A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::AkDeviceDescription* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKDEVICEDESCRIPTION_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkDeviceDescription*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKDEVICEDESCRIPTION_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkDeviceDescription) == 0x20, "AkDeviceDescription size mismatch");
static_assert(offsetof(AkDeviceDescription, swigCMemOwn) == 0x10, "AkDeviceDescription.swigCMemOwn offset mismatch");
static_assert(offsetof(AkDeviceDescription, swigCPtr) == 0x18, "AkDeviceDescription.swigCPtr offset mismatch");
UNITYSDK_DIAG_POP
