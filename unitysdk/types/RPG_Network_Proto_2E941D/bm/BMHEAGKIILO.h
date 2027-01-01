#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMHEAGKIILO_CTOR_OFFSET UNITYSDK_OFFSET(0x20170040)
#define BMHEAGKIILO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20170050)
#define BMHEAGKIILO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20170A50)
#define BMHEAGKIILO_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2016FFD0)
#define BMHEAGKIILO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20170030)
#define BMHEAGKIILO_CLONE_OFFSET UNITYSDK_OFFSET(0x201700D0)
#define BMHEAGKIILO_ILFAOAJEEBL_OFFSET UNITYSDK_OFFSET(0x20170190)
#define BMHEAGKIILO_LHCEPOOHGFK_OFFSET UNITYSDK_OFFSET(0x201701A0)
#define BMHEAGKIILO_HGJLAHPPNGO_OFFSET UNITYSDK_OFFSET(0x201701B0)
#define BMHEAGKIILO_OOKEFIFPFOC_OFFSET UNITYSDK_OFFSET(0x201701C0)
#define BMHEAGKIILO_EQUALS_OFFSET UNITYSDK_OFFSET(0x201701D0)
#define BMHEAGKIILO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20170390)
#define BMHEAGKIILO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20170510)
#define BMHEAGKIILO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x201705B0)
#define BMHEAGKIILO_WRITETO_OFFSET UNITYSDK_OFFSET(0x20170610)
#define BMHEAGKIILO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20170720)
#define BMHEAGKIILO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20170780)
#define BMHEAGKIILO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20170860)

namespace offsets {
struct BMHEAGKIILO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31328u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CNFPNCMOAPP = 0x18u;
    static constexpr ::std::size_t kField_KEKMPIGIACD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x47750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20170040u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20170050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20170A50u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2016FFD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20170030u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x201700D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ILFAOAJEEBL = 0x20170190u;
    static constexpr ::std::uintptr_t kRva_LHCEPOOHGFK = 0x201701A0u;
    static constexpr ::std::uintptr_t kRva_HGJLAHPPNGO = 0x201701B0u;
    static constexpr ::std::uintptr_t kRva_OOKEFIFPFOC = 0x201701C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x201701D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20170390u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20170510u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x201705B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20170610u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20170720u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20170780u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20170860u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMHEAGKIILO_TypeDefinitionIndex = 31328u;
#pragma pack(push, 1)
class BMHEAGKIILO : public ::Il2CppObject {
public:
    using u_u_c = ::BMHEAGKIILO__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::OGEIHMPCFKA* CNFPNCMOAPP; // 0x18
    ::System::Boolean KEKMPIGIACD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BMHEAGKIILO_TypeDefinitionIndex, 0x47750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20170040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20170050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BMHEAGKIILO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20170A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2016FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20170030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BMHEAGKIILO* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x201700D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BMHEAGKIILO* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMHEAGKIILO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BMHEAGKIILO* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BMHEAGKIILO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ILFAOAJEEBL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILFAOAJEEBL { static constexpr ::std::uintptr_t rva = 0x20170190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFAOAJEEBL"; using Fn = Fn_ILFAOAJEEBL; };
    ::System::Boolean ILFAOAJEEBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_ILFAOAJEEBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_ILFAOAJEEBL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHCEPOOHGFK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHCEPOOHGFK { static constexpr ::std::uintptr_t rva = 0x201701A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHCEPOOHGFK"; using Fn = Fn_LHCEPOOHGFK; };
    ::System::Void LHCEPOOHGFK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_LHCEPOOHGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_LHCEPOOHGFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGJLAHPPNGO = ::OGEIHMPCFKA* (*)(void*, const ::MethodInfo*);
    struct Hook_HGJLAHPPNGO { static constexpr ::std::uintptr_t rva = 0x201701B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGJLAHPPNGO"; using Fn = Fn_HGJLAHPPNGO; };
    ::OGEIHMPCFKA* HGJLAHPPNGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_HGJLAHPPNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OGEIHMPCFKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_HGJLAHPPNGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOKEFIFPFOC = ::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*);
    struct Hook_OOKEFIFPFOC { static constexpr ::std::uintptr_t rva = 0x201701C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKEFIFPFOC"; using Fn = Fn_OOKEFIFPFOC; };
    ::System::Void OOKEFIFPFOC(::OGEIHMPCFKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_OOKEFIFPFOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGEIHMPCFKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_OOKEFIFPFOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x201701D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20170390u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BMHEAGKIILO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BMHEAGKIILO* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20170510u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x201705B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20170610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20170720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20170780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BMHEAGKIILO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMHEAGKIILO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BMHEAGKIILO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20170860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMHEAGKIILO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMHEAGKIILO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMHEAGKIILO) == 0x28, "BMHEAGKIILO size mismatch");
static_assert(offsetof(BMHEAGKIILO, DHHIJOGAOFI) == 0x10, "BMHEAGKIILO.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BMHEAGKIILO, CNFPNCMOAPP) == 0x18, "BMHEAGKIILO.CNFPNCMOAPP offset mismatch");
static_assert(offsetof(BMHEAGKIILO, KEKMPIGIACD) == 0x20, "BMHEAGKIILO.KEKMPIGIACD offset mismatch");
UNITYSDK_DIAG_POP
