#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBINFLPNCFD_CTOR_OFFSET UNITYSDK_OFFSET(0x201FCA80)
#define CBINFLPNCFD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201FCA90)
#define CBINFLPNCFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x201FD250)
#define CBINFLPNCFD_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201FCA10)
#define CBINFLPNCFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201FCA70)
#define CBINFLPNCFD_CLONE_OFFSET UNITYSDK_OFFSET(0x201FCAD0)
#define CBINFLPNCFD_GIAELBCNMNF_OFFSET UNITYSDK_OFFSET(0x201FCB50)
#define CBINFLPNCFD_AGJCEKCCBIM_OFFSET UNITYSDK_OFFSET(0x201FCB60)
#define CBINFLPNCFD_OGFFLIBDIOP_OFFSET UNITYSDK_OFFSET(0x201FCB70)
#define CBINFLPNCFD_HEAAAHGAAAM_OFFSET UNITYSDK_OFFSET(0x201FCB80)
#define CBINFLPNCFD_CLGNLFIBNBO_OFFSET UNITYSDK_OFFSET(0x201FCB90)
#define CBINFLPNCFD_DJOOFABHMHD_OFFSET UNITYSDK_OFFSET(0x201FCBA0)
#define CBINFLPNCFD_EQUALS_OFFSET UNITYSDK_OFFSET(0x201FCBB0)
#define CBINFLPNCFD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201FCC30)
#define CBINFLPNCFD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201FCD00)
#define CBINFLPNCFD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201FCD30)
#define CBINFLPNCFD_WRITETO_OFFSET UNITYSDK_OFFSET(0x201FCD90)
#define CBINFLPNCFD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201FCEC0)
#define CBINFLPNCFD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201FD050)
#define CBINFLPNCFD_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201FD0A0)

namespace offsets {
struct CBINFLPNCFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26272u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_AEHEGPLHKJH = 0x18u;
    static constexpr ::std::size_t kField_CLMGMDLHLHE = 0x1Cu;
    static constexpr ::std::size_t kField_DBAIOJNLCJF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4F8B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201FCA80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201FCA90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201FD250u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201FCA10u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201FCA70u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201FCAD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_GIAELBCNMNF = 0x201FCB50u;
    static constexpr ::std::uintptr_t kRva_AGJCEKCCBIM = 0x201FCB60u;
    static constexpr ::std::uintptr_t kRva_OGFFLIBDIOP = 0x201FCB70u;
    static constexpr ::std::uintptr_t kRva_HEAAAHGAAAM = 0x201FCB80u;
    static constexpr ::std::uintptr_t kRva_CLGNLFIBNBO = 0x201FCB90u;
    static constexpr ::std::uintptr_t kRva_DJOOFABHMHD = 0x201FCBA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201FCBB0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201FCC30u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201FCD00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201FCD30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201FCD90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201FCEC0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201FD050u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201FD0A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBINFLPNCFD_TypeDefinitionIndex = 26272u;
#pragma pack(push, 1)
class CBINFLPNCFD : public ::Il2CppObject {
public:
    using u_u_c = ::CBINFLPNCFD__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 AEHEGPLHKJH; // 0x18
    ::System::UInt32 CLMGMDLHLHE; // 0x1C
    ::System::UInt32 DBAIOJNLCJF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CBINFLPNCFD_TypeDefinitionIndex, 0x4F8B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201FCA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201FCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CBINFLPNCFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201FD250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201FCA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201FCA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CBINFLPNCFD* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201FCAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CBINFLPNCFD* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBINFLPNCFD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CBINFLPNCFD* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CBINFLPNCFD*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GIAELBCNMNF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GIAELBCNMNF { static constexpr ::std::uintptr_t rva = 0x201FCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAELBCNMNF"; using Fn = Fn_GIAELBCNMNF; };
    ::System::UInt32 GIAELBCNMNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_GIAELBCNMNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_GIAELBCNMNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AGJCEKCCBIM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AGJCEKCCBIM { static constexpr ::std::uintptr_t rva = 0x201FCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJCEKCCBIM"; using Fn = Fn_AGJCEKCCBIM; };
    ::System::Void AGJCEKCCBIM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_AGJCEKCCBIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_AGJCEKCCBIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGFFLIBDIOP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OGFFLIBDIOP { static constexpr ::std::uintptr_t rva = 0x201FCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFFLIBDIOP"; using Fn = Fn_OGFFLIBDIOP; };
    ::System::UInt32 OGFFLIBDIOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_OGFFLIBDIOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_OGFFLIBDIOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEAAAHGAAAM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HEAAAHGAAAM { static constexpr ::std::uintptr_t rva = 0x201FCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEAAAHGAAAM"; using Fn = Fn_HEAAAHGAAAM; };
    ::System::Void HEAAAHGAAAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_HEAAAHGAAAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_HEAAAHGAAAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLGNLFIBNBO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CLGNLFIBNBO { static constexpr ::std::uintptr_t rva = 0x201FCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLGNLFIBNBO"; using Fn = Fn_CLGNLFIBNBO; };
    ::System::UInt32 CLGNLFIBNBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CLGNLFIBNBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CLGNLFIBNBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJOOFABHMHD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DJOOFABHMHD { static constexpr ::std::uintptr_t rva = 0x201FCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOOFABHMHD"; using Fn = Fn_DJOOFABHMHD; };
    ::System::Void DJOOFABHMHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_DJOOFABHMHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_DJOOFABHMHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201FCBB0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201FCC30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CBINFLPNCFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CBINFLPNCFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201FCD00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201FCD30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201FCD90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201FCEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201FD050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CBINFLPNCFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBINFLPNCFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CBINFLPNCFD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201FD0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBINFLPNCFD_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBINFLPNCFD_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBINFLPNCFD) == 0x28, "CBINFLPNCFD size mismatch");
static_assert(offsetof(CBINFLPNCFD, DHHIJOGAOFI) == 0x10, "CBINFLPNCFD.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CBINFLPNCFD, AEHEGPLHKJH) == 0x18, "CBINFLPNCFD.AEHEGPLHKJH offset mismatch");
static_assert(offsetof(CBINFLPNCFD, CLMGMDLHLHE) == 0x1C, "CBINFLPNCFD.CLMGMDLHLHE offset mismatch");
static_assert(offsetof(CBINFLPNCFD, DBAIOJNLCJF) == 0x20, "CBINFLPNCFD.DBAIOJNLCJF offset mismatch");
UNITYSDK_DIAG_POP
