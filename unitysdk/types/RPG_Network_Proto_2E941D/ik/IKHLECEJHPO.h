#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKHLECEJHPO_CTOR_OFFSET UNITYSDK_OFFSET(0x2087F0E0)
#define IKHLECEJHPO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2087F0F0)
#define IKHLECEJHPO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2087F7A0)
#define IKHLECEJHPO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2087F0A0)
#define IKHLECEJHPO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2087F0D0)
#define IKHLECEJHPO_CLONE_OFFSET UNITYSDK_OFFSET(0x2087F120)
#define IKHLECEJHPO_CBJJEJPONHM_OFFSET UNITYSDK_OFFSET(0x2087F170)
#define IKHLECEJHPO_MGDOANFEAGB_OFFSET UNITYSDK_OFFSET(0x2087F180)
#define IKHLECEJHPO_IAMIMICDECJ_OFFSET UNITYSDK_OFFSET(0x2087F190)
#define IKHLECEJHPO_IDHNGMHEECK_OFFSET UNITYSDK_OFFSET(0x2087F1A0)
#define IKHLECEJHPO_EQUALS_OFFSET UNITYSDK_OFFSET(0x2087F1B0)
#define IKHLECEJHPO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2087F290)
#define IKHLECEJHPO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2087F360)
#define IKHLECEJHPO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2087F390)
#define IKHLECEJHPO_WRITETO_OFFSET UNITYSDK_OFFSET(0x2087F3F0)
#define IKHLECEJHPO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2087F4D0)
#define IKHLECEJHPO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2087F5E0)
#define IKHLECEJHPO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2087F620)

namespace offsets {
struct IKHLECEJHPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32335u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_COLMGIKDBCF = 0x18u;
    static constexpr ::std::size_t kField_BBFIDKMHBJA = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x39250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2087F0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2087F0F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2087F7A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2087F0A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2087F0D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2087F120u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CBJJEJPONHM = 0x2087F170u;
    static constexpr ::std::uintptr_t kRva_MGDOANFEAGB = 0x2087F180u;
    static constexpr ::std::uintptr_t kRva_IAMIMICDECJ = 0x2087F190u;
    static constexpr ::std::uintptr_t kRva_IDHNGMHEECK = 0x2087F1A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2087F1B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2087F290u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2087F360u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2087F390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2087F3F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2087F4D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2087F5E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2087F620u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHLECEJHPO_TypeDefinitionIndex = 32335u;
#pragma pack(push, 1)
class IKHLECEJHPO : public ::Il2CppObject {
public:
    using u_u_c = ::IKHLECEJHPO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 COLMGIKDBCF; // 0x18
    ::System::UInt32 BBFIDKMHBJA; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IKHLECEJHPO_TypeDefinitionIndex, 0x39250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2087F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2087F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IKHLECEJHPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2087F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2087F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2087F0D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IKHLECEJHPO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2087F120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IKHLECEJHPO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKHLECEJHPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IKHLECEJHPO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IKHLECEJHPO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CBJJEJPONHM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CBJJEJPONHM { static constexpr ::std::uintptr_t rva = 0x2087F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJJEJPONHM"; using Fn = Fn_CBJJEJPONHM; };
    ::System::UInt32 CBJJEJPONHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CBJJEJPONHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CBJJEJPONHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGDOANFEAGB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MGDOANFEAGB { static constexpr ::std::uintptr_t rva = 0x2087F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDOANFEAGB"; using Fn = Fn_MGDOANFEAGB; };
    ::System::Void MGDOANFEAGB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_MGDOANFEAGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_MGDOANFEAGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMIMICDECJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAMIMICDECJ { static constexpr ::std::uintptr_t rva = 0x2087F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMIMICDECJ"; using Fn = Fn_IAMIMICDECJ; };
    ::System::UInt32 IAMIMICDECJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_IAMIMICDECJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_IAMIMICDECJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDHNGMHEECK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IDHNGMHEECK { static constexpr ::std::uintptr_t rva = 0x2087F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDHNGMHEECK"; using Fn = Fn_IDHNGMHEECK; };
    ::System::Void IDHNGMHEECK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_IDHNGMHEECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_IDHNGMHEECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2087F1B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2087F290u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IKHLECEJHPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IKHLECEJHPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2087F360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2087F390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2087F3F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2087F4D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2087F5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IKHLECEJHPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKHLECEJHPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IKHLECEJHPO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2087F620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKHLECEJHPO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKHLECEJHPO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHLECEJHPO) == 0x20, "IKHLECEJHPO size mismatch");
static_assert(offsetof(IKHLECEJHPO, DHHIJOGAOFI) == 0x10, "IKHLECEJHPO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IKHLECEJHPO, COLMGIKDBCF) == 0x18, "IKHLECEJHPO.COLMGIKDBCF offset mismatch");
static_assert(offsetof(IKHLECEJHPO, BBFIDKMHBJA) == 0x1C, "IKHLECEJHPO.BBFIDKMHBJA offset mismatch");
UNITYSDK_DIAG_POP
