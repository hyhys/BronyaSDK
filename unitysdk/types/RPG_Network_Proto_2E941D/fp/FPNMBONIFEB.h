#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPNMBONIFEB_CTOR_OFFSET UNITYSDK_OFFSET(0x205CEEE0)
#define FPNMBONIFEB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x205CEEF0)
#define FPNMBONIFEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x205CF900)
#define FPNMBONIFEB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x205CEEA0)
#define FPNMBONIFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x205CEED0)
#define FPNMBONIFEB_CLONE_OFFSET UNITYSDK_OFFSET(0x205CEF70)
#define FPNMBONIFEB_OCLBFNICOHN_OFFSET UNITYSDK_OFFSET(0x205CF000)
#define FPNMBONIFEB_MEDDFLDIABK_OFFSET UNITYSDK_OFFSET(0x205CF010)
#define FPNMBONIFEB_LKGJAFJLNMM_OFFSET UNITYSDK_OFFSET(0x205CF020)
#define FPNMBONIFEB_ADHDFEOFJNM_OFFSET UNITYSDK_OFFSET(0x205CF030)
#define FPNMBONIFEB_LEKFBFGJFFL_OFFSET UNITYSDK_OFFSET(0x205CF040)
#define FPNMBONIFEB_FPEOLGNJAIO_OFFSET UNITYSDK_OFFSET(0x205CF050)
#define FPNMBONIFEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x205CF060)
#define FPNMBONIFEB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205CF1F0)
#define FPNMBONIFEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205CF380)
#define FPNMBONIFEB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205CF3C0)
#define FPNMBONIFEB_WRITETO_OFFSET UNITYSDK_OFFSET(0x205CF420)
#define FPNMBONIFEB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205CF560)
#define FPNMBONIFEB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205CF6A0)
#define FPNMBONIFEB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x205CF740)

namespace offsets {
struct FPNMBONIFEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJEMMOIKLHD = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_KCMIMKALMNK = 0x20u;
    static constexpr ::std::size_t kField_HKMEMBIPHAN = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5F260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x205CEEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x205CEEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205CF900u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x205CEEA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x205CEED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x205CEF70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OCLBFNICOHN = 0x205CF000u;
    static constexpr ::std::uintptr_t kRva_MEDDFLDIABK = 0x205CF010u;
    static constexpr ::std::uintptr_t kRva_LKGJAFJLNMM = 0x205CF020u;
    static constexpr ::std::uintptr_t kRva_ADHDFEOFJNM = 0x205CF030u;
    static constexpr ::std::uintptr_t kRva_LEKFBFGJFFL = 0x205CF040u;
    static constexpr ::std::uintptr_t kRva_FPEOLGNJAIO = 0x205CF050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x205CF060u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205CF1F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205CF380u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205CF3C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205CF420u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205CF560u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205CF6A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x205CF740u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPNMBONIFEB_TypeDefinitionIndex = 35008u;
#pragma pack(push, 1)
class FPNMBONIFEB : public ::Il2CppObject {
public:
    using u_u_c = ::FPNMBONIFEB__u_u_c;
    ::MIPGDFDCKLE* GJEMMOIKLHD; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 KCMIMKALMNK; // 0x20
    ::System::UInt32 HKMEMBIPHAN; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FPNMBONIFEB_TypeDefinitionIndex, 0x5F260u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x205CEEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x205CEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FPNMBONIFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205CF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x205CEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x205CEED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FPNMBONIFEB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x205CEF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FPNMBONIFEB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPNMBONIFEB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPNMBONIFEB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FPNMBONIFEB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OCLBFNICOHN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OCLBFNICOHN { static constexpr ::std::uintptr_t rva = 0x205CF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLBFNICOHN"; using Fn = Fn_OCLBFNICOHN; };
    ::System::UInt32 OCLBFNICOHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_OCLBFNICOHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_OCLBFNICOHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEDDFLDIABK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEDDFLDIABK { static constexpr ::std::uintptr_t rva = 0x205CF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDDFLDIABK"; using Fn = Fn_MEDDFLDIABK; };
    ::System::Void MEDDFLDIABK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_MEDDFLDIABK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_MEDDFLDIABK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKGJAFJLNMM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKGJAFJLNMM { static constexpr ::std::uintptr_t rva = 0x205CF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGJAFJLNMM"; using Fn = Fn_LKGJAFJLNMM; };
    ::System::UInt32 LKGJAFJLNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_LKGJAFJLNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_LKGJAFJLNMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHDFEOFJNM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADHDFEOFJNM { static constexpr ::std::uintptr_t rva = 0x205CF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHDFEOFJNM"; using Fn = Fn_ADHDFEOFJNM; };
    ::System::Void ADHDFEOFJNM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_ADHDFEOFJNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_ADHDFEOFJNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEKFBFGJFFL = ::MIPGDFDCKLE* (*)(void*, const ::MethodInfo*);
    struct Hook_LEKFBFGJFFL { static constexpr ::std::uintptr_t rva = 0x205CF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEKFBFGJFFL"; using Fn = Fn_LEKFBFGJFFL; };
    ::MIPGDFDCKLE* LEKFBFGJFFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_LEKFBFGJFFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIPGDFDCKLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_LEKFBFGJFFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPEOLGNJAIO = ::System::Void (*)(void*, ::MIPGDFDCKLE*, const ::MethodInfo*);
    struct Hook_FPEOLGNJAIO { static constexpr ::std::uintptr_t rva = 0x205CF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPEOLGNJAIO"; using Fn = Fn_FPEOLGNJAIO; };
    ::System::Void FPEOLGNJAIO(::MIPGDFDCKLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_FPEOLGNJAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIPGDFDCKLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_FPEOLGNJAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x205CF060u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205CF1F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FPNMBONIFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FPNMBONIFEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205CF380u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205CF3C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205CF420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205CF560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205CF6A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FPNMBONIFEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPNMBONIFEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FPNMBONIFEB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x205CF740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPNMBONIFEB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPNMBONIFEB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPNMBONIFEB) == 0x28, "FPNMBONIFEB size mismatch");
static_assert(offsetof(FPNMBONIFEB, GJEMMOIKLHD) == 0x10, "FPNMBONIFEB.GJEMMOIKLHD offset mismatch");
static_assert(offsetof(FPNMBONIFEB, DHHIJOGAOFI) == 0x18, "FPNMBONIFEB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FPNMBONIFEB, KCMIMKALMNK) == 0x20, "FPNMBONIFEB.KCMIMKALMNK offset mismatch");
static_assert(offsetof(FPNMBONIFEB, HKMEMBIPHAN) == 0x24, "FPNMBONIFEB.HKMEMBIPHAN offset mismatch");
UNITYSDK_DIAG_POP
