#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPBJOMBCAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEB5030)
#define BHPBJOMBCAD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEB5070)
#define BHPBJOMBCAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEB5A30)
#define BHPBJOMBCAD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEB4FF0)
#define BHPBJOMBCAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEB5020)
#define BHPBJOMBCAD_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEB5110)
#define BHPBJOMBCAD_NJJPJAAPLNF_OFFSET UNITYSDK_OFFSET(0x1FEB5140)
#define BHPBJOMBCAD_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x1FEB5150)
#define BHPBJOMBCAD_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x1FEB5160)
#define BHPBJOMBCAD_OOJEIPOEALG_OFFSET UNITYSDK_OFFSET(0x1FEB5170)
#define BHPBJOMBCAD_LHOBOHHKHKN_OFFSET UNITYSDK_OFFSET(0x1FEB5180)
#define BHPBJOMBCAD_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEB5190)
#define BHPBJOMBCAD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEB52D0)
#define BHPBJOMBCAD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEB5400)
#define BHPBJOMBCAD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEB5470)
#define BHPBJOMBCAD_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEB54D0)
#define BHPBJOMBCAD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEB5670)
#define BHPBJOMBCAD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEB57A0)
#define BHPBJOMBCAD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEB5850)

namespace offsets {
struct BHPBJOMBCAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35116u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIBJCELPBML = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x20u;
    static constexpr ::std::size_t kField_PEODDLFBOMA = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x24870u;
    static constexpr ::std::uint32_t kStatic_JLOMKHMIEGB = 0x24878u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEB5030u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEB5070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEB5A30u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEB4FF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEB5020u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEB5110u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NJJPJAAPLNF = 0x1FEB5140u;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x1FEB5150u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x1FEB5160u;
    static constexpr ::std::uintptr_t kRva_OOJEIPOEALG = 0x1FEB5170u;
    static constexpr ::std::uintptr_t kRva_LHOBOHHKHKN = 0x1FEB5180u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEB5190u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEB52D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEB5400u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEB5470u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEB54D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEB5670u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEB57A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEB5850u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPBJOMBCAD_TypeDefinitionIndex = 35116u;
#pragma pack(push, 1)
class BHPBJOMBCAD : public ::Il2CppObject {
public:
    using u_u_c = ::BHPBJOMBCAD__u_u_c;
    ::Il2CppObject* OIBJCELPBML; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 FLBKCMIIFFP; // 0x20
    ::System::Boolean PEODDLFBOMA; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHPBJOMBCAD_TypeDefinitionIndex, 0x24870u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JLOMKHMIEGB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHPBJOMBCAD_TypeDefinitionIndex, 0x24878u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEB5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEB5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BHPBJOMBCAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEB5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEB4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEB5020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BHPBJOMBCAD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEB5110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BHPBJOMBCAD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHPBJOMBCAD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BHPBJOMBCAD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BHPBJOMBCAD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NJJPJAAPLNF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NJJPJAAPLNF { static constexpr ::std::uintptr_t rva = 0x1FEB5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJPJAAPLNF"; using Fn = Fn_NJJPJAAPLNF; };
    ::Il2CppObject* NJJPJAAPLNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_NJJPJAAPLNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_NJJPJAAPLNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x1FEB5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x1FEB5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJEIPOEALG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOJEIPOEALG { static constexpr ::std::uintptr_t rva = 0x1FEB5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJEIPOEALG"; using Fn = Fn_OOJEIPOEALG; };
    ::System::Boolean OOJEIPOEALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_OOJEIPOEALG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_OOJEIPOEALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHOBOHHKHKN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHOBOHHKHKN { static constexpr ::std::uintptr_t rva = 0x1FEB5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOBOHHKHKN"; using Fn = Fn_LHOBOHHKHKN; };
    ::System::Void LHOBOHHKHKN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_LHOBOHHKHKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_LHOBOHHKHKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEB5190u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEB52D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BHPBJOMBCAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BHPBJOMBCAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEB5400u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEB5470u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEB54D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEB5670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEB57A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BHPBJOMBCAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHPBJOMBCAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BHPBJOMBCAD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEB5850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPBJOMBCAD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPBJOMBCAD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPBJOMBCAD) == 0x28, "BHPBJOMBCAD size mismatch");
static_assert(offsetof(BHPBJOMBCAD, OIBJCELPBML) == 0x10, "BHPBJOMBCAD.OIBJCELPBML offset mismatch");
static_assert(offsetof(BHPBJOMBCAD, DHHIJOGAOFI) == 0x18, "BHPBJOMBCAD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BHPBJOMBCAD, FLBKCMIIFFP) == 0x20, "BHPBJOMBCAD.FLBKCMIIFFP offset mismatch");
static_assert(offsetof(BHPBJOMBCAD, PEODDLFBOMA) == 0x24, "BHPBJOMBCAD.PEODDLFBOMA offset mismatch");
UNITYSDK_DIAG_POP
