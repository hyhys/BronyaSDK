#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMKAKFPOGDA_CTOR_OFFSET UNITYSDK_OFFSET(0x20048950)
#define OMKAKFPOGDA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20048960)
#define OMKAKFPOGDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20048FF0)
#define OMKAKFPOGDA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20048910)
#define OMKAKFPOGDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20048940)
#define OMKAKFPOGDA_CLONE_OFFSET UNITYSDK_OFFSET(0x200489A0)
#define OMKAKFPOGDA_KAPAPCJDGCK_OFFSET UNITYSDK_OFFSET(0x200489F0)
#define OMKAKFPOGDA_AHENLDGEOHF_OFFSET UNITYSDK_OFFSET(0x20048A00)
#define OMKAKFPOGDA_MBDMNCDJPDB_OFFSET UNITYSDK_OFFSET(0x20048A10)
#define OMKAKFPOGDA_PCJOGIAJHMF_OFFSET UNITYSDK_OFFSET(0x20048A20)
#define OMKAKFPOGDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x20048A30)
#define OMKAKFPOGDA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20048B10)
#define OMKAKFPOGDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20048BF0)
#define OMKAKFPOGDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20048C20)
#define OMKAKFPOGDA_WRITETO_OFFSET UNITYSDK_OFFSET(0x20048C80)
#define OMKAKFPOGDA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20048D90)
#define OMKAKFPOGDA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20048E30)
#define OMKAKFPOGDA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20048E70)

namespace offsets {
struct OMKAKFPOGDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36714u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MPFELJLKAFH = 0x18u;
    static constexpr ::std::size_t kField_JKDNNGJGOOP = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x76D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20048950u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20048960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20048FF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20048910u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20048940u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200489A0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KAPAPCJDGCK = 0x200489F0u;
    static constexpr ::std::uintptr_t kRva_AHENLDGEOHF = 0x20048A00u;
    static constexpr ::std::uintptr_t kRva_MBDMNCDJPDB = 0x20048A10u;
    static constexpr ::std::uintptr_t kRva_PCJOGIAJHMF = 0x20048A20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20048A30u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20048B10u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20048BF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20048C20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20048C80u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20048D90u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20048E30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20048E70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMKAKFPOGDA_TypeDefinitionIndex = 36714u;
#pragma pack(push, 1)
class OMKAKFPOGDA : public ::Il2CppObject {
public:
    using u_u_c = ::OMKAKFPOGDA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MPFELJLKAFH; // 0x18
    ::System::Boolean JKDNNGJGOOP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OMKAKFPOGDA_TypeDefinitionIndex, 0x76D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20048950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20048960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OMKAKFPOGDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20048FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20048910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20048940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OMKAKFPOGDA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200489A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OMKAKFPOGDA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMKAKFPOGDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OMKAKFPOGDA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OMKAKFPOGDA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KAPAPCJDGCK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAPAPCJDGCK { static constexpr ::std::uintptr_t rva = 0x200489F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAPAPCJDGCK"; using Fn = Fn_KAPAPCJDGCK; };
    ::System::Boolean KAPAPCJDGCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_KAPAPCJDGCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_KAPAPCJDGCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AHENLDGEOHF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AHENLDGEOHF { static constexpr ::std::uintptr_t rva = 0x20048A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHENLDGEOHF"; using Fn = Fn_AHENLDGEOHF; };
    ::System::Void AHENLDGEOHF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_AHENLDGEOHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_AHENLDGEOHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBDMNCDJPDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBDMNCDJPDB { static constexpr ::std::uintptr_t rva = 0x20048A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMNCDJPDB"; using Fn = Fn_MBDMNCDJPDB; };
    ::System::UInt32 MBDMNCDJPDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_MBDMNCDJPDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_MBDMNCDJPDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJOGIAJHMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCJOGIAJHMF { static constexpr ::std::uintptr_t rva = 0x20048A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJOGIAJHMF"; using Fn = Fn_PCJOGIAJHMF; };
    ::System::Void PCJOGIAJHMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_PCJOGIAJHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_PCJOGIAJHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20048A30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20048B10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OMKAKFPOGDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OMKAKFPOGDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20048BF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20048C20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20048C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20048D90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20048E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OMKAKFPOGDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMKAKFPOGDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OMKAKFPOGDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20048E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMKAKFPOGDA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMKAKFPOGDA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMKAKFPOGDA) == 0x20, "OMKAKFPOGDA size mismatch");
static_assert(offsetof(OMKAKFPOGDA, DHHIJOGAOFI) == 0x10, "OMKAKFPOGDA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OMKAKFPOGDA, MPFELJLKAFH) == 0x18, "OMKAKFPOGDA.MPFELJLKAFH offset mismatch");
static_assert(offsetof(OMKAKFPOGDA, JKDNNGJGOOP) == 0x1C, "OMKAKFPOGDA.JKDNNGJGOOP offset mismatch");
UNITYSDK_DIAG_POP
