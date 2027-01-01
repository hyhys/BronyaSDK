#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNOLOCILBDG_CTOR_OFFSET UNITYSDK_OFFSET(0x203A6750)
#define DNOLOCILBDG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203A6760)
#define DNOLOCILBDG_CCTOR_OFFSET UNITYSDK_OFFSET(0x203A6E10)
#define DNOLOCILBDG_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203A6710)
#define DNOLOCILBDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203A6740)
#define DNOLOCILBDG_CLONE_OFFSET UNITYSDK_OFFSET(0x203A6790)
#define DNOLOCILBDG_ENEJAIHHLDO_OFFSET UNITYSDK_OFFSET(0x203A67E0)
#define DNOLOCILBDG_BKJJOFBNEOI_OFFSET UNITYSDK_OFFSET(0x203A67F0)
#define DNOLOCILBDG_MBDMNCDJPDB_OFFSET UNITYSDK_OFFSET(0x203A6800)
#define DNOLOCILBDG_PCJOGIAJHMF_OFFSET UNITYSDK_OFFSET(0x203A6810)
#define DNOLOCILBDG_EQUALS_OFFSET UNITYSDK_OFFSET(0x203A6820)
#define DNOLOCILBDG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203A6900)
#define DNOLOCILBDG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203A69D0)
#define DNOLOCILBDG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203A6A00)
#define DNOLOCILBDG_WRITETO_OFFSET UNITYSDK_OFFSET(0x203A6A60)
#define DNOLOCILBDG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203A6B40)
#define DNOLOCILBDG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203A6C50)
#define DNOLOCILBDG_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203A6C90)

namespace offsets {
struct DNOLOCILBDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36696u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_JCJAAAEGIIO = 0x18u;
    static constexpr ::std::size_t kField_MPFELJLKAFH = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x242B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203A6750u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203A6760u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203A6E10u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203A6710u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203A6740u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203A6790u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ENEJAIHHLDO = 0x203A67E0u;
    static constexpr ::std::uintptr_t kRva_BKJJOFBNEOI = 0x203A67F0u;
    static constexpr ::std::uintptr_t kRva_MBDMNCDJPDB = 0x203A6800u;
    static constexpr ::std::uintptr_t kRva_PCJOGIAJHMF = 0x203A6810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203A6820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203A6900u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203A69D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203A6A00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203A6A60u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203A6B40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203A6C50u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203A6C90u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNOLOCILBDG_TypeDefinitionIndex = 36696u;
#pragma pack(push, 1)
class DNOLOCILBDG : public ::Il2CppObject {
public:
    using u_u_c = ::DNOLOCILBDG__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 JCJAAAEGIIO; // 0x18
    ::System::UInt32 MPFELJLKAFH; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DNOLOCILBDG_TypeDefinitionIndex, 0x242B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203A6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203A6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DNOLOCILBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203A6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203A6710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203A6740u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DNOLOCILBDG* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203A6790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DNOLOCILBDG* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DNOLOCILBDG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DNOLOCILBDG* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DNOLOCILBDG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ENEJAIHHLDO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ENEJAIHHLDO { static constexpr ::std::uintptr_t rva = 0x203A67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENEJAIHHLDO"; using Fn = Fn_ENEJAIHHLDO; };
    ::System::UInt32 ENEJAIHHLDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_ENEJAIHHLDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_ENEJAIHHLDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJJOFBNEOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKJJOFBNEOI { static constexpr ::std::uintptr_t rva = 0x203A67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJJOFBNEOI"; using Fn = Fn_BKJJOFBNEOI; };
    ::System::Void BKJJOFBNEOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_BKJJOFBNEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_BKJJOFBNEOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBDMNCDJPDB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MBDMNCDJPDB { static constexpr ::std::uintptr_t rva = 0x203A6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDMNCDJPDB"; using Fn = Fn_MBDMNCDJPDB; };
    ::System::UInt32 MBDMNCDJPDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_MBDMNCDJPDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_MBDMNCDJPDB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCJOGIAJHMF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PCJOGIAJHMF { static constexpr ::std::uintptr_t rva = 0x203A6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCJOGIAJHMF"; using Fn = Fn_PCJOGIAJHMF; };
    ::System::Void PCJOGIAJHMF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_PCJOGIAJHMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_PCJOGIAJHMF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203A6820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203A6900u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DNOLOCILBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DNOLOCILBDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203A69D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203A6A00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203A6A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203A6B40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203A6C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DNOLOCILBDG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNOLOCILBDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DNOLOCILBDG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203A6C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNOLOCILBDG_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNOLOCILBDG_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNOLOCILBDG) == 0x20, "DNOLOCILBDG size mismatch");
static_assert(offsetof(DNOLOCILBDG, DHHIJOGAOFI) == 0x10, "DNOLOCILBDG.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DNOLOCILBDG, JCJAAAEGIIO) == 0x18, "DNOLOCILBDG.JCJAAAEGIIO offset mismatch");
static_assert(offsetof(DNOLOCILBDG, MPFELJLKAFH) == 0x1C, "DNOLOCILBDG.MPFELJLKAFH offset mismatch");
UNITYSDK_DIAG_POP
