#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_EVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4E4F0)
#define SPINE_EVENT_GET_DATA_OFFSET UNITYSDK_OFFSET(0x20E4E430)
#define SPINE_EVENT_GET_TIME_OFFSET UNITYSDK_OFFSET(0x20E4E440)
#define SPINE_EVENT_GET_INT_OFFSET UNITYSDK_OFFSET(0x20E4E450)
#define SPINE_EVENT_SET_INT_OFFSET UNITYSDK_OFFSET(0x20E4E460)
#define SPINE_EVENT_GET_FLOAT_OFFSET UNITYSDK_OFFSET(0x20E4E470)
#define SPINE_EVENT_SET_FLOAT_OFFSET UNITYSDK_OFFSET(0x20E4E480)
#define SPINE_EVENT_GET_STRING_OFFSET UNITYSDK_OFFSET(0x20E4E490)
#define SPINE_EVENT_SET_STRING_OFFSET UNITYSDK_OFFSET(0x20E4E4A0)
#define SPINE_EVENT_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x20E4E4B0)
#define SPINE_EVENT_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x20E4E4C0)
#define SPINE_EVENT_GET_BALANCE_OFFSET UNITYSDK_OFFSET(0x20E4E4D0)
#define SPINE_EVENT_SET_BALANCE_OFFSET UNITYSDK_OFFSET(0x20E4E4E0)
#define SPINE_EVENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E4E580)

namespace Spine {
namespace offsets {
struct Event_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41256u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_stringValue = 0x18u;
    static constexpr ::std::size_t kField_time_ = 0x20u;
    static constexpr ::std::size_t kField_intValue = 0x24u;
    static constexpr ::std::size_t kField_volume = 0x28u;
    static constexpr ::std::size_t kField_floatValue = 0x2Cu;
    static constexpr ::std::size_t kField_balance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4E4F0u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0x20E4E430u;
    static constexpr ::std::uintptr_t kRva_get_Time = 0x20E4E440u;
    static constexpr ::std::uintptr_t kRva_get_Int = 0x20E4E450u;
    static constexpr ::std::uintptr_t kRva_set_Int = 0x20E4E460u;
    static constexpr ::std::uintptr_t kRva_get_Float = 0x20E4E470u;
    static constexpr ::std::uintptr_t kRva_set_Float = 0x20E4E480u;
    static constexpr ::std::uintptr_t kRva_get_String = 0x20E4E490u;
    static constexpr ::std::uintptr_t kRva_set_String = 0x20E4E4A0u;
    static constexpr ::std::uintptr_t kRva_get_Volume = 0x20E4E4B0u;
    static constexpr ::std::uintptr_t kRva_set_Volume = 0x20E4E4C0u;
    static constexpr ::std::uintptr_t kRva_get_Balance = 0x20E4E4D0u;
    static constexpr ::std::uintptr_t kRva_set_Balance = 0x20E4E4E0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E4E580u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Event_TypeDefinitionIndex = 41256u;
#pragma pack(push, 1)
class Event : public ::Il2CppObject {
public:
    ::Spine::EventData* data; // 0x10
    ::System::String* stringValue; // 0x18
    ::System::Single time_; // 0x20
    ::System::Int32 intValue; // 0x24
    ::System::Single volume; // 0x28
    ::System::Single floatValue; // 0x2C
    ::System::Single balance; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::Spine::EventData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::Spine::EventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Spine::EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Data = ::Spine::EventData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0x20E4E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::Spine::EventData* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::EventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Time { static constexpr ::std::uintptr_t rva = 0x20E4E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Time"; using Fn = Fn_get_Time; };
    ::System::Single get_Time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Int = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Int { static constexpr ::std::uintptr_t rva = 0x20E4E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Int"; using Fn = Fn_get_Int; };
    ::System::Int32 get_Int(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_INT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Int = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Int { static constexpr ::std::uintptr_t rva = 0x20E4E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Int"; using Fn = Fn_set_Int; };
    ::System::Void set_Int(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_SET_INT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_SET_INT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Float = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Float { static constexpr ::std::uintptr_t rva = 0x20E4E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Float"; using Fn = Fn_get_Float; };
    ::System::Single get_Float(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_FLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_FLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Float = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Float { static constexpr ::std::uintptr_t rva = 0x20E4E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Float"; using Fn = Fn_set_Float; };
    ::System::Void set_Float(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_SET_FLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_SET_FLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_String = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String { static constexpr ::std::uintptr_t rva = 0x20E4E490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String"; using Fn = Fn_get_String; };
    ::System::String* get_String(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_STRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_String = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_String { static constexpr ::std::uintptr_t rva = 0x20E4E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_String"; using Fn = Fn_set_String; };
    ::System::Void set_String(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_SET_STRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_SET_STRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Volume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Volume { static constexpr ::std::uintptr_t rva = 0x20E4E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Volume"; using Fn = Fn_get_Volume; };
    ::System::Single get_Volume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_VOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_VOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Volume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Volume { static constexpr ::std::uintptr_t rva = 0x20E4E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Volume"; using Fn = Fn_set_Volume; };
    ::System::Void set_Volume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_SET_VOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Balance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Balance { static constexpr ::std::uintptr_t rva = 0x20E4E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Balance"; using Fn = Fn_get_Balance; };
    ::System::Single get_Balance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_GET_BALANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_GET_BALANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Balance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Balance { static constexpr ::std::uintptr_t rva = 0x20E4E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Balance"; using Fn = Fn_set_Balance; };
    ::System::Void set_Balance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_SET_BALANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_SET_BALANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E4E580u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Event) == 0x38, "Event size mismatch");
static_assert(offsetof(Event, data) == 0x10, "Event.data offset mismatch");
static_assert(offsetof(Event, stringValue) == 0x18, "Event.stringValue offset mismatch");
static_assert(offsetof(Event, time_) == 0x20, "Event.time_ offset mismatch");
static_assert(offsetof(Event, intValue) == 0x24, "Event.intValue offset mismatch");
static_assert(offsetof(Event, volume) == 0x28, "Event.volume offset mismatch");
static_assert(offsetof(Event, floatValue) == 0x2C, "Event.floatValue offset mismatch");
static_assert(offsetof(Event, balance) == 0x30, "Event.balance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
