#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMGHLHHJEGE_CTOR_OFFSET UNITYSDK_OFFSET(0x2016E300)
#define BMGHLHHJEGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2016E310)
#define BMGHLHHJEGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2016EA00)
#define BMGHLHHJEGE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2016E290)
#define BMGHLHHJEGE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2016E2F0)
#define BMGHLHHJEGE_CLONE_OFFSET UNITYSDK_OFFSET(0x2016E350)
#define BMGHLHHJEGE_IMGJKLCIGEL_OFFSET UNITYSDK_OFFSET(0x2016E3D0)
#define BMGHLHHJEGE_MDGCDKHDKEB_OFFSET UNITYSDK_OFFSET(0x2016E3E0)
#define BMGHLHHJEGE_KEAMOOCIGIJ_OFFSET UNITYSDK_OFFSET(0x2016E3F0)
#define BMGHLHHJEGE_AOHNBPBEEOO_OFFSET UNITYSDK_OFFSET(0x2016E400)
#define BMGHLHHJEGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x2016E410)
#define BMGHLHHJEGE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2016E520)
#define BMGHLHHJEGE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2016E600)
#define BMGHLHHJEGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2016E630)
#define BMGHLHHJEGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x2016E690)
#define BMGHLHHJEGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2016E7A0)
#define BMGHLHHJEGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2016E840)
#define BMGHLHHJEGE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2016E880)

namespace offsets {
struct BMGHLHHJEGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33557u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OFAKEMKNCKG = 0x18u;
    static constexpr ::std::size_t kField_ONPFGKIELHM = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x271C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2016E300u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2016E310u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2016EA00u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2016E290u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2016E2F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2016E350u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IMGJKLCIGEL = 0x2016E3D0u;
    static constexpr ::std::uintptr_t kRva_MDGCDKHDKEB = 0x2016E3E0u;
    static constexpr ::std::uintptr_t kRva_KEAMOOCIGIJ = 0x2016E3F0u;
    static constexpr ::std::uintptr_t kRva_AOHNBPBEEOO = 0x2016E400u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2016E410u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2016E520u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2016E600u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2016E630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2016E690u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2016E7A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2016E840u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2016E880u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMGHLHHJEGE_TypeDefinitionIndex = 33557u;
#pragma pack(push, 1)
class BMGHLHHJEGE : public ::Il2CppObject {
public:
    using u_u_c = ::BMGHLHHJEGE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Boolean OFAKEMKNCKG; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 ONPFGKIELHM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMGHLHHJEGE_TypeDefinitionIndex, 0x271C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2016E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2016E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BMGHLHHJEGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2016EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2016E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2016E2F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BMGHLHHJEGE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2016E350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BMGHLHHJEGE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMGHLHHJEGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BMGHLHHJEGE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BMGHLHHJEGE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IMGJKLCIGEL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMGJKLCIGEL { static constexpr ::std::uintptr_t rva = 0x2016E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGJKLCIGEL"; using Fn = Fn_IMGJKLCIGEL; };
    ::System::UInt32 IMGJKLCIGEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_IMGJKLCIGEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_IMGJKLCIGEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDGCDKHDKEB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MDGCDKHDKEB { static constexpr ::std::uintptr_t rva = 0x2016E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGCDKHDKEB"; using Fn = Fn_MDGCDKHDKEB; };
    ::System::Void MDGCDKHDKEB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_MDGCDKHDKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_MDGCDKHDKEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KEAMOOCIGIJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KEAMOOCIGIJ { static constexpr ::std::uintptr_t rva = 0x2016E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEAMOOCIGIJ"; using Fn = Fn_KEAMOOCIGIJ; };
    ::System::Boolean KEAMOOCIGIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_KEAMOOCIGIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_KEAMOOCIGIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOHNBPBEEOO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOHNBPBEEOO { static constexpr ::std::uintptr_t rva = 0x2016E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOHNBPBEEOO"; using Fn = Fn_AOHNBPBEEOO; };
    ::System::Void AOHNBPBEEOO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_AOHNBPBEEOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_AOHNBPBEEOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2016E410u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2016E520u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BMGHLHHJEGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BMGHLHHJEGE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2016E600u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2016E630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2016E690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2016E7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2016E840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BMGHLHHJEGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMGHLHHJEGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BMGHLHHJEGE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2016E880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMGHLHHJEGE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMGHLHHJEGE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMGHLHHJEGE) == 0x20, "BMGHLHHJEGE size mismatch");
static_assert(offsetof(BMGHLHHJEGE, DHHIJOGAOFI) == 0x10, "BMGHLHHJEGE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BMGHLHHJEGE, OFAKEMKNCKG) == 0x18, "BMGHLHHJEGE.OFAKEMKNCKG offset mismatch");
static_assert(offsetof(BMGHLHHJEGE, ONPFGKIELHM) == 0x1C, "BMGHLHHJEGE.ONPFGKIELHM offset mismatch");
UNITYSDK_DIAG_POP
