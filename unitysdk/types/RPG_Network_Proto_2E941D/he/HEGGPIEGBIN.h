#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGGPIEGBIN_CTOR_OFFSET UNITYSDK_OFFSET(0x207270C0)
#define HEGGPIEGBIN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x207270D0)
#define HEGGPIEGBIN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20727870)
#define HEGGPIEGBIN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20727050)
#define HEGGPIEGBIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x207270B0)
#define HEGGPIEGBIN_CLONE_OFFSET UNITYSDK_OFFSET(0x20727110)
#define HEGGPIEGBIN_EIOMMLPIAKP_OFFSET UNITYSDK_OFFSET(0x20727190)
#define HEGGPIEGBIN_GEMDLCGEPMD_OFFSET UNITYSDK_OFFSET(0x207271A0)
#define HEGGPIEGBIN_AHDMAMMBDIC_OFFSET UNITYSDK_OFFSET(0x207271B0)
#define HEGGPIEGBIN_CJCOLPJIACP_OFFSET UNITYSDK_OFFSET(0x207271C0)
#define HEGGPIEGBIN_DIPFOJPJHHF_OFFSET UNITYSDK_OFFSET(0x207271D0)
#define HEGGPIEGBIN_HMPOGIDCDGA_OFFSET UNITYSDK_OFFSET(0x207271E0)
#define HEGGPIEGBIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x207271F0)
#define HEGGPIEGBIN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20727280)
#define HEGGPIEGBIN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20727360)
#define HEGGPIEGBIN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20727390)
#define HEGGPIEGBIN_WRITETO_OFFSET UNITYSDK_OFFSET(0x207273F0)
#define HEGGPIEGBIN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20727560)
#define HEGGPIEGBIN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20727680)
#define HEGGPIEGBIN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207276D0)

namespace offsets {
struct HEGGPIEGBIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GEMFJILOPLL = 0x18u;
    static constexpr ::std::size_t kField_DHMADBLCKKD = 0x1Cu;
    static constexpr ::std::size_t kField_PKMHKMFBAFH = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x11F50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x207270C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x207270D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20727870u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20727050u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x207270B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20727110u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EIOMMLPIAKP = 0x20727190u;
    static constexpr ::std::uintptr_t kRva_GEMDLCGEPMD = 0x207271A0u;
    static constexpr ::std::uintptr_t kRva_AHDMAMMBDIC = 0x207271B0u;
    static constexpr ::std::uintptr_t kRva_CJCOLPJIACP = 0x207271C0u;
    static constexpr ::std::uintptr_t kRva_DIPFOJPJHHF = 0x207271D0u;
    static constexpr ::std::uintptr_t kRva_HMPOGIDCDGA = 0x207271E0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x207271F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20727280u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20727360u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20727390u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x207273F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20727560u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20727680u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207276D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGGPIEGBIN_TypeDefinitionIndex = 36766u;
#pragma pack(push, 1)
class HEGGPIEGBIN : public ::Il2CppObject {
public:
    using u_u_c = ::HEGGPIEGBIN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GEMFJILOPLL; // 0x18
    ::System::Boolean DHMADBLCKKD; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 PKMHKMFBAFH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HEGGPIEGBIN_TypeDefinitionIndex, 0x11F50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x207270C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x207270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HEGGPIEGBIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20727870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20727050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x207270B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HEGGPIEGBIN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20727110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HEGGPIEGBIN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEGGPIEGBIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEGGPIEGBIN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HEGGPIEGBIN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EIOMMLPIAKP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIOMMLPIAKP { static constexpr ::std::uintptr_t rva = 0x20727190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIOMMLPIAKP"; using Fn = Fn_EIOMMLPIAKP; };
    ::System::UInt32 EIOMMLPIAKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_EIOMMLPIAKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_EIOMMLPIAKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMDLCGEPMD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEMDLCGEPMD { static constexpr ::std::uintptr_t rva = 0x207271A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMDLCGEPMD"; using Fn = Fn_GEMDLCGEPMD; };
    ::System::Void GEMDLCGEPMD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_GEMDLCGEPMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_GEMDLCGEPMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHDMAMMBDIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AHDMAMMBDIC { static constexpr ::std::uintptr_t rva = 0x207271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHDMAMMBDIC"; using Fn = Fn_AHDMAMMBDIC; };
    ::System::Boolean AHDMAMMBDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_AHDMAMMBDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_AHDMAMMBDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCOLPJIACP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJCOLPJIACP { static constexpr ::std::uintptr_t rva = 0x207271C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCOLPJIACP"; using Fn = Fn_CJCOLPJIACP; };
    ::System::Void CJCOLPJIACP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CJCOLPJIACP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CJCOLPJIACP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIPFOJPJHHF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DIPFOJPJHHF { static constexpr ::std::uintptr_t rva = 0x207271D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIPFOJPJHHF"; using Fn = Fn_DIPFOJPJHHF; };
    ::System::UInt32 DIPFOJPJHHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_DIPFOJPJHHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_DIPFOJPJHHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPOGIDCDGA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HMPOGIDCDGA { static constexpr ::std::uintptr_t rva = 0x207271E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPOGIDCDGA"; using Fn = Fn_HMPOGIDCDGA; };
    ::System::Void HMPOGIDCDGA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_HMPOGIDCDGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_HMPOGIDCDGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x207271F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20727280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HEGGPIEGBIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HEGGPIEGBIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20727360u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20727390u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x207273F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20727560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20727680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HEGGPIEGBIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEGGPIEGBIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HEGGPIEGBIN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207276D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGGPIEGBIN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGGPIEGBIN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGGPIEGBIN) == 0x28, "HEGGPIEGBIN size mismatch");
static_assert(offsetof(HEGGPIEGBIN, DHHIJOGAOFI) == 0x10, "HEGGPIEGBIN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HEGGPIEGBIN, GEMFJILOPLL) == 0x18, "HEGGPIEGBIN.GEMFJILOPLL offset mismatch");
static_assert(offsetof(HEGGPIEGBIN, DHMADBLCKKD) == 0x1C, "HEGGPIEGBIN.DHMADBLCKKD offset mismatch");
static_assert(offsetof(HEGGPIEGBIN, PKMHKMFBAFH) == 0x20, "HEGGPIEGBIN.PKMHKMFBAFH offset mismatch");
UNITYSDK_DIAG_POP
