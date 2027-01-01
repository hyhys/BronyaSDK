#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFNAPELNFIC_CTOR_OFFSET UNITYSDK_OFFSET(0x20632380)
#define GFNAPELNFIC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20632390)
#define GFNAPELNFIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20632E40)
#define GFNAPELNFIC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20632310)
#define GFNAPELNFIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20632370)
#define GFNAPELNFIC_CLONE_OFFSET UNITYSDK_OFFSET(0x20632420)
#define GFNAPELNFIC_EEKNGJPLLLF_OFFSET UNITYSDK_OFFSET(0x20632500)
#define GFNAPELNFIC_MECLGCLJBGF_OFFSET UNITYSDK_OFFSET(0x20632510)
#define GFNAPELNFIC_BOGBGKOHMFO_OFFSET UNITYSDK_OFFSET(0x20632520)
#define GFNAPELNFIC_PHMAFMGIBAH_OFFSET UNITYSDK_OFFSET(0x20632530)
#define GFNAPELNFIC_FOHPOHAFCNL_OFFSET UNITYSDK_OFFSET(0x20632540)
#define GFNAPELNFIC_FFHFHLEEFFA_OFFSET UNITYSDK_OFFSET(0x20632550)
#define GFNAPELNFIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20632560)
#define GFNAPELNFIC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20632690)
#define GFNAPELNFIC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20632810)
#define GFNAPELNFIC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20632870)
#define GFNAPELNFIC_WRITETO_OFFSET UNITYSDK_OFFSET(0x206328D0)
#define GFNAPELNFIC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20632A40)
#define GFNAPELNFIC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20632B20)
#define GFNAPELNFIC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20632BF0)

namespace offsets {
struct GFNAPELNFIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMLMMPIHHEK = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_CODPGEFNIAC = 0x20u;
    static constexpr ::std::size_t kField_LMPBJNIGODD = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1A5C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20632380u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20632390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20632E40u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20632310u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20632370u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20632420u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EEKNGJPLLLF = 0x20632500u;
    static constexpr ::std::uintptr_t kRva_MECLGCLJBGF = 0x20632510u;
    static constexpr ::std::uintptr_t kRva_BOGBGKOHMFO = 0x20632520u;
    static constexpr ::std::uintptr_t kRva_PHMAFMGIBAH = 0x20632530u;
    static constexpr ::std::uintptr_t kRva_FOHPOHAFCNL = 0x20632540u;
    static constexpr ::std::uintptr_t kRva_FFHFHLEEFFA = 0x20632550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20632560u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20632690u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20632810u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20632870u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x206328D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20632A40u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20632B20u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20632BF0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFNAPELNFIC_TypeDefinitionIndex = 26622u;
#pragma pack(push, 1)
class GFNAPELNFIC : public ::Il2CppObject {
public:
    using u_u_c = ::GFNAPELNFIC__u_u_c;
    ::DKPHAFPGDLO* FMLMMPIHHEK; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 CODPGEFNIAC; // 0x20
    ::System::Boolean LMPBJNIGODD; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFNAPELNFIC_TypeDefinitionIndex, 0x1A5C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20632380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20632390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20632E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20632310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20632370u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFNAPELNFIC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20632420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFNAPELNFIC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFNAPELNFIC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFNAPELNFIC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFNAPELNFIC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EEKNGJPLLLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEKNGJPLLLF { static constexpr ::std::uintptr_t rva = 0x20632500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEKNGJPLLLF"; using Fn = Fn_EEKNGJPLLLF; };
    ::System::UInt32 EEKNGJPLLLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_EEKNGJPLLLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_EEKNGJPLLLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MECLGCLJBGF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MECLGCLJBGF { static constexpr ::std::uintptr_t rva = 0x20632510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MECLGCLJBGF"; using Fn = Fn_MECLGCLJBGF; };
    ::System::Void MECLGCLJBGF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_MECLGCLJBGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_MECLGCLJBGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOGBGKOHMFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BOGBGKOHMFO { static constexpr ::std::uintptr_t rva = 0x20632520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOGBGKOHMFO"; using Fn = Fn_BOGBGKOHMFO; };
    ::System::Boolean BOGBGKOHMFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_BOGBGKOHMFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_BOGBGKOHMFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHMAFMGIBAH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PHMAFMGIBAH { static constexpr ::std::uintptr_t rva = 0x20632530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMAFMGIBAH"; using Fn = Fn_PHMAFMGIBAH; };
    ::System::Void PHMAFMGIBAH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_PHMAFMGIBAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_PHMAFMGIBAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOHPOHAFCNL = ::DKPHAFPGDLO* (*)(void*, const ::MethodInfo*);
    struct Hook_FOHPOHAFCNL { static constexpr ::std::uintptr_t rva = 0x20632540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOHPOHAFCNL"; using Fn = Fn_FOHPOHAFCNL; };
    ::DKPHAFPGDLO* FOHPOHAFCNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_FOHPOHAFCNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKPHAFPGDLO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_FOHPOHAFCNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFHFHLEEFFA = ::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*);
    struct Hook_FFHFHLEEFFA { static constexpr ::std::uintptr_t rva = 0x20632550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHFHLEEFFA"; using Fn = Fn_FFHFHLEEFFA; };
    ::System::Void FFHFHLEEFFA(::DKPHAFPGDLO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_FFHFHLEEFFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKPHAFPGDLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_FFHFHLEEFFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20632560u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20632690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFNAPELNFIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20632810u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20632870u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x206328D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20632A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20632B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFNAPELNFIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFNAPELNFIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFNAPELNFIC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20632BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNAPELNFIC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNAPELNFIC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFNAPELNFIC) == 0x28, "GFNAPELNFIC size mismatch");
static_assert(offsetof(GFNAPELNFIC, FMLMMPIHHEK) == 0x10, "GFNAPELNFIC.FMLMMPIHHEK offset mismatch");
static_assert(offsetof(GFNAPELNFIC, DHHIJOGAOFI) == 0x18, "GFNAPELNFIC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFNAPELNFIC, CODPGEFNIAC) == 0x20, "GFNAPELNFIC.CODPGEFNIAC offset mismatch");
static_assert(offsetof(GFNAPELNFIC, LMPBJNIGODD) == 0x24, "GFNAPELNFIC.LMPBJNIGODD offset mismatch");
UNITYSDK_DIAG_POP
