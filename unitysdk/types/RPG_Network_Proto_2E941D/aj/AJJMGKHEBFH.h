#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJJMGKHEBFH_CTOR_OFFSET UNITYSDK_OFFSET(0x205492F0)
#define AJJMGKHEBFH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20549340)
#define AJJMGKHEBFH_CCTOR_OFFSET UNITYSDK_OFFSET(0x20549F10)
#define AJJMGKHEBFH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20549280)
#define AJJMGKHEBFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205492E0)
#define AJJMGKHEBFH_CLONE_OFFSET UNITYSDK_OFFSET(0x20549460)
#define AJJMGKHEBFH_EKFOBGFBHGP_OFFSET UNITYSDK_OFFSET(0x205494B0)
#define AJJMGKHEBFH_EJAJNNKCJEI_OFFSET UNITYSDK_OFFSET(0x205494C0)
#define AJJMGKHEBFH_JJPCHFDFGBJ_OFFSET UNITYSDK_OFFSET(0x205494D0)
#define AJJMGKHEBFH_EQUALS_OFFSET UNITYSDK_OFFSET(0x205494E0)
#define AJJMGKHEBFH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205496C0)
#define AJJMGKHEBFH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20549860)
#define AJJMGKHEBFH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20549970)
#define AJJMGKHEBFH_WRITETO_OFFSET UNITYSDK_OFFSET(0x205499D0)
#define AJJMGKHEBFH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20549AE0)
#define AJJMGKHEBFH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20549BC0)
#define AJJMGKHEBFH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20549CD0)

namespace offsets {
struct AJJMGKHEBFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EDDPICFEDDB = 0x18u;
    static constexpr ::std::size_t kField_ELAMKJFAIML = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2C080u;
    static constexpr ::std::uint32_t kStatic_HAIKNOLDMMF = 0x2C088u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205492F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20549340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20549F10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20549280u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205492E0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20549460u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EKFOBGFBHGP = 0x205494B0u;
    static constexpr ::std::uintptr_t kRva_EJAJNNKCJEI = 0x205494C0u;
    static constexpr ::std::uintptr_t kRva_JJPCHFDFGBJ = 0x205494D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205494E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205496C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20549860u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20549970u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205499D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20549AE0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20549BC0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20549CD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJMGKHEBFH_TypeDefinitionIndex = 29858u;
#pragma pack(push, 1)
class AJJMGKHEBFH : public ::Il2CppObject {
public:
    using u_u_c = ::AJJMGKHEBFH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EDDPICFEDDB; // 0x18
    ::COMJKPOMILA* ELAMKJFAIML; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AJJMGKHEBFH_TypeDefinitionIndex, 0x2C080u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HAIKNOLDMMF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AJJMGKHEBFH_TypeDefinitionIndex, 0x2C088u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205492F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20549340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AJJMGKHEBFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20549F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20549280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205492E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AJJMGKHEBFH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20549460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AJJMGKHEBFH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJJMGKHEBFH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AJJMGKHEBFH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AJJMGKHEBFH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EKFOBGFBHGP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EKFOBGFBHGP { static constexpr ::std::uintptr_t rva = 0x205494B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFOBGFBHGP"; using Fn = Fn_EKFOBGFBHGP; };
    ::Il2CppObject* EKFOBGFBHGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_EKFOBGFBHGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_EKFOBGFBHGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJAJNNKCJEI = ::COMJKPOMILA* (*)(void*, const ::MethodInfo*);
    struct Hook_EJAJNNKCJEI { static constexpr ::std::uintptr_t rva = 0x205494C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJAJNNKCJEI"; using Fn = Fn_EJAJNNKCJEI; };
    ::COMJKPOMILA* EJAJNNKCJEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_EJAJNNKCJEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COMJKPOMILA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_EJAJNNKCJEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJPCHFDFGBJ = ::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*);
    struct Hook_JJPCHFDFGBJ { static constexpr ::std::uintptr_t rva = 0x205494D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJPCHFDFGBJ"; using Fn = Fn_JJPCHFDFGBJ; };
    ::System::Void JJPCHFDFGBJ(::COMJKPOMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_JJPCHFDFGBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COMJKPOMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_JJPCHFDFGBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205494E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205496C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AJJMGKHEBFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AJJMGKHEBFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20549860u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20549970u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205499D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20549AE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20549BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AJJMGKHEBFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJJMGKHEBFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AJJMGKHEBFH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20549CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJMGKHEBFH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJMGKHEBFH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJMGKHEBFH) == 0x28, "AJJMGKHEBFH size mismatch");
static_assert(offsetof(AJJMGKHEBFH, DHHIJOGAOFI) == 0x10, "AJJMGKHEBFH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AJJMGKHEBFH, EDDPICFEDDB) == 0x18, "AJJMGKHEBFH.EDDPICFEDDB offset mismatch");
static_assert(offsetof(AJJMGKHEBFH, ELAMKJFAIML) == 0x20, "AJJMGKHEBFH.ELAMKJFAIML offset mismatch");
UNITYSDK_DIAG_POP
