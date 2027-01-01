#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ce/CEBJAAAIPDA.h"

#define ILGJBBFKLDP_CTOR_OFFSET UNITYSDK_OFFSET(0x2088C890)
#define ILGJBBFKLDP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2088C8A0)
#define ILGJBBFKLDP_CCTOR_OFFSET UNITYSDK_OFFSET(0x2088CFA0)
#define ILGJBBFKLDP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2088C850)
#define ILGJBBFKLDP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2088C880)
#define ILGJBBFKLDP_CLONE_OFFSET UNITYSDK_OFFSET(0x2088C8D0)
#define ILGJBBFKLDP_HICOOKBPHIO_OFFSET UNITYSDK_OFFSET(0x2088C920)
#define ILGJBBFKLDP_DMAJLABJKDF_OFFSET UNITYSDK_OFFSET(0x2088C930)
#define ILGJBBFKLDP_ENDJAMFEKDG_OFFSET UNITYSDK_OFFSET(0x2088C940)
#define ILGJBBFKLDP_JJHKFLMKNBP_OFFSET UNITYSDK_OFFSET(0x2088C950)
#define ILGJBBFKLDP_EQUALS_OFFSET UNITYSDK_OFFSET(0x2088C960)
#define ILGJBBFKLDP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2088CA40)
#define ILGJBBFKLDP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2088CB10)
#define ILGJBBFKLDP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2088CB40)
#define ILGJBBFKLDP_WRITETO_OFFSET UNITYSDK_OFFSET(0x2088CBA0)
#define ILGJBBFKLDP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2088CC90)
#define ILGJBBFKLDP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2088CDE0)
#define ILGJBBFKLDP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2088CE20)

namespace offsets {
struct ILGJBBFKLDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36742u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OEAHKANPNOM = 0x18u;
    static constexpr ::std::size_t kField_IHALENLCAKN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x3A840u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2088C890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2088C8A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2088CFA0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2088C850u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2088C880u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2088C8D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HICOOKBPHIO = 0x2088C920u;
    static constexpr ::std::uintptr_t kRva_DMAJLABJKDF = 0x2088C930u;
    static constexpr ::std::uintptr_t kRva_ENDJAMFEKDG = 0x2088C940u;
    static constexpr ::std::uintptr_t kRva_JJHKFLMKNBP = 0x2088C950u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2088C960u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2088CA40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2088CB10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2088CB40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2088CBA0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2088CC90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2088CDE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2088CE20u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGJBBFKLDP_TypeDefinitionIndex = 36742u;
#pragma pack(push, 1)
class ILGJBBFKLDP : public ::Il2CppObject {
public:
    using u_u_c = ::ILGJBBFKLDP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 OEAHKANPNOM; // 0x18
    ::CEBJAAAIPDA IHALENLCAKN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILGJBBFKLDP_TypeDefinitionIndex, 0x3A840u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2088C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2088C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::ILGJBBFKLDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2088CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2088C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2088C880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::ILGJBBFKLDP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2088C8D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::ILGJBBFKLDP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILGJBBFKLDP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ILGJBBFKLDP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::ILGJBBFKLDP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HICOOKBPHIO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HICOOKBPHIO { static constexpr ::std::uintptr_t rva = 0x2088C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICOOKBPHIO"; using Fn = Fn_HICOOKBPHIO; };
    ::System::UInt32 HICOOKBPHIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_HICOOKBPHIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_HICOOKBPHIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DMAJLABJKDF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DMAJLABJKDF { static constexpr ::std::uintptr_t rva = 0x2088C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMAJLABJKDF"; using Fn = Fn_DMAJLABJKDF; };
    ::System::Void DMAJLABJKDF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_DMAJLABJKDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_DMAJLABJKDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENDJAMFEKDG = ::CEBJAAAIPDA (*)(void*, const ::MethodInfo*);
    struct Hook_ENDJAMFEKDG { static constexpr ::std::uintptr_t rva = 0x2088C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENDJAMFEKDG"; using Fn = Fn_ENDJAMFEKDG; };
    ::CEBJAAAIPDA ENDJAMFEKDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_ENDJAMFEKDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CEBJAAAIPDA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_ENDJAMFEKDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJHKFLMKNBP = ::System::Void (*)(void*, ::CEBJAAAIPDA, const ::MethodInfo*);
    struct Hook_JJHKFLMKNBP { static constexpr ::std::uintptr_t rva = 0x2088C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHKFLMKNBP"; using Fn = Fn_JJHKFLMKNBP; };
    ::System::Void JJHKFLMKNBP(::CEBJAAAIPDA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_JJHKFLMKNBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEBJAAAIPDA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_JJHKFLMKNBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2088C960u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2088CA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::ILGJBBFKLDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::ILGJBBFKLDP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2088CB10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2088CB40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2088CBA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2088CC90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2088CDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::ILGJBBFKLDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILGJBBFKLDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::ILGJBBFKLDP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2088CE20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILGJBBFKLDP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILGJBBFKLDP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGJBBFKLDP) == 0x20, "ILGJBBFKLDP size mismatch");
static_assert(offsetof(ILGJBBFKLDP, DHHIJOGAOFI) == 0x10, "ILGJBBFKLDP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(ILGJBBFKLDP, OEAHKANPNOM) == 0x18, "ILGJBBFKLDP.OEAHKANPNOM offset mismatch");
static_assert(offsetof(ILGJBBFKLDP, IHALENLCAKN) == 0x1C, "ILGJBBFKLDP.IHALENLCAKN offset mismatch");
UNITYSDK_DIAG_POP
