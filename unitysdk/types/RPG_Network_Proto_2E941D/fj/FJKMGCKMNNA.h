#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mo/MOHNIMLCODA.h"

#define FJKMGCKMNNA_CTOR_OFFSET UNITYSDK_OFFSET(0x2057D3E0)
#define FJKMGCKMNNA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2057D3F0)
#define FJKMGCKMNNA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2057DB40)
#define FJKMGCKMNNA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2057D370)
#define FJKMGCKMNNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2057D3D0)
#define FJKMGCKMNNA_CLONE_OFFSET UNITYSDK_OFFSET(0x2057D420)
#define FJKMGCKMNNA_AIONILPGDFG_OFFSET UNITYSDK_OFFSET(0x2057D490)
#define FJKMGCKMNNA_KBLGHGFHJIM_OFFSET UNITYSDK_OFFSET(0x2057D4A0)
#define FJKMGCKMNNA_JOBCMEEBJNM_OFFSET UNITYSDK_OFFSET(0x2057D4B0)
#define FJKMGCKMNNA_AGDAPIPKFHP_OFFSET UNITYSDK_OFFSET(0x2057D4C0)
#define FJKMGCKMNNA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2057D4D0)
#define FJKMGCKMNNA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2057D5E0)
#define FJKMGCKMNNA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2057D6B0)
#define FJKMGCKMNNA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2057D6E0)
#define FJKMGCKMNNA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2057D740)
#define FJKMGCKMNNA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2057D830)
#define FJKMGCKMNNA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2057D980)
#define FJKMGCKMNNA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2057D9C0)

namespace offsets {
struct FJKMGCKMNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29611u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OHFNMGCGAGG = 0x18u;
    static constexpr ::std::size_t kField_INCBAOBEALJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x55670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2057D3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2057D3F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2057DB40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2057D370u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2057D3D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2057D420u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AIONILPGDFG = 0x2057D490u;
    static constexpr ::std::uintptr_t kRva_KBLGHGFHJIM = 0x2057D4A0u;
    static constexpr ::std::uintptr_t kRva_JOBCMEEBJNM = 0x2057D4B0u;
    static constexpr ::std::uintptr_t kRva_AGDAPIPKFHP = 0x2057D4C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2057D4D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2057D5E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2057D6B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2057D6E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2057D740u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2057D830u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2057D980u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2057D9C0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJKMGCKMNNA_TypeDefinitionIndex = 29611u;
#pragma pack(push, 1)
class FJKMGCKMNNA : public ::Il2CppObject {
public:
    using u_u_c = ::FJKMGCKMNNA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::MOHNIMLCODA OHFNMGCGAGG; // 0x18
    ::System::UInt32 INCBAOBEALJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FJKMGCKMNNA_TypeDefinitionIndex, 0x55670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2057D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2057D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2057DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2057D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2057D3D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FJKMGCKMNNA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2057D420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FJKMGCKMNNA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJKMGCKMNNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FJKMGCKMNNA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FJKMGCKMNNA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AIONILPGDFG = ::MOHNIMLCODA (*)(void*, const ::MethodInfo*);
    struct Hook_AIONILPGDFG { static constexpr ::std::uintptr_t rva = 0x2057D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIONILPGDFG"; using Fn = Fn_AIONILPGDFG; };
    ::MOHNIMLCODA AIONILPGDFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_AIONILPGDFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MOHNIMLCODA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_AIONILPGDFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KBLGHGFHJIM = ::System::Void (*)(void*, ::MOHNIMLCODA, const ::MethodInfo*);
    struct Hook_KBLGHGFHJIM { static constexpr ::std::uintptr_t rva = 0x2057D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBLGHGFHJIM"; using Fn = Fn_KBLGHGFHJIM; };
    ::System::Void KBLGHGFHJIM(::MOHNIMLCODA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_KBLGHGFHJIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOHNIMLCODA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_KBLGHGFHJIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOBCMEEBJNM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JOBCMEEBJNM { static constexpr ::std::uintptr_t rva = 0x2057D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOBCMEEBJNM"; using Fn = Fn_JOBCMEEBJNM; };
    ::System::UInt32 JOBCMEEBJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_JOBCMEEBJNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_JOBCMEEBJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGDAPIPKFHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGDAPIPKFHP { static constexpr ::std::uintptr_t rva = 0x2057D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDAPIPKFHP"; using Fn = Fn_AGDAPIPKFHP; };
    ::System::Void AGDAPIPKFHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_AGDAPIPKFHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_AGDAPIPKFHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2057D4D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2057D5E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FJKMGCKMNNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2057D6B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2057D6E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2057D740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2057D830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2057D980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FJKMGCKMNNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2057D9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKMGCKMNNA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKMGCKMNNA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJKMGCKMNNA) == 0x20, "FJKMGCKMNNA size mismatch");
static_assert(offsetof(FJKMGCKMNNA, DHHIJOGAOFI) == 0x10, "FJKMGCKMNNA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FJKMGCKMNNA, OHFNMGCGAGG) == 0x18, "FJKMGCKMNNA.OHFNMGCGAGG offset mismatch");
static_assert(offsetof(FJKMGCKMNNA, INCBAOBEALJ) == 0x1C, "FJKMGCKMNNA.INCBAOBEALJ offset mismatch");
UNITYSDK_DIAG_POP
