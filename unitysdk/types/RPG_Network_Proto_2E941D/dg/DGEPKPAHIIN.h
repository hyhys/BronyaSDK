#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGEPKPAHIIN_CTOR_OFFSET UNITYSDK_OFFSET(0x20354E20)
#define DGEPKPAHIIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20354E30)
#define DGEPKPAHIIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20355890)
#define DGEPKPAHIIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20354DE0)
#define DGEPKPAHIIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20354E10)
#define DGEPKPAHIIN_CLONE_OFFSET UNITYSDK_OFFSET(0x20354EA0)
#define DGEPKPAHIIN_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x20354F20)
#define DGEPKPAHIIN_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x20354F30)
#define DGEPKPAHIIN_KHEHIJFJMIH_OFFSET UNITYSDK_OFFSET(0x20354F40)
#define DGEPKPAHIIN_IFMBKPGIIOJ_OFFSET UNITYSDK_OFFSET(0x20354F50)
#define DGEPKPAHIIN_DPKOHJLBEBB_OFFSET UNITYSDK_OFFSET(0x20354F60)
#define DGEPKPAHIIN_IJPLICKGMHC_OFFSET UNITYSDK_OFFSET(0x20354F70)
#define DGEPKPAHIIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20354F80)
#define DGEPKPAHIIN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20355110)
#define DGEPKPAHIIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203552A0)
#define DGEPKPAHIIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20355330)
#define DGEPKPAHIIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20355390)
#define DGEPKPAHIIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203554D0)
#define DGEPKPAHIIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20355610)
#define DGEPKPAHIIN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203556B0)

namespace offsets {
struct DGEPKPAHIIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31547u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JEDJCPJBEOM = 0x18u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x20u;
    static constexpr ::std::size_t kField_OEIJJLNNBHF = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1AAD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20354E20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20354E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20355890u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20354DE0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20354E10u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20354EA0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x20354F20u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x20354F30u;
    static constexpr ::std::uintptr_t kRva_KHEHIJFJMIH = 0x20354F40u;
    static constexpr ::std::uintptr_t kRva_IFMBKPGIIOJ = 0x20354F50u;
    static constexpr ::std::uintptr_t kRva_DPKOHJLBEBB = 0x20354F60u;
    static constexpr ::std::uintptr_t kRva_IJPLICKGMHC = 0x20354F70u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20354F80u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20355110u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203552A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20355330u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20355390u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203554D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20355610u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203556B0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGEPKPAHIIN_TypeDefinitionIndex = 31547u;
#pragma pack(push, 1)
class DGEPKPAHIIN : public ::Il2CppObject {
public:
    using u_u_c = ::DGEPKPAHIIN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Proto::ItemList* JEDJCPJBEOM; // 0x18
    ::System::UInt32 NAEACGPKNNH; // 0x20
    ::System::UInt32 OEIJJLNNBHF; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DGEPKPAHIIN_TypeDefinitionIndex, 0x1AAD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20354E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20354E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DGEPKPAHIIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20355890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20354DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20354E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DGEPKPAHIIN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20354EA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DGEPKPAHIIN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGEPKPAHIIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DGEPKPAHIIN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DGEPKPAHIIN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x20354F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x20354F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHEHIJFJMIH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHEHIJFJMIH { static constexpr ::std::uintptr_t rva = 0x20354F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHEHIJFJMIH"; using Fn = Fn_KHEHIJFJMIH; };
    ::System::UInt32 KHEHIJFJMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_KHEHIJFJMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_KHEHIJFJMIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFMBKPGIIOJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFMBKPGIIOJ { static constexpr ::std::uintptr_t rva = 0x20354F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFMBKPGIIOJ"; using Fn = Fn_IFMBKPGIIOJ; };
    ::System::Void IFMBKPGIIOJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_IFMBKPGIIOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_IFMBKPGIIOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPKOHJLBEBB = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_DPKOHJLBEBB { static constexpr ::std::uintptr_t rva = 0x20354F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKOHJLBEBB"; using Fn = Fn_DPKOHJLBEBB; };
    ::Proto::ItemList* DPKOHJLBEBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_DPKOHJLBEBB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_DPKOHJLBEBB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJPLICKGMHC = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_IJPLICKGMHC { static constexpr ::std::uintptr_t rva = 0x20354F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJPLICKGMHC"; using Fn = Fn_IJPLICKGMHC; };
    ::System::Void IJPLICKGMHC(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_IJPLICKGMHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_IJPLICKGMHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20354F80u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20355110u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DGEPKPAHIIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DGEPKPAHIIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203552A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20355330u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20355390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203554D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20355610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DGEPKPAHIIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPKPAHIIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DGEPKPAHIIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203556B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGEPKPAHIIN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGEPKPAHIIN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGEPKPAHIIN) == 0x28, "DGEPKPAHIIN size mismatch");
static_assert(offsetof(DGEPKPAHIIN, DHHIJOGAOFI) == 0x10, "DGEPKPAHIIN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DGEPKPAHIIN, JEDJCPJBEOM) == 0x18, "DGEPKPAHIIN.JEDJCPJBEOM offset mismatch");
static_assert(offsetof(DGEPKPAHIIN, NAEACGPKNNH) == 0x20, "DGEPKPAHIIN.NAEACGPKNNH offset mismatch");
static_assert(offsetof(DGEPKPAHIIN, OEIJJLNNBHF) == 0x24, "DGEPKPAHIIN.OEIJJLNNBHF offset mismatch");
UNITYSDK_DIAG_POP
