#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMMHJIFCGNO_CTOR_OFFSET UNITYSDK_OFFSET(0x201B7EE0)
#define BMMHJIFCGNO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x201B7EF0)
#define BMMHJIFCGNO_CCTOR_OFFSET UNITYSDK_OFFSET(0x201B85F0)
#define BMMHJIFCGNO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x201B7E70)
#define BMMHJIFCGNO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x201B7ED0)
#define BMMHJIFCGNO_CLONE_OFFSET UNITYSDK_OFFSET(0x201B7F20)
#define BMMHJIFCGNO_BPKBAJOMHDN_OFFSET UNITYSDK_OFFSET(0x201B7F90)
#define BMMHJIFCGNO_FNCFPCHMKEN_OFFSET UNITYSDK_OFFSET(0x201B7FA0)
#define BMMHJIFCGNO_CNIEBCOEJOL_OFFSET UNITYSDK_OFFSET(0x201B7FB0)
#define BMMHJIFCGNO_CHEPFLDNHBB_OFFSET UNITYSDK_OFFSET(0x201B7FC0)
#define BMMHJIFCGNO_EQUALS_OFFSET UNITYSDK_OFFSET(0x201B7FD0)
#define BMMHJIFCGNO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x201B80E0)
#define BMMHJIFCGNO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x201B81B0)
#define BMMHJIFCGNO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201B81E0)
#define BMMHJIFCGNO_WRITETO_OFFSET UNITYSDK_OFFSET(0x201B8240)
#define BMMHJIFCGNO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x201B8320)
#define BMMHJIFCGNO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x201B8430)
#define BMMHJIFCGNO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x201B8470)

namespace offsets {
struct BMMHJIFCGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34133u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IFDJOMHDIKL = 0x18u;
    static constexpr ::std::size_t kField_CGMBDMLPKKK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x12240u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x201B7EE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x201B7EF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x201B85F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x201B7E70u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x201B7ED0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201B7F20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BPKBAJOMHDN = 0x201B7F90u;
    static constexpr ::std::uintptr_t kRva_FNCFPCHMKEN = 0x201B7FA0u;
    static constexpr ::std::uintptr_t kRva_CNIEBCOEJOL = 0x201B7FB0u;
    static constexpr ::std::uintptr_t kRva_CHEPFLDNHBB = 0x201B7FC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201B7FD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x201B80E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x201B81B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201B81E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x201B8240u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x201B8320u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x201B8430u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x201B8470u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMMHJIFCGNO_TypeDefinitionIndex = 34133u;
#pragma pack(push, 1)
class BMMHJIFCGNO : public ::Il2CppObject {
public:
    using u_u_c = ::BMMHJIFCGNO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IFDJOMHDIKL; // 0x18
    ::System::UInt32 CGMBDMLPKKK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMMHJIFCGNO_TypeDefinitionIndex, 0x12240u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x201B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x201B7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BMMHJIFCGNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x201B85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x201B7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x201B7ED0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BMMHJIFCGNO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201B7F20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BMMHJIFCGNO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMMHJIFCGNO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BMMHJIFCGNO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BMMHJIFCGNO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BPKBAJOMHDN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPKBAJOMHDN { static constexpr ::std::uintptr_t rva = 0x201B7F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPKBAJOMHDN"; using Fn = Fn_BPKBAJOMHDN; };
    ::System::UInt32 BPKBAJOMHDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_BPKBAJOMHDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_BPKBAJOMHDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNCFPCHMKEN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FNCFPCHMKEN { static constexpr ::std::uintptr_t rva = 0x201B7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNCFPCHMKEN"; using Fn = Fn_FNCFPCHMKEN; };
    ::System::Void FNCFPCHMKEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_FNCFPCHMKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_FNCFPCHMKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNIEBCOEJOL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CNIEBCOEJOL { static constexpr ::std::uintptr_t rva = 0x201B7FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIEBCOEJOL"; using Fn = Fn_CNIEBCOEJOL; };
    ::System::UInt32 CNIEBCOEJOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CNIEBCOEJOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CNIEBCOEJOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHEPFLDNHBB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHEPFLDNHBB { static constexpr ::std::uintptr_t rva = 0x201B7FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHEPFLDNHBB"; using Fn = Fn_CHEPFLDNHBB; };
    ::System::Void CHEPFLDNHBB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CHEPFLDNHBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CHEPFLDNHBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201B7FD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x201B80E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BMMHJIFCGNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BMMHJIFCGNO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x201B81B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201B81E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x201B8240u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x201B8320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x201B8430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BMMHJIFCGNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMMHJIFCGNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BMMHJIFCGNO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x201B8470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMMHJIFCGNO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMMHJIFCGNO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMMHJIFCGNO) == 0x20, "BMMHJIFCGNO size mismatch");
static_assert(offsetof(BMMHJIFCGNO, DHHIJOGAOFI) == 0x10, "BMMHJIFCGNO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BMMHJIFCGNO, IFDJOMHDIKL) == 0x18, "BMMHJIFCGNO.IFDJOMHDIKL offset mismatch");
static_assert(offsetof(BMMHJIFCGNO, CGMBDMLPKKK) == 0x1C, "BMMHJIFCGNO.CGMBDMLPKKK offset mismatch");
UNITYSDK_DIAG_POP
