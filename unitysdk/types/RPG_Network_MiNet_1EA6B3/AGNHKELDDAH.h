#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ip/IPEndPoint.h"

#define AGNHKELDDAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE43E30)
#define AGNHKELDDAH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FE43E80)
#define AGNHKELDDAH_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1FE43ED0)
#define AGNHKELDDAH_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1FE43F90)
#define AGNHKELDDAH_CREATE_OFFSET UNITYSDK_OFFSET(0x1FE43FA0)
#define AGNHKELDDAH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FE44090)
#define AGNHKELDDAH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FE44180)
#define AGNHKELDDAH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FE441A0)

namespace offsets {
struct AGNHKELDDAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45737u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKKGGLELKE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE43E30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FE43E80u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1FE43ED0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1FE43F90u;
    static constexpr int kSlot_Serialize = 5;
    static constexpr ::std::uintptr_t kRva_Create = 0x1FE43FA0u;
    static constexpr int kSlot_Create = 6;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FE44090u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FE44180u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FE441A0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGNHKELDDAH_TypeDefinitionIndex = 45737u;
#pragma pack(push, 1)
class AGNHKELDDAH : public ::System::Net::IPEndPoint {
public:
    ::System::Net::SocketAddress* OFKKGGLELKE; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE43E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FE43E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Net::IPAddress* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPAddress*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1FE43ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Net::IPEndPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IPEndPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Serialize = ::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1FE43F90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Net::SocketAddress* Serialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::SocketAddress* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_SERIALIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::SocketAddress* CallVirtual_Serialize() {
        return ::unitysdk::invoke_virtual<::System::Net::SocketAddress*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Create = ::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1FE43FA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Net::EndPoint* Create(::System::Net::SocketAddress* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, ::System::Net::SocketAddress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_CREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Net::EndPoint* CallVirtual_Create(::System::Net::SocketAddress* a1) {
        return ::unitysdk::invoke_virtual<::System::Net::EndPoint*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FE44090u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FE44180u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FE441A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGNHKELDDAH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGNHKELDDAH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGNHKELDDAH) == 0x28, "AGNHKELDDAH size mismatch");
static_assert(offsetof(AGNHKELDDAH, OFKKGGLELKE) == 0x20, "AGNHKELDDAH.OFKKGGLELKE offset mismatch");
UNITYSDK_DIAG_POP
