#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBIDBCOBLNM_CTOR_OFFSET UNITYSDK_OFFSET(0x20403E60)
#define EBIDBCOBLNM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20403E70)
#define EBIDBCOBLNM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20404640)
#define EBIDBCOBLNM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20403DF0)
#define EBIDBCOBLNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20403E50)
#define EBIDBCOBLNM_CLONE_OFFSET UNITYSDK_OFFSET(0x20403EB0)
#define EBIDBCOBLNM_DGIFKEPGBJN_OFFSET UNITYSDK_OFFSET(0x20403F30)
#define EBIDBCOBLNM_JHIACENIFKF_OFFSET UNITYSDK_OFFSET(0x20403F40)
#define EBIDBCOBLNM_FKGKNOPOPFO_OFFSET UNITYSDK_OFFSET(0x20403F50)
#define EBIDBCOBLNM_ADMIPBEIKFD_OFFSET UNITYSDK_OFFSET(0x20403F60)
#define EBIDBCOBLNM_BLPNFKDFHBI_OFFSET UNITYSDK_OFFSET(0x20403F70)
#define EBIDBCOBLNM_DJJNAEFMKBF_OFFSET UNITYSDK_OFFSET(0x20403F80)
#define EBIDBCOBLNM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20403F90)
#define EBIDBCOBLNM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20404010)
#define EBIDBCOBLNM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204040E0)
#define EBIDBCOBLNM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20404110)
#define EBIDBCOBLNM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20404170)
#define EBIDBCOBLNM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204042A0)
#define EBIDBCOBLNM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20404430)
#define EBIDBCOBLNM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20404480)

namespace offsets {
struct EBIDBCOBLNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35100u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FDPACMECICH = 0x18u;
    static constexpr ::std::size_t kField_CBKDOGIPMAA = 0x1Cu;
    static constexpr ::std::size_t kField_PPCJPCJCMIN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A5B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20403E60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20403E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20404640u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20403DF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20403E50u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20403EB0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_DGIFKEPGBJN = 0x20403F30u;
    static constexpr ::std::uintptr_t kRva_JHIACENIFKF = 0x20403F40u;
    static constexpr ::std::uintptr_t kRva_FKGKNOPOPFO = 0x20403F50u;
    static constexpr ::std::uintptr_t kRva_ADMIPBEIKFD = 0x20403F60u;
    static constexpr ::std::uintptr_t kRva_BLPNFKDFHBI = 0x20403F70u;
    static constexpr ::std::uintptr_t kRva_DJJNAEFMKBF = 0x20403F80u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20403F90u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20404010u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204040E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20404110u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20404170u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204042A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20404430u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20404480u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBIDBCOBLNM_TypeDefinitionIndex = 35100u;
#pragma pack(push, 1)
class EBIDBCOBLNM : public ::Il2CppObject {
public:
    using u_u_c = ::EBIDBCOBLNM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 FDPACMECICH; // 0x18
    ::System::UInt32 CBKDOGIPMAA; // 0x1C
    ::System::UInt32 PPCJPCJCMIN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EBIDBCOBLNM_TypeDefinitionIndex, 0x2A5B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20403E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20403E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EBIDBCOBLNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20404640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20403DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20403E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EBIDBCOBLNM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20403EB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EBIDBCOBLNM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBIDBCOBLNM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EBIDBCOBLNM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EBIDBCOBLNM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DGIFKEPGBJN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DGIFKEPGBJN { static constexpr ::std::uintptr_t rva = 0x20403F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIFKEPGBJN"; using Fn = Fn_DGIFKEPGBJN; };
    ::System::UInt32 DGIFKEPGBJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_DGIFKEPGBJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_DGIFKEPGBJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHIACENIFKF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHIACENIFKF { static constexpr ::std::uintptr_t rva = 0x20403F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHIACENIFKF"; using Fn = Fn_JHIACENIFKF; };
    ::System::Void JHIACENIFKF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_JHIACENIFKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_JHIACENIFKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKGKNOPOPFO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FKGKNOPOPFO { static constexpr ::std::uintptr_t rva = 0x20403F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKGKNOPOPFO"; using Fn = Fn_FKGKNOPOPFO; };
    ::System::UInt32 FKGKNOPOPFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_FKGKNOPOPFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_FKGKNOPOPFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADMIPBEIKFD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ADMIPBEIKFD { static constexpr ::std::uintptr_t rva = 0x20403F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADMIPBEIKFD"; using Fn = Fn_ADMIPBEIKFD; };
    ::System::Void ADMIPBEIKFD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_ADMIPBEIKFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_ADMIPBEIKFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLPNFKDFHBI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BLPNFKDFHBI { static constexpr ::std::uintptr_t rva = 0x20403F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLPNFKDFHBI"; using Fn = Fn_BLPNFKDFHBI; };
    ::System::UInt32 BLPNFKDFHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_BLPNFKDFHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_BLPNFKDFHBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJJNAEFMKBF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJJNAEFMKBF { static constexpr ::std::uintptr_t rva = 0x20403F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJJNAEFMKBF"; using Fn = Fn_DJJNAEFMKBF; };
    ::System::Void DJJNAEFMKBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_DJJNAEFMKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_DJJNAEFMKBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20403F90u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20404010u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EBIDBCOBLNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EBIDBCOBLNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204040E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20404110u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20404170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204042A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20404430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EBIDBCOBLNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBIDBCOBLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EBIDBCOBLNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20404480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBIDBCOBLNM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBIDBCOBLNM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBIDBCOBLNM) == 0x28, "EBIDBCOBLNM size mismatch");
static_assert(offsetof(EBIDBCOBLNM, DHHIJOGAOFI) == 0x10, "EBIDBCOBLNM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EBIDBCOBLNM, FDPACMECICH) == 0x18, "EBIDBCOBLNM.FDPACMECICH offset mismatch");
static_assert(offsetof(EBIDBCOBLNM, CBKDOGIPMAA) == 0x1C, "EBIDBCOBLNM.CBKDOGIPMAA offset mismatch");
static_assert(offsetof(EBIDBCOBLNM, PPCJPCJCMIN) == 0x20, "EBIDBCOBLNM.PPCJPCJCMIN offset mismatch");
UNITYSDK_DIAG_POP
