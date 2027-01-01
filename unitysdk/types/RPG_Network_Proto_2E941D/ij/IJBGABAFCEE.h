#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJBGABAFCEE_CTOR_OFFSET UNITYSDK_OFFSET(0x2086D790)
#define IJBGABAFCEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2086D7E0)
#define IJBGABAFCEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2086DFC0)
#define IJBGABAFCEE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2086D750)
#define IJBGABAFCEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2086D780)
#define IJBGABAFCEE_CLONE_OFFSET UNITYSDK_OFFSET(0x2086D870)
#define IJBGABAFCEE_FOIHDAHHBKJ_OFFSET UNITYSDK_OFFSET(0x2086D8A0)
#define IJBGABAFCEE_CNKPDNMEFKD_OFFSET UNITYSDK_OFFSET(0x2086D8B0)
#define IJBGABAFCEE_CLPBIKLGHPG_OFFSET UNITYSDK_OFFSET(0x2086D8C0)
#define IJBGABAFCEE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2086D8D0)
#define IJBGABAFCEE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2086D9D0)
#define IJBGABAFCEE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2086DAD0)
#define IJBGABAFCEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2086DBD0)
#define IJBGABAFCEE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2086DC30)
#define IJBGABAFCEE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2086DD40)
#define IJBGABAFCEE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2086DDB0)
#define IJBGABAFCEE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2086DE00)

namespace offsets {
struct IJBGABAFCEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30345u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMCBFKPHMCC = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BDPHPGFFFDM = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x36BA0u;
    static constexpr ::std::uint32_t kStatic_FHONEDIAILF = 0x36BA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2086D790u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2086D7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2086DFC0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2086D750u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2086D780u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2086D870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FOIHDAHHBKJ = 0x2086D8A0u;
    static constexpr ::std::uintptr_t kRva_CNKPDNMEFKD = 0x2086D8B0u;
    static constexpr ::std::uintptr_t kRva_CLPBIKLGHPG = 0x2086D8C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2086D8D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2086D9D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2086DAD0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2086DBD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2086DC30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2086DD40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2086DDB0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2086DE00u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJBGABAFCEE_TypeDefinitionIndex = 30345u;
#pragma pack(push, 1)
class IJBGABAFCEE : public ::Il2CppObject {
public:
    using u_u_c = ::IJBGABAFCEE__u_u_c;
    ::Il2CppObject* GMCBFKPHMCC; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean BDPHPGFFFDM; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJBGABAFCEE_TypeDefinitionIndex, 0x36BA0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_FHONEDIAILF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IJBGABAFCEE_TypeDefinitionIndex, 0x36BA8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2086D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2086D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IJBGABAFCEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2086DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2086D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2086D780u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IJBGABAFCEE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2086D870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IJBGABAFCEE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJBGABAFCEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IJBGABAFCEE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IJBGABAFCEE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FOIHDAHHBKJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOIHDAHHBKJ { static constexpr ::std::uintptr_t rva = 0x2086D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOIHDAHHBKJ"; using Fn = Fn_FOIHDAHHBKJ; };
    ::System::Boolean FOIHDAHHBKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_FOIHDAHHBKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_FOIHDAHHBKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNKPDNMEFKD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNKPDNMEFKD { static constexpr ::std::uintptr_t rva = 0x2086D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNKPDNMEFKD"; using Fn = Fn_CNKPDNMEFKD; };
    ::System::Void CNKPDNMEFKD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CNKPDNMEFKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CNKPDNMEFKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLPBIKLGHPG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CLPBIKLGHPG { static constexpr ::std::uintptr_t rva = 0x2086D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPBIKLGHPG"; using Fn = Fn_CLPBIKLGHPG; };
    ::Il2CppObject* CLPBIKLGHPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CLPBIKLGHPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CLPBIKLGHPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2086D8D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2086D9D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IJBGABAFCEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IJBGABAFCEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2086DAD0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2086DBD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2086DC30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2086DD40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2086DDB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IJBGABAFCEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJBGABAFCEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IJBGABAFCEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2086DE00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGABAFCEE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGABAFCEE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJBGABAFCEE) == 0x28, "IJBGABAFCEE size mismatch");
static_assert(offsetof(IJBGABAFCEE, GMCBFKPHMCC) == 0x10, "IJBGABAFCEE.GMCBFKPHMCC offset mismatch");
static_assert(offsetof(IJBGABAFCEE, DHHIJOGAOFI) == 0x18, "IJBGABAFCEE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IJBGABAFCEE, BDPHPGFFFDM) == 0x20, "IJBGABAFCEE.BDPHPGFFFDM offset mismatch");
UNITYSDK_DIAG_POP
