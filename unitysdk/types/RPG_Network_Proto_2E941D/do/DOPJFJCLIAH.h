#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOPJFJCLIAH_CTOR_OFFSET UNITYSDK_OFFSET(0x203B6400)
#define DOPJFJCLIAH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203B6410)
#define DOPJFJCLIAH_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B6AE0)
#define DOPJFJCLIAH_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203B6390)
#define DOPJFJCLIAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203B63F0)
#define DOPJFJCLIAH_CLONE_OFFSET UNITYSDK_OFFSET(0x203B6450)
#define DOPJFJCLIAH_COBLHEMOKML_OFFSET UNITYSDK_OFFSET(0x203B64D0)
#define DOPJFJCLIAH_ACHJDFFEIKC_OFFSET UNITYSDK_OFFSET(0x203B64E0)
#define DOPJFJCLIAH_JDKCFLONPCE_OFFSET UNITYSDK_OFFSET(0x203B64F0)
#define DOPJFJCLIAH_PJAAEPHOOJL_OFFSET UNITYSDK_OFFSET(0x203B6500)
#define DOPJFJCLIAH_EQUALS_OFFSET UNITYSDK_OFFSET(0x203B6510)
#define DOPJFJCLIAH_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203B6630)
#define DOPJFJCLIAH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203B6720)
#define DOPJFJCLIAH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203B6750)
#define DOPJFJCLIAH_WRITETO_OFFSET UNITYSDK_OFFSET(0x203B67B0)
#define DOPJFJCLIAH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203B68F0)
#define DOPJFJCLIAH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203B6920)
#define DOPJFJCLIAH_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203B6960)

namespace offsets {
struct DOPJFJCLIAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26839u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KCIAHKNIDIB = 0x18u;
    static constexpr ::std::size_t kField_EEPAGJPCBPP = 0x19u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203B6400u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203B6410u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203B6AE0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203B6390u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203B63F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203B6450u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_COBLHEMOKML = 0x203B64D0u;
    static constexpr ::std::uintptr_t kRva_ACHJDFFEIKC = 0x203B64E0u;
    static constexpr ::std::uintptr_t kRva_JDKCFLONPCE = 0x203B64F0u;
    static constexpr ::std::uintptr_t kRva_PJAAEPHOOJL = 0x203B6500u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203B6510u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203B6630u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203B6720u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203B6750u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203B67B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203B68F0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203B6920u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203B6960u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOPJFJCLIAH_TypeDefinitionIndex = 26839u;
#pragma pack(push, 1)
class DOPJFJCLIAH : public ::Il2CppObject {
public:
    using u_u_c = ::DOPJFJCLIAH__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean KCIAHKNIDIB; // 0x18
    ::System::Boolean EEPAGJPCBPP; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DOPJFJCLIAH_TypeDefinitionIndex, 0x25C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203B6400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203B6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DOPJFJCLIAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203B6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203B6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203B63F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DOPJFJCLIAH* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203B6450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DOPJFJCLIAH* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DOPJFJCLIAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DOPJFJCLIAH* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DOPJFJCLIAH*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_COBLHEMOKML = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_COBLHEMOKML { static constexpr ::std::uintptr_t rva = 0x203B64D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COBLHEMOKML"; using Fn = Fn_COBLHEMOKML; };
    ::System::Boolean COBLHEMOKML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_COBLHEMOKML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_COBLHEMOKML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACHJDFFEIKC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ACHJDFFEIKC { static constexpr ::std::uintptr_t rva = 0x203B64E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHJDFFEIKC"; using Fn = Fn_ACHJDFFEIKC; };
    ::System::Void ACHJDFFEIKC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_ACHJDFFEIKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_ACHJDFFEIKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDKCFLONPCE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCFLONPCE { static constexpr ::std::uintptr_t rva = 0x203B64F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCFLONPCE"; using Fn = Fn_JDKCFLONPCE; };
    ::System::Boolean JDKCFLONPCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_JDKCFLONPCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_JDKCFLONPCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PJAAEPHOOJL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PJAAEPHOOJL { static constexpr ::std::uintptr_t rva = 0x203B6500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJAAEPHOOJL"; using Fn = Fn_PJAAEPHOOJL; };
    ::System::Void PJAAEPHOOJL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_PJAAEPHOOJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_PJAAEPHOOJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203B6510u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203B6630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DOPJFJCLIAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DOPJFJCLIAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203B6720u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203B6750u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203B67B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203B68F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203B6920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DOPJFJCLIAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOPJFJCLIAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DOPJFJCLIAH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203B6960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOPJFJCLIAH_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOPJFJCLIAH_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOPJFJCLIAH) == 0x20, "DOPJFJCLIAH size mismatch");
static_assert(offsetof(DOPJFJCLIAH, DHHIJOGAOFI) == 0x10, "DOPJFJCLIAH.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DOPJFJCLIAH, KCIAHKNIDIB) == 0x18, "DOPJFJCLIAH.KCIAHKNIDIB offset mismatch");
static_assert(offsetof(DOPJFJCLIAH, EEPAGJPCBPP) == 0x19, "DOPJFJCLIAH.EEPAGJPCBPP offset mismatch");
UNITYSDK_DIAG_POP
