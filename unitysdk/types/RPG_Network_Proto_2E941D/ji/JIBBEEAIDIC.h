#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIBBEEAIDIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20950780)
#define JIBBEEAIDIC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209507D0)
#define JIBBEEAIDIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20951070)
#define JIBBEEAIDIC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20950710)
#define JIBBEEAIDIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20950770)
#define JIBBEEAIDIC_CLONE_OFFSET UNITYSDK_OFFSET(0x20950870)
#define JIBBEEAIDIC_CILLMCNJNPH_OFFSET UNITYSDK_OFFSET(0x209508C0)
#define JIBBEEAIDIC_PBALFNKMMOD_OFFSET UNITYSDK_OFFSET(0x209508D0)
#define JIBBEEAIDIC_FHKADBNOEKC_OFFSET UNITYSDK_OFFSET(0x209508E0)
#define JIBBEEAIDIC_LJODPEHPKEF_OFFSET UNITYSDK_OFFSET(0x209508F0)
#define JIBBEEAIDIC_HPOKAAGFPPH_OFFSET UNITYSDK_OFFSET(0x20950900)
#define JIBBEEAIDIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20950910)
#define JIBBEEAIDIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209509B0)
#define JIBBEEAIDIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20950AB0)
#define JIBBEEAIDIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20950BB0)
#define JIBBEEAIDIC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20950C10)
#define JIBBEEAIDIC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20950D70)
#define JIBBEEAIDIC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20950F00)
#define JIBBEEAIDIC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20950F60)

namespace offsets {
struct JIBBEEAIDIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34353u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJKOKEOBCA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_BLLKFIIICJJ = 0x20u;
    static constexpr ::std::size_t kField_ENCJIEMOPCH = 0x24u;
    static constexpr ::std::uint32_t kStatic_GBBDIELKEFO = 0x4A450u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4A458u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20950780u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209507D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20951070u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20950710u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20950770u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20950870u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CILLMCNJNPH = 0x209508C0u;
    static constexpr ::std::uintptr_t kRva_PBALFNKMMOD = 0x209508D0u;
    static constexpr ::std::uintptr_t kRva_FHKADBNOEKC = 0x209508E0u;
    static constexpr ::std::uintptr_t kRva_LJODPEHPKEF = 0x209508F0u;
    static constexpr ::std::uintptr_t kRva_HPOKAAGFPPH = 0x20950900u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20950910u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209509B0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20950AB0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20950BB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20950C10u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20950D70u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20950F00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20950F60u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIBBEEAIDIC_TypeDefinitionIndex = 34353u;
#pragma pack(push, 1)
class JIBBEEAIDIC : public ::Il2CppObject {
public:
    using u_u_c = ::JIBBEEAIDIC__u_u_c;
    ::Il2CppObject* NHJKOKEOBCA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 BLLKFIIICJJ; // 0x20
    ::System::UInt32 ENCJIEMOPCH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GBBDIELKEFO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIBBEEAIDIC_TypeDefinitionIndex, 0x4A450u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JIBBEEAIDIC_TypeDefinitionIndex, 0x4A458u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20950780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209507D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JIBBEEAIDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20951070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20950710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20950770u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JIBBEEAIDIC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20950870u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JIBBEEAIDIC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIBBEEAIDIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JIBBEEAIDIC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JIBBEEAIDIC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CILLMCNJNPH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CILLMCNJNPH { static constexpr ::std::uintptr_t rva = 0x209508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILLMCNJNPH"; using Fn = Fn_CILLMCNJNPH; };
    ::System::UInt32 CILLMCNJNPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CILLMCNJNPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CILLMCNJNPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBALFNKMMOD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBALFNKMMOD { static constexpr ::std::uintptr_t rva = 0x209508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBALFNKMMOD"; using Fn = Fn_PBALFNKMMOD; };
    ::System::Void PBALFNKMMOD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_PBALFNKMMOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_PBALFNKMMOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHKADBNOEKC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FHKADBNOEKC { static constexpr ::std::uintptr_t rva = 0x209508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHKADBNOEKC"; using Fn = Fn_FHKADBNOEKC; };
    ::Il2CppObject* FHKADBNOEKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_FHKADBNOEKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_FHKADBNOEKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJODPEHPKEF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJODPEHPKEF { static constexpr ::std::uintptr_t rva = 0x209508F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJODPEHPKEF"; using Fn = Fn_LJODPEHPKEF; };
    ::System::UInt32 LJODPEHPKEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_LJODPEHPKEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_LJODPEHPKEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HPOKAAGFPPH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPOKAAGFPPH { static constexpr ::std::uintptr_t rva = 0x20950900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOKAAGFPPH"; using Fn = Fn_HPOKAAGFPPH; };
    ::System::Void HPOKAAGFPPH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_HPOKAAGFPPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_HPOKAAGFPPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20950910u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209509B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JIBBEEAIDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JIBBEEAIDIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20950AB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20950BB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20950C10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20950D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20950F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JIBBEEAIDIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIBBEEAIDIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JIBBEEAIDIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20950F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIBBEEAIDIC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIBBEEAIDIC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIBBEEAIDIC) == 0x28, "JIBBEEAIDIC size mismatch");
static_assert(offsetof(JIBBEEAIDIC, NHJKOKEOBCA) == 0x10, "JIBBEEAIDIC.NHJKOKEOBCA offset mismatch");
static_assert(offsetof(JIBBEEAIDIC, DHHIJOGAOFI) == 0x18, "JIBBEEAIDIC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JIBBEEAIDIC, BLLKFIIICJJ) == 0x20, "JIBBEEAIDIC.BLLKFIIICJJ offset mismatch");
static_assert(offsetof(JIBBEEAIDIC, ENCJIEMOPCH) == 0x24, "JIBBEEAIDIC.ENCJIEMOPCH offset mismatch");
UNITYSDK_DIAG_POP
