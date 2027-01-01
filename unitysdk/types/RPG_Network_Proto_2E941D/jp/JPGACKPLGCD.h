#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPGACKPLGCD_CTOR_OFFSET UNITYSDK_OFFSET(0x209C1890)
#define JPGACKPLGCD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209C18A0)
#define JPGACKPLGCD_CCTOR_OFFSET UNITYSDK_OFFSET(0x209C2040)
#define JPGACKPLGCD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x209C1850)
#define JPGACKPLGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209C1880)
#define JPGACKPLGCD_CLONE_OFFSET UNITYSDK_OFFSET(0x209C18E0)
#define JPGACKPLGCD_HCLANPHEMMC_OFFSET UNITYSDK_OFFSET(0x209C1930)
#define JPGACKPLGCD_LJNGICLEIPG_OFFSET UNITYSDK_OFFSET(0x209C1940)
#define JPGACKPLGCD_DNNGOAPBCJL_OFFSET UNITYSDK_OFFSET(0x209C1950)
#define JPGACKPLGCD_CMMFHOJEFOA_OFFSET UNITYSDK_OFFSET(0x209C1960)
#define JPGACKPLGCD_NEJPBJKEHDL_OFFSET UNITYSDK_OFFSET(0x209C1970)
#define JPGACKPLGCD_ICGJKFLGPEI_OFFSET UNITYSDK_OFFSET(0x209C1980)
#define JPGACKPLGCD_EQUALS_OFFSET UNITYSDK_OFFSET(0x209C1990)
#define JPGACKPLGCD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209C1AA0)
#define JPGACKPLGCD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x209C1BA0)
#define JPGACKPLGCD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209C1BD0)
#define JPGACKPLGCD_WRITETO_OFFSET UNITYSDK_OFFSET(0x209C1C30)
#define JPGACKPLGCD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x209C1E00)
#define JPGACKPLGCD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209C1E40)
#define JPGACKPLGCD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x209C1E90)

namespace offsets {
struct JPGACKPLGCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IDNGAOCKIHF = 0x18u;
    static constexpr ::std::size_t kField_ANGJKIOCFBI = 0x19u;
    static constexpr ::std::size_t kField_DLBHFFAKJEF = 0x1Au;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x596D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209C1890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209C18A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209C2040u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x209C1850u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209C1880u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x209C18E0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HCLANPHEMMC = 0x209C1930u;
    static constexpr ::std::uintptr_t kRva_LJNGICLEIPG = 0x209C1940u;
    static constexpr ::std::uintptr_t kRva_DNNGOAPBCJL = 0x209C1950u;
    static constexpr ::std::uintptr_t kRva_CMMFHOJEFOA = 0x209C1960u;
    static constexpr ::std::uintptr_t kRva_NEJPBJKEHDL = 0x209C1970u;
    static constexpr ::std::uintptr_t kRva_ICGJKFLGPEI = 0x209C1980u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209C1990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209C1AA0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x209C1BA0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209C1BD0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x209C1C30u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x209C1E00u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209C1E40u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x209C1E90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPGACKPLGCD_TypeDefinitionIndex = 26496u;
#pragma pack(push, 1)
class JPGACKPLGCD : public ::Il2CppObject {
public:
    using u_u_c = ::JPGACKPLGCD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean IDNGAOCKIHF; // 0x18
    ::System::Boolean ANGJKIOCFBI; // 0x19
    ::System::Boolean DLBHFFAKJEF; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JPGACKPLGCD_TypeDefinitionIndex, 0x596D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209C1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209C18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JPGACKPLGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209C2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x209C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209C1880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JPGACKPLGCD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x209C18E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JPGACKPLGCD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JPGACKPLGCD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JPGACKPLGCD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JPGACKPLGCD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCLANPHEMMC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HCLANPHEMMC { static constexpr ::std::uintptr_t rva = 0x209C1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCLANPHEMMC"; using Fn = Fn_HCLANPHEMMC; };
    ::System::Boolean HCLANPHEMMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_HCLANPHEMMC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_HCLANPHEMMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJNGICLEIPG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LJNGICLEIPG { static constexpr ::std::uintptr_t rva = 0x209C1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNGICLEIPG"; using Fn = Fn_LJNGICLEIPG; };
    ::System::Void LJNGICLEIPG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_LJNGICLEIPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_LJNGICLEIPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNNGOAPBCJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNNGOAPBCJL { static constexpr ::std::uintptr_t rva = 0x209C1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNNGOAPBCJL"; using Fn = Fn_DNNGOAPBCJL; };
    ::System::Boolean DNNGOAPBCJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_DNNGOAPBCJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_DNNGOAPBCJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CMMFHOJEFOA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CMMFHOJEFOA { static constexpr ::std::uintptr_t rva = 0x209C1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMFHOJEFOA"; using Fn = Fn_CMMFHOJEFOA; };
    ::System::Void CMMFHOJEFOA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CMMFHOJEFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CMMFHOJEFOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEJPBJKEHDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NEJPBJKEHDL { static constexpr ::std::uintptr_t rva = 0x209C1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJPBJKEHDL"; using Fn = Fn_NEJPBJKEHDL; };
    ::System::Boolean NEJPBJKEHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_NEJPBJKEHDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_NEJPBJKEHDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICGJKFLGPEI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICGJKFLGPEI { static constexpr ::std::uintptr_t rva = 0x209C1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGJKFLGPEI"; using Fn = Fn_ICGJKFLGPEI; };
    ::System::Void ICGJKFLGPEI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_ICGJKFLGPEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_ICGJKFLGPEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209C1990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209C1AA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JPGACKPLGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JPGACKPLGCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x209C1BA0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209C1BD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x209C1C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x209C1E00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209C1E40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JPGACKPLGCD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPGACKPLGCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JPGACKPLGCD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x209C1E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPGACKPLGCD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPGACKPLGCD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPGACKPLGCD) == 0x20, "JPGACKPLGCD size mismatch");
static_assert(offsetof(JPGACKPLGCD, DHHIJOGAOFI) == 0x10, "JPGACKPLGCD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JPGACKPLGCD, IDNGAOCKIHF) == 0x18, "JPGACKPLGCD.IDNGAOCKIHF offset mismatch");
static_assert(offsetof(JPGACKPLGCD, ANGJKIOCFBI) == 0x19, "JPGACKPLGCD.ANGJKIOCFBI offset mismatch");
static_assert(offsetof(JPGACKPLGCD, DLBHFFAKJEF) == 0x1A, "JPGACKPLGCD.DLBHFFAKJEF offset mismatch");
UNITYSDK_DIAG_POP
