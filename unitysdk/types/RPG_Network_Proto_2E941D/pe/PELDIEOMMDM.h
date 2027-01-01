#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PELDIEOMMDM_CTOR_OFFSET UNITYSDK_OFFSET(0x200AFEE0)
#define PELDIEOMMDM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200AFF40)
#define PELDIEOMMDM_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B0960)
#define PELDIEOMMDM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200AFE70)
#define PELDIEOMMDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200AFED0)
#define PELDIEOMMDM_CLONE_OFFSET UNITYSDK_OFFSET(0x200AFFE0)
#define PELDIEOMMDM_JINLEONNCEN_OFFSET UNITYSDK_OFFSET(0x200B0030)
#define PELDIEOMMDM_HIGMHCHDPDL_OFFSET UNITYSDK_OFFSET(0x200B0040)
#define PELDIEOMMDM_MJDLJPBICHP_OFFSET UNITYSDK_OFFSET(0x200B0050)
#define PELDIEOMMDM_EQUALS_OFFSET UNITYSDK_OFFSET(0x200B00A0)
#define PELDIEOMMDM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200B01F0)
#define PELDIEOMMDM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200B0310)
#define PELDIEOMMDM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200B0490)
#define PELDIEOMMDM_WRITETO_OFFSET UNITYSDK_OFFSET(0x200B04F0)
#define PELDIEOMMDM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200B0610)
#define PELDIEOMMDM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200B0700)
#define PELDIEOMMDM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200B0760)

namespace offsets {
struct PELDIEOMMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26377u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHHJMABBLAH = 0x10u;
    static constexpr ::std::size_t kField_JDOJAMHCAJD = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x147F0u;
    static constexpr ::std::uint32_t kStatic_JPAEBNKOHFA = 0x147F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200AFEE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200AFF40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200B0960u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200AFE70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200AFED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200AFFE0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_JINLEONNCEN = 0x200B0030u;
    static constexpr ::std::uintptr_t kRva_HIGMHCHDPDL = 0x200B0040u;
    static constexpr ::std::uintptr_t kRva_MJDLJPBICHP = 0x200B0050u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200B00A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200B01F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200B0310u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200B0490u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200B04F0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200B0610u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200B0700u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200B0760u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PELDIEOMMDM_TypeDefinitionIndex = 26377u;
#pragma pack(push, 1)
class PELDIEOMMDM : public ::Il2CppObject {
public:
    using u_u_c = ::PELDIEOMMDM__u_u_c;
    ::Il2CppObject* KHHJMABBLAH; // 0x10
    ::System::String* JDOJAMHCAJD; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PELDIEOMMDM_TypeDefinitionIndex, 0x147F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_JPAEBNKOHFA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PELDIEOMMDM_TypeDefinitionIndex, 0x147F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200AFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200AFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PELDIEOMMDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200B0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200AFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200AFED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PELDIEOMMDM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200AFFE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PELDIEOMMDM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PELDIEOMMDM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PELDIEOMMDM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PELDIEOMMDM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JINLEONNCEN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JINLEONNCEN { static constexpr ::std::uintptr_t rva = 0x200B0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JINLEONNCEN"; using Fn = Fn_JINLEONNCEN; };
    ::Il2CppObject* JINLEONNCEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_JINLEONNCEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_JINLEONNCEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIGMHCHDPDL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_HIGMHCHDPDL { static constexpr ::std::uintptr_t rva = 0x200B0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIGMHCHDPDL"; using Fn = Fn_HIGMHCHDPDL; };
    ::System::String* HIGMHCHDPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_HIGMHCHDPDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_HIGMHCHDPDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDLJPBICHP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MJDLJPBICHP { static constexpr ::std::uintptr_t rva = 0x200B0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDLJPBICHP"; using Fn = Fn_MJDLJPBICHP; };
    ::System::Void MJDLJPBICHP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_MJDLJPBICHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_MJDLJPBICHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200B00A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200B01F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PELDIEOMMDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PELDIEOMMDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200B0310u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200B0490u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200B04F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200B0610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200B0700u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PELDIEOMMDM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PELDIEOMMDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PELDIEOMMDM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200B0760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELDIEOMMDM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELDIEOMMDM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PELDIEOMMDM) == 0x28, "PELDIEOMMDM size mismatch");
static_assert(offsetof(PELDIEOMMDM, KHHJMABBLAH) == 0x10, "PELDIEOMMDM.KHHJMABBLAH offset mismatch");
static_assert(offsetof(PELDIEOMMDM, JDOJAMHCAJD) == 0x18, "PELDIEOMMDM.JDOJAMHCAJD offset mismatch");
static_assert(offsetof(PELDIEOMMDM, DHHIJOGAOFI) == 0x20, "PELDIEOMMDM.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
