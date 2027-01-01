#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDFAFAIMJOM_CTOR_OFFSET UNITYSDK_OFFSET(0x208F1530)
#define JDFAFAIMJOM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x208F1540)
#define JDFAFAIMJOM_CCTOR_OFFSET UNITYSDK_OFFSET(0x208F1BF0)
#define JDFAFAIMJOM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x208F14F0)
#define JDFAFAIMJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x208F1520)
#define JDFAFAIMJOM_CLONE_OFFSET UNITYSDK_OFFSET(0x208F1570)
#define JDFAFAIMJOM_OLMAHKEJDJE_OFFSET UNITYSDK_OFFSET(0x208F15C0)
#define JDFAFAIMJOM_BKGOJMIBBPJ_OFFSET UNITYSDK_OFFSET(0x208F15D0)
#define JDFAFAIMJOM_PGLNJEILMKB_OFFSET UNITYSDK_OFFSET(0x208F15E0)
#define JDFAFAIMJOM_MPEEDLNBONK_OFFSET UNITYSDK_OFFSET(0x208F15F0)
#define JDFAFAIMJOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x208F1600)
#define JDFAFAIMJOM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x208F16E0)
#define JDFAFAIMJOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x208F17B0)
#define JDFAFAIMJOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x208F17E0)
#define JDFAFAIMJOM_WRITETO_OFFSET UNITYSDK_OFFSET(0x208F1840)
#define JDFAFAIMJOM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208F1920)
#define JDFAFAIMJOM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208F1A30)
#define JDFAFAIMJOM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x208F1A70)

namespace offsets {
struct JDFAFAIMJOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27639u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MMOEKGNHACP = 0x18u;
    static constexpr ::std::size_t kField_NFGNEEGBNIF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x44640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x208F1530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x208F1540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x208F1BF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x208F14F0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x208F1520u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x208F1570u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OLMAHKEJDJE = 0x208F15C0u;
    static constexpr ::std::uintptr_t kRva_BKGOJMIBBPJ = 0x208F15D0u;
    static constexpr ::std::uintptr_t kRva_PGLNJEILMKB = 0x208F15E0u;
    static constexpr ::std::uintptr_t kRva_MPEEDLNBONK = 0x208F15F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208F1600u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x208F16E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x208F17B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x208F17E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208F1840u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208F1920u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208F1A30u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x208F1A70u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDFAFAIMJOM_TypeDefinitionIndex = 27639u;
#pragma pack(push, 1)
class JDFAFAIMJOM : public ::Il2CppObject {
public:
    using u_u_c = ::JDFAFAIMJOM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 MMOEKGNHACP; // 0x18
    ::System::UInt32 NFGNEEGBNIF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JDFAFAIMJOM_TypeDefinitionIndex, 0x44640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x208F1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x208F1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JDFAFAIMJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x208F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x208F14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x208F1520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JDFAFAIMJOM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x208F1570u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JDFAFAIMJOM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDFAFAIMJOM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JDFAFAIMJOM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JDFAFAIMJOM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OLMAHKEJDJE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OLMAHKEJDJE { static constexpr ::std::uintptr_t rva = 0x208F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMAHKEJDJE"; using Fn = Fn_OLMAHKEJDJE; };
    ::System::UInt32 OLMAHKEJDJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_OLMAHKEJDJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_OLMAHKEJDJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGOJMIBBPJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKGOJMIBBPJ { static constexpr ::std::uintptr_t rva = 0x208F15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGOJMIBBPJ"; using Fn = Fn_BKGOJMIBBPJ; };
    ::System::Void BKGOJMIBBPJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_BKGOJMIBBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_BKGOJMIBBPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGLNJEILMKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PGLNJEILMKB { static constexpr ::std::uintptr_t rva = 0x208F15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLNJEILMKB"; using Fn = Fn_PGLNJEILMKB; };
    ::System::UInt32 PGLNJEILMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_PGLNJEILMKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_PGLNJEILMKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPEEDLNBONK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MPEEDLNBONK { static constexpr ::std::uintptr_t rva = 0x208F15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEEDLNBONK"; using Fn = Fn_MPEEDLNBONK; };
    ::System::Void MPEEDLNBONK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_MPEEDLNBONK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_MPEEDLNBONK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208F1600u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x208F16E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JDFAFAIMJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JDFAFAIMJOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x208F17B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x208F17E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208F1840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208F1920u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208F1A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JDFAFAIMJOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JDFAFAIMJOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JDFAFAIMJOM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x208F1A70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDFAFAIMJOM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDFAFAIMJOM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDFAFAIMJOM) == 0x20, "JDFAFAIMJOM size mismatch");
static_assert(offsetof(JDFAFAIMJOM, DHHIJOGAOFI) == 0x10, "JDFAFAIMJOM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JDFAFAIMJOM, MMOEKGNHACP) == 0x18, "JDFAFAIMJOM.MMOEKGNHACP offset mismatch");
static_assert(offsetof(JDFAFAIMJOM, NFGNEEGBNIF) == 0x1C, "JDFAFAIMJOM.NFGNEEGBNIF offset mismatch");
UNITYSDK_DIAG_POP
