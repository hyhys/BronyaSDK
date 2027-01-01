#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KOHONNJJMOL_CTOR_OFFSET UNITYSDK_OFFSET(0x20AC8BB0)
#define KOHONNJJMOL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20AC8C00)
#define KOHONNJJMOL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AC93D0)
#define KOHONNJJMOL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20AC8B70)
#define KOHONNJJMOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20AC8BA0)
#define KOHONNJJMOL_CLONE_OFFSET UNITYSDK_OFFSET(0x20AC8C90)
#define KOHONNJJMOL_NHFIMIKAGMK_OFFSET UNITYSDK_OFFSET(0x20AC8CC0)
#define KOHONNJJMOL_CLLIBMIFPNA_OFFSET UNITYSDK_OFFSET(0x20AC8CD0)
#define KOHONNJJMOL_JBBMHOFGHGA_OFFSET UNITYSDK_OFFSET(0x20AC8CE0)
#define KOHONNJJMOL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20AC8CF0)
#define KOHONNJJMOL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20AC8DF0)
#define KOHONNJJMOL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20AC8EF0)
#define KOHONNJJMOL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20AC8FF0)
#define KOHONNJJMOL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20AC9050)
#define KOHONNJJMOL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20AC9150)
#define KOHONNJJMOL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20AC91C0)
#define KOHONNJJMOL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20AC9210)

namespace offsets {
struct KOHONNJJMOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_NKOLJECJJBC = 0x18u;
    static constexpr ::std::size_t kField_AIGHAPALCNE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x6BC0u;
    static constexpr ::std::uint32_t kStatic_IDLJKBKMMHG = 0x6BC8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20AC8BB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20AC8C00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20AC93D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20AC8B70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20AC8BA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20AC8C90u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NHFIMIKAGMK = 0x20AC8CC0u;
    static constexpr ::std::uintptr_t kRva_CLLIBMIFPNA = 0x20AC8CD0u;
    static constexpr ::std::uintptr_t kRva_JBBMHOFGHGA = 0x20AC8CE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20AC8CF0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20AC8DF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20AC8EF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20AC8FF0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20AC9050u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20AC9150u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20AC91C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20AC9210u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOHONNJJMOL_TypeDefinitionIndex = 31770u;
#pragma pack(push, 1)
class KOHONNJJMOL : public ::Il2CppObject {
public:
    using u_u_c = ::KOHONNJJMOL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* NKOLJECJJBC; // 0x18
    ::System::Boolean AIGHAPALCNE; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOHONNJJMOL_TypeDefinitionIndex, 0x6BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_IDLJKBKMMHG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KOHONNJJMOL_TypeDefinitionIndex, 0x6BC8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20AC8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20AC8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::KOHONNJJMOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20AC93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20AC8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20AC8BA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::KOHONNJJMOL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20AC8C90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::KOHONNJJMOL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KOHONNJJMOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KOHONNJJMOL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::KOHONNJJMOL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHFIMIKAGMK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NHFIMIKAGMK { static constexpr ::std::uintptr_t rva = 0x20AC8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHFIMIKAGMK"; using Fn = Fn_NHFIMIKAGMK; };
    ::Il2CppObject* NHFIMIKAGMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_NHFIMIKAGMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_NHFIMIKAGMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLLIBMIFPNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLLIBMIFPNA { static constexpr ::std::uintptr_t rva = 0x20AC8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLLIBMIFPNA"; using Fn = Fn_CLLIBMIFPNA; };
    ::System::Boolean CLLIBMIFPNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CLLIBMIFPNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CLLIBMIFPNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBBMHOFGHGA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBBMHOFGHGA { static constexpr ::std::uintptr_t rva = 0x20AC8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBMHOFGHGA"; using Fn = Fn_JBBMHOFGHGA; };
    ::System::Void JBBMHOFGHGA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_JBBMHOFGHGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_JBBMHOFGHGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20AC8CF0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20AC8DF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::KOHONNJJMOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::KOHONNJJMOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20AC8EF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20AC8FF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20AC9050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20AC9150u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20AC91C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::KOHONNJJMOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOHONNJJMOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::KOHONNJJMOL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20AC9210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOHONNJJMOL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOHONNJJMOL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOHONNJJMOL) == 0x28, "KOHONNJJMOL size mismatch");
static_assert(offsetof(KOHONNJJMOL, DHHIJOGAOFI) == 0x10, "KOHONNJJMOL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(KOHONNJJMOL, NKOLJECJJBC) == 0x18, "KOHONNJJMOL.NKOLJECJJBC offset mismatch");
static_assert(offsetof(KOHONNJJMOL, AIGHAPALCNE) == 0x20, "KOHONNJJMOL.AIGHAPALCNE offset mismatch");
UNITYSDK_DIAG_POP
