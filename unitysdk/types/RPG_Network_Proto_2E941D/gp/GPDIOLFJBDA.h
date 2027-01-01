#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPDIOLFJBDA_CTOR_OFFSET UNITYSDK_OFFSET(0x206DA460)
#define GPDIOLFJBDA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x206DA470)
#define GPDIOLFJBDA_CCTOR_OFFSET UNITYSDK_OFFSET(0x206DAC50)
#define GPDIOLFJBDA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206DA420)
#define GPDIOLFJBDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x206DA450)
#define GPDIOLFJBDA_CLONE_OFFSET UNITYSDK_OFFSET(0x206DA4B0)
#define GPDIOLFJBDA_CPBLBPJOBMN_OFFSET UNITYSDK_OFFSET(0x206DA500)
#define GPDIOLFJBDA_IJFJCEOHDLE_OFFSET UNITYSDK_OFFSET(0x206DA510)
#define GPDIOLFJBDA_ENEJAIHHLDO_OFFSET UNITYSDK_OFFSET(0x206DA520)
#define GPDIOLFJBDA_BKJJOFBNEOI_OFFSET UNITYSDK_OFFSET(0x206DA530)
#define GPDIOLFJBDA_MBDMNCDJPDB_OFFSET UNITYSDK_OFFSET(0x206DA540)
#define GPDIOLFJBDA_PCJOGIAJHMF_OFFSET UNITYSDK_OFFSET(0x206DA550)
#define GPDIOLFJBDA_EQUALS_OFFSET UNITYSDK_OFFSET(0x206DA560)
#define GPDIOLFJBDA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206DA640)
#define GPDIOLFJBDA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206DA710)
#define GPDIOLFJBDA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x206DA740)
#define GPDIOLFJBDA_WRITETO_OFFSET UNITYSDK_OFFSET(0x206DA7A0)
#define GPDIOLFJBDA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206DA8D0)
#define GPDIOLFJBDA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206DAA60)
#define GPDIOLFJBDA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x206DAAB0)

namespace offsets {
struct GPDIOLFJBDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36704u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MPFELJLKAFH = 0x18u;
    static constexpr ::std::size_t kField_JCJAAAEGIIO = 0x1Cu;
    static constexpr ::std::size_t kField_KJAENGKDFJD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x8EE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x206DA460u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x206DA470u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x206DAC50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206DA420u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x206DA450u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x206DA4B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPBLBPJOBMN = 0x206DA500u;
    static constexpr ::std::uintptr_t kRva_IJFJCEOHDLE = 0x206DA510u;
    static constexpr ::std::uintptr_t kRva_ENEJAIHHLDO = 0x206DA520u;
    static constexpr ::std::uintptr_t kRva_BKJJOFBNEOI = 0x206DA530u;
    static constexpr ::std::uintptr_t kRva_MBDMNCDJPDB = 0x206DA540u;
    static constexpr ::std::uintptr_t kRva_PCJOGIAJHMF = 0x206DA550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x206DA560u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206DA640u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206DA710u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x206DA740u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206DA7A0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206DA8D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206DAA60u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x206DAAB0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDIOLFJBDA_TypeDefinitionIndex = 36704u;
#pragma pack(push, 1)
class GPDIOLFJBDA : public ::Il2CppObject {
public:
    using u_u_c = ::GPDIOLFJBDA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MPFELJLKAFH; // 0x18
    ::System::UInt32 JCJAAAEGIIO; // 0x1C
    ::System::UInt32 KJAENGKDFJD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GPDIOLFJBDA_TypeDefinitionIndex, 0x8EE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x206DA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x206DA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GPDIOLFJBDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x206DAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206DA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x206DA450u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GPDIOLFJBDA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x206DA4B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GPDIOLFJBDA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPDIOLFJBDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GPDIOLFJBDA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GPDIOLFJBDA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPBLBPJOBMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CPBLBPJOBMN { static constexpr ::std::uintptr_t rva = 0x206DA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPBLBPJOBMN"; using Fn = Fn_CPBLBPJOBMN; };
    ::System::UInt32 CPBLBPJOBMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CPBLBPJOBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CPBLBPJOBMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJFJCEOHDLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IJFJCEOHDLE { static constexpr ::std::uintptr_t rva = 0x206DA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJFJCEOHDLE"; using Fn = Fn_IJFJCEOHDLE; };
    ::System::Void IJFJCEOHDLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_IJFJCEOHDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_IJFJCEOHDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENEJAIHHLDO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENEJAIHHLDO { static constexpr ::std::uintptr_t rva = 0x206DA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEJAIHHLDO"; using Fn = Fn_ENEJAIHHLDO; };
    ::System::UInt32 ENEJAIHHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_ENEJAIHHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_ENEJAIHHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJJOFBNEOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKJJOFBNEOI { static constexpr ::std::uintptr_t rva = 0x206DA530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJJOFBNEOI"; using Fn = Fn_BKJJOFBNEOI; };
    ::System::Void BKJJOFBNEOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_BKJJOFBNEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_BKJJOFBNEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBDMNCDJPDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBDMNCDJPDB { static constexpr ::std::uintptr_t rva = 0x206DA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMNCDJPDB"; using Fn = Fn_MBDMNCDJPDB; };
    ::System::UInt32 MBDMNCDJPDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_MBDMNCDJPDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_MBDMNCDJPDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJOGIAJHMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCJOGIAJHMF { static constexpr ::std::uintptr_t rva = 0x206DA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJOGIAJHMF"; using Fn = Fn_PCJOGIAJHMF; };
    ::System::Void PCJOGIAJHMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_PCJOGIAJHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_PCJOGIAJHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x206DA560u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206DA640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GPDIOLFJBDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GPDIOLFJBDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206DA710u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x206DA740u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206DA7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206DA8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206DAA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GPDIOLFJBDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GPDIOLFJBDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GPDIOLFJBDA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x206DAAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDIOLFJBDA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDIOLFJBDA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDIOLFJBDA) == 0x28, "GPDIOLFJBDA size mismatch");
static_assert(offsetof(GPDIOLFJBDA, DHHIJOGAOFI) == 0x10, "GPDIOLFJBDA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GPDIOLFJBDA, MPFELJLKAFH) == 0x18, "GPDIOLFJBDA.MPFELJLKAFH offset mismatch");
static_assert(offsetof(GPDIOLFJBDA, JCJAAAEGIIO) == 0x1C, "GPDIOLFJBDA.JCJAAAEGIIO offset mismatch");
static_assert(offsetof(GPDIOLFJBDA, KJAENGKDFJD) == 0x20, "GPDIOLFJBDA.KJAENGKDFJD offset mismatch");
UNITYSDK_DIAG_POP
