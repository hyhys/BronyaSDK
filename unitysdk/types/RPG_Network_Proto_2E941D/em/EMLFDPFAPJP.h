#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMLFDPFAPJP_CTOR_OFFSET UNITYSDK_OFFSET(0x2049A140)
#define EMLFDPFAPJP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2049A150)
#define EMLFDPFAPJP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2049A850)
#define EMLFDPFAPJP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2049A0D0)
#define EMLFDPFAPJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2049A130)
#define EMLFDPFAPJP_CLONE_OFFSET UNITYSDK_OFFSET(0x2049A180)
#define EMLFDPFAPJP_HPPFMFIFIJP_OFFSET UNITYSDK_OFFSET(0x2049A1F0)
#define EMLFDPFAPJP_ALBICONJECC_OFFSET UNITYSDK_OFFSET(0x2049A200)
#define EMLFDPFAPJP_CFIPANKADNN_OFFSET UNITYSDK_OFFSET(0x2049A210)
#define EMLFDPFAPJP_CKHDOJOKAOF_OFFSET UNITYSDK_OFFSET(0x2049A220)
#define EMLFDPFAPJP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2049A230)
#define EMLFDPFAPJP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2049A340)
#define EMLFDPFAPJP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2049A410)
#define EMLFDPFAPJP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2049A440)
#define EMLFDPFAPJP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2049A4A0)
#define EMLFDPFAPJP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2049A580)
#define EMLFDPFAPJP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2049A690)
#define EMLFDPFAPJP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2049A6D0)

namespace offsets {
struct EMLFDPFAPJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OGIFDMKHACL = 0x18u;
    static constexpr ::std::size_t kField_BDNIBEINELD = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3CB60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2049A140u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2049A150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2049A850u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2049A0D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2049A130u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2049A180u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HPPFMFIFIJP = 0x2049A1F0u;
    static constexpr ::std::uintptr_t kRva_ALBICONJECC = 0x2049A200u;
    static constexpr ::std::uintptr_t kRva_CFIPANKADNN = 0x2049A210u;
    static constexpr ::std::uintptr_t kRva_CKHDOJOKAOF = 0x2049A220u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2049A230u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2049A340u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2049A410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2049A440u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2049A4A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2049A580u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2049A690u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2049A6D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMLFDPFAPJP_TypeDefinitionIndex = 26708u;
#pragma pack(push, 1)
class EMLFDPFAPJP : public ::Il2CppObject {
public:
    using u_u_c = ::EMLFDPFAPJP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OGIFDMKHACL; // 0x18
    ::System::UInt32 BDNIBEINELD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EMLFDPFAPJP_TypeDefinitionIndex, 0x3CB60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2049A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2049A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EMLFDPFAPJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2049A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2049A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2049A130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EMLFDPFAPJP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2049A180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EMLFDPFAPJP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMLFDPFAPJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMLFDPFAPJP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EMLFDPFAPJP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HPPFMFIFIJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPPFMFIFIJP { static constexpr ::std::uintptr_t rva = 0x2049A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPPFMFIFIJP"; using Fn = Fn_HPPFMFIFIJP; };
    ::System::UInt32 HPPFMFIFIJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_HPPFMFIFIJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_HPPFMFIFIJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALBICONJECC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ALBICONJECC { static constexpr ::std::uintptr_t rva = 0x2049A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALBICONJECC"; using Fn = Fn_ALBICONJECC; };
    ::System::Void ALBICONJECC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_ALBICONJECC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_ALBICONJECC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFIPANKADNN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CFIPANKADNN { static constexpr ::std::uintptr_t rva = 0x2049A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIPANKADNN"; using Fn = Fn_CFIPANKADNN; };
    ::System::UInt32 CFIPANKADNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CFIPANKADNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CFIPANKADNN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKHDOJOKAOF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKHDOJOKAOF { static constexpr ::std::uintptr_t rva = 0x2049A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKHDOJOKAOF"; using Fn = Fn_CKHDOJOKAOF; };
    ::System::Void CKHDOJOKAOF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CKHDOJOKAOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CKHDOJOKAOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2049A230u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2049A340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EMLFDPFAPJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EMLFDPFAPJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2049A410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2049A440u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2049A4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2049A580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2049A690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EMLFDPFAPJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMLFDPFAPJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EMLFDPFAPJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2049A6D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMLFDPFAPJP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMLFDPFAPJP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMLFDPFAPJP) == 0x20, "EMLFDPFAPJP size mismatch");
static_assert(offsetof(EMLFDPFAPJP, DHHIJOGAOFI) == 0x10, "EMLFDPFAPJP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EMLFDPFAPJP, OGIFDMKHACL) == 0x18, "EMLFDPFAPJP.OGIFDMKHACL offset mismatch");
static_assert(offsetof(EMLFDPFAPJP, BDNIBEINELD) == 0x1C, "EMLFDPFAPJP.BDNIBEINELD offset mismatch");
UNITYSDK_DIAG_POP
