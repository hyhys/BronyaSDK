#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBDLJKEBPHM_CTOR_OFFSET UNITYSDK_OFFSET(0x204E73A0)
#define FBDLJKEBPHM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x204E73D0)
#define FBDLJKEBPHM_CCTOR_OFFSET UNITYSDK_OFFSET(0x204E7CB0)
#define FBDLJKEBPHM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x204E7330)
#define FBDLJKEBPHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x204E7390)
#define FBDLJKEBPHM_CLONE_OFFSET UNITYSDK_OFFSET(0x204E7440)
#define FBDLJKEBPHM_GAEJCNLBMOG_OFFSET UNITYSDK_OFFSET(0x204E74E0)
#define FBDLJKEBPHM_NHNGGGEBOAC_OFFSET UNITYSDK_OFFSET(0x204E74F0)
#define FBDLJKEBPHM_LEIJGCHEPEF_OFFSET UNITYSDK_OFFSET(0x204E7500)
#define FBDLJKEBPHM_IIILLEPDBCJ_OFFSET UNITYSDK_OFFSET(0x204E7510)
#define FBDLJKEBPHM_APPPOHDNCFL_OFFSET UNITYSDK_OFFSET(0x204E7520)
#define FBDLJKEBPHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x204E7530)
#define FBDLJKEBPHM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x204E75D0)
#define FBDLJKEBPHM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x204E76D0)
#define FBDLJKEBPHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x204E7720)
#define FBDLJKEBPHM_WRITETO_OFFSET UNITYSDK_OFFSET(0x204E7780)
#define FBDLJKEBPHM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x204E78E0)
#define FBDLJKEBPHM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x204E7A70)
#define FBDLJKEBPHM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x204E7AD0)

namespace offsets {
struct FBDLJKEBPHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30753u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEPEDKOGGLO = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_PPNELLDGNPC = 0x20u;
    static constexpr ::std::size_t kField_HIOHMLINHPC = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x45F10u;
    static constexpr ::std::uint32_t kStatic_HKNJOJGJMOA = 0x45F18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x204E73A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x204E73D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x204E7CB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x204E7330u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x204E7390u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x204E7440u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GAEJCNLBMOG = 0x204E74E0u;
    static constexpr ::std::uintptr_t kRva_NHNGGGEBOAC = 0x204E74F0u;
    static constexpr ::std::uintptr_t kRva_LEIJGCHEPEF = 0x204E7500u;
    static constexpr ::std::uintptr_t kRva_IIILLEPDBCJ = 0x204E7510u;
    static constexpr ::std::uintptr_t kRva_APPPOHDNCFL = 0x204E7520u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x204E7530u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x204E75D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x204E76D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x204E7720u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x204E7780u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x204E78E0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x204E7A70u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x204E7AD0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBDLJKEBPHM_TypeDefinitionIndex = 30753u;
#pragma pack(push, 1)
class FBDLJKEBPHM : public ::Il2CppObject {
public:
    using u_u_c = ::FBDLJKEBPHM__u_u_c;
    ::Il2CppObject* EEPEDKOGGLO; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 PPNELLDGNPC; // 0x20
    ::System::UInt32 HIOHMLINHPC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FBDLJKEBPHM_TypeDefinitionIndex, 0x45F10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HKNJOJGJMOA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FBDLJKEBPHM_TypeDefinitionIndex, 0x45F18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x204E73A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x204E73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FBDLJKEBPHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x204E7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x204E7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x204E7390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FBDLJKEBPHM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x204E7440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FBDLJKEBPHM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBDLJKEBPHM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FBDLJKEBPHM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FBDLJKEBPHM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GAEJCNLBMOG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GAEJCNLBMOG { static constexpr ::std::uintptr_t rva = 0x204E74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAEJCNLBMOG"; using Fn = Fn_GAEJCNLBMOG; };
    ::System::UInt32 GAEJCNLBMOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_GAEJCNLBMOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_GAEJCNLBMOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHNGGGEBOAC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHNGGGEBOAC { static constexpr ::std::uintptr_t rva = 0x204E74F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNGGGEBOAC"; using Fn = Fn_NHNGGGEBOAC; };
    ::System::Void NHNGGGEBOAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_NHNGGGEBOAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_NHNGGGEBOAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEIJGCHEPEF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LEIJGCHEPEF { static constexpr ::std::uintptr_t rva = 0x204E7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEIJGCHEPEF"; using Fn = Fn_LEIJGCHEPEF; };
    ::Il2CppObject* LEIJGCHEPEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_LEIJGCHEPEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_LEIJGCHEPEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIILLEPDBCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IIILLEPDBCJ { static constexpr ::std::uintptr_t rva = 0x204E7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIILLEPDBCJ"; using Fn = Fn_IIILLEPDBCJ; };
    ::System::UInt32 IIILLEPDBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_IIILLEPDBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_IIILLEPDBCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APPPOHDNCFL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APPPOHDNCFL { static constexpr ::std::uintptr_t rva = 0x204E7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPPOHDNCFL"; using Fn = Fn_APPPOHDNCFL; };
    ::System::Void APPPOHDNCFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_APPPOHDNCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_APPPOHDNCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x204E7530u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x204E75D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FBDLJKEBPHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FBDLJKEBPHM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x204E76D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x204E7720u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x204E7780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x204E78E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x204E7A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FBDLJKEBPHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBDLJKEBPHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FBDLJKEBPHM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x204E7AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBDLJKEBPHM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBDLJKEBPHM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBDLJKEBPHM) == 0x28, "FBDLJKEBPHM size mismatch");
static_assert(offsetof(FBDLJKEBPHM, EEPEDKOGGLO) == 0x10, "FBDLJKEBPHM.EEPEDKOGGLO offset mismatch");
static_assert(offsetof(FBDLJKEBPHM, DHHIJOGAOFI) == 0x18, "FBDLJKEBPHM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FBDLJKEBPHM, PPNELLDGNPC) == 0x20, "FBDLJKEBPHM.PPNELLDGNPC offset mismatch");
static_assert(offsetof(FBDLJKEBPHM, HIOHMLINHPC) == 0x24, "FBDLJKEBPHM.HIOHMLINHPC offset mismatch");
UNITYSDK_DIAG_POP
