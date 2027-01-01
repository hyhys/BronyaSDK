#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_EVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E4E670)
#define SPINE_EVENTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20E4E5A0)
#define SPINE_EVENTDATA_GET_INT_OFFSET UNITYSDK_OFFSET(0x20E4E5B0)
#define SPINE_EVENTDATA_SET_INT_OFFSET UNITYSDK_OFFSET(0x20E4E5C0)
#define SPINE_EVENTDATA_GET_FLOAT_OFFSET UNITYSDK_OFFSET(0x20E4E5D0)
#define SPINE_EVENTDATA_SET_FLOAT_OFFSET UNITYSDK_OFFSET(0x20E4E5E0)
#define SPINE_EVENTDATA_GET_STRING_OFFSET UNITYSDK_OFFSET(0x20E4E5F0)
#define SPINE_EVENTDATA_SET_STRING_OFFSET UNITYSDK_OFFSET(0x20E4E600)
#define SPINE_EVENTDATA_GET_AUDIOPATH_OFFSET UNITYSDK_OFFSET(0x20E4E610)
#define SPINE_EVENTDATA_SET_AUDIOPATH_OFFSET UNITYSDK_OFFSET(0x20E4E620)
#define SPINE_EVENTDATA_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0x20E4E630)
#define SPINE_EVENTDATA_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x20E4E640)
#define SPINE_EVENTDATA_GET_BALANCE_OFFSET UNITYSDK_OFFSET(0x20E4E650)
#define SPINE_EVENTDATA_SET_BALANCE_OFFSET UNITYSDK_OFFSET(0x20E4E660)
#define SPINE_EVENTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20E4E6E0)

namespace Spine {
namespace offsets {
struct EventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41257u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_m_String_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AudioPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Float_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Int_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Balance_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Volume_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E4E670u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20E4E5A0u;
    static constexpr ::std::uintptr_t kRva_get_Int = 0x20E4E5B0u;
    static constexpr ::std::uintptr_t kRva_set_Int = 0x20E4E5C0u;
    static constexpr ::std::uintptr_t kRva_get_Float = 0x20E4E5D0u;
    static constexpr ::std::uintptr_t kRva_set_Float = 0x20E4E5E0u;
    static constexpr ::std::uintptr_t kRva_get_String = 0x20E4E5F0u;
    static constexpr ::std::uintptr_t kRva_set_String = 0x20E4E600u;
    static constexpr ::std::uintptr_t kRva_get_AudioPath = 0x20E4E610u;
    static constexpr ::std::uintptr_t kRva_set_AudioPath = 0x20E4E620u;
    static constexpr ::std::uintptr_t kRva_get_Volume = 0x20E4E630u;
    static constexpr ::std::uintptr_t kRva_set_Volume = 0x20E4E640u;
    static constexpr ::std::uintptr_t kRva_get_Balance = 0x20E4E650u;
    static constexpr ::std::uintptr_t kRva_set_Balance = 0x20E4E660u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20E4E6E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventData_TypeDefinitionIndex = 41257u;
#pragma pack(push, 1)
class EventData : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::String* m_String_k_u_BackingField; // 0x18
    ::System::String* m_AudioPath_k_u_BackingField; // 0x20
    ::System::Single m_Float_k_u_BackingField; // 0x28
    ::System::Int32 m_Int_k_u_BackingField; // 0x2C
    ::System::Single m_Balance_k_u_BackingField; // 0x30
    ::System::Single m_Volume_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E4E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20E4E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Int = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Int { static constexpr ::std::uintptr_t rva = 0x20E4E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Int"; using Fn = Fn_get_Int; };
    ::System::Int32 get_Int(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_INT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_INT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Int = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Int { static constexpr ::std::uintptr_t rva = 0x20E4E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Int"; using Fn = Fn_set_Int; };
    ::System::Void set_Int(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_INT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_INT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Float = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Float { static constexpr ::std::uintptr_t rva = 0x20E4E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Float"; using Fn = Fn_get_Float; };
    ::System::Single get_Float(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_FLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_FLOAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Float = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Float { static constexpr ::std::uintptr_t rva = 0x20E4E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Float"; using Fn = Fn_set_Float; };
    ::System::Void set_Float(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_FLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_FLOAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_String = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String { static constexpr ::std::uintptr_t rva = 0x20E4E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String"; using Fn = Fn_get_String; };
    ::System::String* get_String(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_STRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_String = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_String { static constexpr ::std::uintptr_t rva = 0x20E4E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_String"; using Fn = Fn_set_String; };
    ::System::Void set_String(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_STRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_STRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioPath { static constexpr ::std::uintptr_t rva = 0x20E4E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioPath"; using Fn = Fn_get_AudioPath; };
    ::System::String* get_AudioPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_AUDIOPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_AUDIOPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudioPath { static constexpr ::std::uintptr_t rva = 0x20E4E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioPath"; using Fn = Fn_set_AudioPath; };
    ::System::Void set_AudioPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_AUDIOPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_AUDIOPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Volume = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Volume { static constexpr ::std::uintptr_t rva = 0x20E4E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Volume"; using Fn = Fn_get_Volume; };
    ::System::Single get_Volume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_VOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_VOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Volume = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Volume { static constexpr ::std::uintptr_t rva = 0x20E4E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Volume"; using Fn = Fn_set_Volume; };
    ::System::Void set_Volume(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_VOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Balance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Balance { static constexpr ::std::uintptr_t rva = 0x20E4E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Balance"; using Fn = Fn_get_Balance; };
    ::System::Single get_Balance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_GET_BALANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_GET_BALANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Balance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Balance { static constexpr ::std::uintptr_t rva = 0x20E4E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Balance"; using Fn = Fn_set_Balance; };
    ::System::Void set_Balance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_SET_BALANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_SET_BALANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20E4E6E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_EVENTDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_EVENTDATA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventData) == 0x38, "EventData size mismatch");
static_assert(offsetof(EventData, name) == 0x10, "EventData.name offset mismatch");
static_assert(offsetof(EventData, m_String_k_u_BackingField) == 0x18, "EventData.m_String_k_u_BackingField offset mismatch");
static_assert(offsetof(EventData, m_AudioPath_k_u_BackingField) == 0x20, "EventData.m_AudioPath_k_u_BackingField offset mismatch");
static_assert(offsetof(EventData, m_Float_k_u_BackingField) == 0x28, "EventData.m_Float_k_u_BackingField offset mismatch");
static_assert(offsetof(EventData, m_Int_k_u_BackingField) == 0x2C, "EventData.m_Int_k_u_BackingField offset mismatch");
static_assert(offsetof(EventData, m_Balance_k_u_BackingField) == 0x30, "EventData.m_Balance_k_u_BackingField offset mismatch");
static_assert(offsetof(EventData, m_Volume_k_u_BackingField) == 0x34, "EventData.m_Volume_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
