#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJGLEIOGOID_CTOR_OFFSET UNITYSDK_OFFSET(0x20547EE0)
#define AJGLEIOGOID_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20547F30)
#define AJGLEIOGOID_CCTOR_OFFSET UNITYSDK_OFFSET(0x205486E0)
#define AJGLEIOGOID_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20547EA0)
#define AJGLEIOGOID_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20547ED0)
#define AJGLEIOGOID_CLONE_OFFSET UNITYSDK_OFFSET(0x20547FC0)
#define AJGLEIOGOID_KDIDNNCPODN_OFFSET UNITYSDK_OFFSET(0x20547FF0)
#define AJGLEIOGOID_GJOBMJCOBPE_OFFSET UNITYSDK_OFFSET(0x20548000)
#define AJGLEIOGOID_NLABMBBBIIC_OFFSET UNITYSDK_OFFSET(0x20548010)
#define AJGLEIOGOID_JKCDIEBEMAM_OFFSET UNITYSDK_OFFSET(0x20548020)
#define AJGLEIOGOID_HPMLFDLAELK_OFFSET UNITYSDK_OFFSET(0x20548030)
#define AJGLEIOGOID_EQUALS_OFFSET UNITYSDK_OFFSET(0x20548040)
#define AJGLEIOGOID_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x205480C0)
#define AJGLEIOGOID_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x205481C0)
#define AJGLEIOGOID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x205482C0)
#define AJGLEIOGOID_WRITETO_OFFSET UNITYSDK_OFFSET(0x20548320)
#define AJGLEIOGOID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20548450)
#define AJGLEIOGOID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205485B0)
#define AJGLEIOGOID_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20548610)

namespace offsets {
struct AJGLEIOGOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36274u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_FOINCHMJAFI = 0x18u;
    static constexpr ::std::size_t kField_HJNKPLBHKDA = 0x20u;
    static constexpr ::std::size_t kField_HJEGLCJEOKC = 0x24u;
    static constexpr ::std::uint32_t kStatic_EIOGEOCGJMC = 0x9F90u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x9F98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20547EE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20547F30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x205486E0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20547EA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20547ED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20547FC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_KDIDNNCPODN = 0x20547FF0u;
    static constexpr ::std::uintptr_t kRva_GJOBMJCOBPE = 0x20548000u;
    static constexpr ::std::uintptr_t kRva_NLABMBBBIIC = 0x20548010u;
    static constexpr ::std::uintptr_t kRva_JKCDIEBEMAM = 0x20548020u;
    static constexpr ::std::uintptr_t kRva_HPMLFDLAELK = 0x20548030u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20548040u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x205480C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x205481C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x205482C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20548320u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20548450u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205485B0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20548610u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJGLEIOGOID_TypeDefinitionIndex = 36274u;
#pragma pack(push, 1)
class AJGLEIOGOID : public ::Il2CppObject {
public:
    using u_u_c = ::AJGLEIOGOID__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* FOINCHMJAFI; // 0x18
    ::System::UInt32 HJNKPLBHKDA; // 0x20
    ::System::UInt32 HJEGLCJEOKC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_EIOGEOCGJMC() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AJGLEIOGOID_TypeDefinitionIndex, 0x9F90u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AJGLEIOGOID_TypeDefinitionIndex, 0x9F98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20547EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20547F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AJGLEIOGOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x205486E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20547EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20547ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AJGLEIOGOID* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20547FC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AJGLEIOGOID* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJGLEIOGOID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AJGLEIOGOID* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AJGLEIOGOID*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KDIDNNCPODN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KDIDNNCPODN { static constexpr ::std::uintptr_t rva = 0x20547FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDIDNNCPODN"; using Fn = Fn_KDIDNNCPODN; };
    ::System::UInt32 KDIDNNCPODN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_KDIDNNCPODN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_KDIDNNCPODN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJOBMJCOBPE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJOBMJCOBPE { static constexpr ::std::uintptr_t rva = 0x20548000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJOBMJCOBPE"; using Fn = Fn_GJOBMJCOBPE; };
    ::System::Void GJOBMJCOBPE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_GJOBMJCOBPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_GJOBMJCOBPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLABMBBBIIC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NLABMBBBIIC { static constexpr ::std::uintptr_t rva = 0x20548010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLABMBBBIIC"; using Fn = Fn_NLABMBBBIIC; };
    ::System::UInt32 NLABMBBBIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_NLABMBBBIIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_NLABMBBBIIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKCDIEBEMAM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JKCDIEBEMAM { static constexpr ::std::uintptr_t rva = 0x20548020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCDIEBEMAM"; using Fn = Fn_JKCDIEBEMAM; };
    ::System::Void JKCDIEBEMAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_JKCDIEBEMAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_JKCDIEBEMAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPMLFDLAELK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HPMLFDLAELK { static constexpr ::std::uintptr_t rva = 0x20548030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMLFDLAELK"; using Fn = Fn_HPMLFDLAELK; };
    ::Il2CppObject* HPMLFDLAELK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_HPMLFDLAELK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_HPMLFDLAELK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20548040u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x205480C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AJGLEIOGOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AJGLEIOGOID* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x205481C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x205482C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20548320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20548450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205485B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AJGLEIOGOID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJGLEIOGOID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AJGLEIOGOID* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20548610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGLEIOGOID_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGLEIOGOID_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJGLEIOGOID) == 0x28, "AJGLEIOGOID size mismatch");
static_assert(offsetof(AJGLEIOGOID, DHHIJOGAOFI) == 0x10, "AJGLEIOGOID.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AJGLEIOGOID, FOINCHMJAFI) == 0x18, "AJGLEIOGOID.FOINCHMJAFI offset mismatch");
static_assert(offsetof(AJGLEIOGOID, HJNKPLBHKDA) == 0x20, "AJGLEIOGOID.HJNKPLBHKDA offset mismatch");
static_assert(offsetof(AJGLEIOGOID, HJEGLCJEOKC) == 0x24, "AJGLEIOGOID.HJEGLCJEOKC offset mismatch");
UNITYSDK_DIAG_POP
