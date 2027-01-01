#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBBHAKEHLEC_CTOR_OFFSET UNITYSDK_OFFSET(0x204E3FD0)
#define FBBHAKEHLEC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204E3FE0)
#define FBBHAKEHLEC_CCTOR_OFFSET UNITYSDK_OFFSET(0x204E45E0)
#define FBBHAKEHLEC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204E3F90)
#define FBBHAKEHLEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204E3FC0)
#define FBBHAKEHLEC_CLONE_OFFSET UNITYSDK_OFFSET(0x204E4010)
#define FBBHAKEHLEC_BIBPBCCNBMK_OFFSET UNITYSDK_OFFSET(0x204E4050)
#define FBBHAKEHLEC_OIEMAEFDBCB_OFFSET UNITYSDK_OFFSET(0x204E4060)
#define FBBHAKEHLEC_EQUALS_OFFSET UNITYSDK_OFFSET(0x204E4070)
#define FBBHAKEHLEC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204E4140)
#define FBBHAKEHLEC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204E42B0)
#define FBBHAKEHLEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204E42E0)
#define FBBHAKEHLEC_WRITETO_OFFSET UNITYSDK_OFFSET(0x204E4340)
#define FBBHAKEHLEC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204E43C0)
#define FBBHAKEHLEC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204E4450)
#define FBBHAKEHLEC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204E4480)

namespace offsets {
struct FBBHAKEHLEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BGMLGHECGBM = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x458D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204E3FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204E3FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204E45E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204E3F90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204E3FC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204E4010u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BIBPBCCNBMK = 0x204E4050u;
    static constexpr ::std::uintptr_t kRva_OIEMAEFDBCB = 0x204E4060u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204E4070u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204E4140u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204E42B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204E42E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204E4340u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204E43C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204E4450u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204E4480u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBBHAKEHLEC_TypeDefinitionIndex = 28018u;
#pragma pack(push, 1)
class FBBHAKEHLEC : public ::Il2CppObject {
public:
    using u_u_c = ::FBBHAKEHLEC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BGMLGHECGBM; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FBBHAKEHLEC_TypeDefinitionIndex, 0x458D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204E3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204E3FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FBBHAKEHLEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204E45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204E3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204E3FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FBBHAKEHLEC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204E4010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FBBHAKEHLEC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBBHAKEHLEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FBBHAKEHLEC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FBBHAKEHLEC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BIBPBCCNBMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIBPBCCNBMK { static constexpr ::std::uintptr_t rva = 0x204E4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBPBCCNBMK"; using Fn = Fn_BIBPBCCNBMK; };
    ::System::UInt32 BIBPBCCNBMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_BIBPBCCNBMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_BIBPBCCNBMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIEMAEFDBCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIEMAEFDBCB { static constexpr ::std::uintptr_t rva = 0x204E4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEMAEFDBCB"; using Fn = Fn_OIEMAEFDBCB; };
    ::System::Void OIEMAEFDBCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_OIEMAEFDBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_OIEMAEFDBCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204E4070u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204E4140u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FBBHAKEHLEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FBBHAKEHLEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204E42B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204E42E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204E4340u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204E43C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204E4450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FBBHAKEHLEC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBBHAKEHLEC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FBBHAKEHLEC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204E4480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBBHAKEHLEC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBBHAKEHLEC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBBHAKEHLEC) == 0x20, "FBBHAKEHLEC size mismatch");
static_assert(offsetof(FBBHAKEHLEC, DHHIJOGAOFI) == 0x10, "FBBHAKEHLEC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FBBHAKEHLEC, BGMLGHECGBM) == 0x18, "FBBHAKEHLEC.BGMLGHECGBM offset mismatch");
UNITYSDK_DIAG_POP
