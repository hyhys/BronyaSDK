#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGEAOCGDCHD_CTOR_OFFSET UNITYSDK_OFFSET(0x20744FF0)
#define HGEAOCGDCHD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20745040)
#define HGEAOCGDCHD_CCTOR_OFFSET UNITYSDK_OFFSET(0x20745B60)
#define HGEAOCGDCHD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20744F80)
#define HGEAOCGDCHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20744FE0)
#define HGEAOCGDCHD_CLONE_OFFSET UNITYSDK_OFFSET(0x20745140)
#define HGEAOCGDCHD_FEPGNGDIACL_OFFSET UNITYSDK_OFFSET(0x20745190)
#define HGEAOCGDCHD_LALCJKIIEBL_OFFSET UNITYSDK_OFFSET(0x207451A0)
#define HGEAOCGDCHD_DJGDBLNGHPJ_OFFSET UNITYSDK_OFFSET(0x207451B0)
#define HGEAOCGDCHD_EQUALS_OFFSET UNITYSDK_OFFSET(0x207451C0)
#define HGEAOCGDCHD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x207453A0)
#define HGEAOCGDCHD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20745540)
#define HGEAOCGDCHD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20745660)
#define HGEAOCGDCHD_WRITETO_OFFSET UNITYSDK_OFFSET(0x207456C0)
#define HGEAOCGDCHD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x207457C0)
#define HGEAOCGDCHD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207458A0)
#define HGEAOCGDCHD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20745970)

namespace offsets {
struct HGEAOCGDCHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30490u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEKBBJKMBNH = 0x10u;
    static constexpr ::std::size_t kField_DGGAPDHMFCO = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x19AB0u;
    static constexpr ::std::uint32_t kStatic_GIDFDIIEBPP = 0x19AB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20744FF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20745040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20745B60u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20744F80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20744FE0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20745140u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FEPGNGDIACL = 0x20745190u;
    static constexpr ::std::uintptr_t kRva_LALCJKIIEBL = 0x207451A0u;
    static constexpr ::std::uintptr_t kRva_DJGDBLNGHPJ = 0x207451B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207451C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x207453A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20745540u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20745660u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207456C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x207457C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207458A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20745970u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGEAOCGDCHD_TypeDefinitionIndex = 30490u;
#pragma pack(push, 1)
class HGEAOCGDCHD : public ::Il2CppObject {
public:
    using u_u_c = ::HGEAOCGDCHD__u_u_c;
    ::GEPAFBJBGBH* CEKBBJKMBNH; // 0x10
    ::Il2CppObject* DGGAPDHMFCO; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HGEAOCGDCHD_TypeDefinitionIndex, 0x19AB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_GIDFDIIEBPP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HGEAOCGDCHD_TypeDefinitionIndex, 0x19AB8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20744FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20745040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HGEAOCGDCHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20745B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20744F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20744FE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HGEAOCGDCHD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20745140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HGEAOCGDCHD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HGEAOCGDCHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HGEAOCGDCHD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HGEAOCGDCHD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FEPGNGDIACL = ::GEPAFBJBGBH* (*)(void*, const ::MethodInfo*);
    struct Hook_FEPGNGDIACL { static constexpr ::std::uintptr_t rva = 0x20745190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEPGNGDIACL"; using Fn = Fn_FEPGNGDIACL; };
    ::GEPAFBJBGBH* FEPGNGDIACL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_FEPGNGDIACL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEPAFBJBGBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_FEPGNGDIACL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LALCJKIIEBL = ::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*);
    struct Hook_LALCJKIIEBL { static constexpr ::std::uintptr_t rva = 0x207451A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LALCJKIIEBL"; using Fn = Fn_LALCJKIIEBL; };
    ::System::Void LALCJKIIEBL(::GEPAFBJBGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_LALCJKIIEBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEPAFBJBGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_LALCJKIIEBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJGDBLNGHPJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DJGDBLNGHPJ { static constexpr ::std::uintptr_t rva = 0x207451B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGDBLNGHPJ"; using Fn = Fn_DJGDBLNGHPJ; };
    ::Il2CppObject* DJGDBLNGHPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_DJGDBLNGHPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_DJGDBLNGHPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207451C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x207453A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HGEAOCGDCHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HGEAOCGDCHD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20745540u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20745660u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207456C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x207457C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207458A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HGEAOCGDCHD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEAOCGDCHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HGEAOCGDCHD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20745970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGEAOCGDCHD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGEAOCGDCHD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGEAOCGDCHD) == 0x28, "HGEAOCGDCHD size mismatch");
static_assert(offsetof(HGEAOCGDCHD, CEKBBJKMBNH) == 0x10, "HGEAOCGDCHD.CEKBBJKMBNH offset mismatch");
static_assert(offsetof(HGEAOCGDCHD, DGGAPDHMFCO) == 0x18, "HGEAOCGDCHD.DGGAPDHMFCO offset mismatch");
static_assert(offsetof(HGEAOCGDCHD, DHHIJOGAOFI) == 0x20, "HGEAOCGDCHD.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
