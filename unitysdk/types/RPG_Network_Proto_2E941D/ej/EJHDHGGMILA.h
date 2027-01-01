#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EJHDHGGMILA_CTOR_OFFSET UNITYSDK_OFFSET(0x2046A250)
#define EJHDHGGMILA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2046A260)
#define EJHDHGGMILA_CCTOR_OFFSET UNITYSDK_OFFSET(0x2046AB90)
#define EJHDHGGMILA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x2046A210)
#define EJHDHGGMILA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x2046A240)
#define EJHDHGGMILA_CLONE_OFFSET UNITYSDK_OFFSET(0x2046A2D0)
#define EJHDHGGMILA_ECHDMGFPOAC_OFFSET UNITYSDK_OFFSET(0x2046A350)
#define EJHDHGGMILA_FJINLMGHNKB_OFFSET UNITYSDK_OFFSET(0x2046A360)
#define EJHDHGGMILA_BJIIELDJMLJ_OFFSET UNITYSDK_OFFSET(0x2046A370)
#define EJHDHGGMILA_HCOMNCGMOFP_OFFSET UNITYSDK_OFFSET(0x2046A380)
#define EJHDHGGMILA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2046A390)
#define EJHDHGGMILA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2046A510)
#define EJHDHGGMILA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2046A690)
#define EJHDHGGMILA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2046A730)
#define EJHDHGGMILA_WRITETO_OFFSET UNITYSDK_OFFSET(0x2046A790)
#define EJHDHGGMILA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x2046A870)
#define EJHDHGGMILA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x2046A940)
#define EJHDHGGMILA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x2046A9D0)

namespace offsets {
struct EJHDHGGMILA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28548u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JAHKOPEGMMI = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NIAPJBPECEN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x37B80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2046A250u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2046A260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2046AB90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x2046A210u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x2046A240u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x2046A2D0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ECHDMGFPOAC = 0x2046A350u;
    static constexpr ::std::uintptr_t kRva_FJINLMGHNKB = 0x2046A360u;
    static constexpr ::std::uintptr_t kRva_BJIIELDJMLJ = 0x2046A370u;
    static constexpr ::std::uintptr_t kRva_HCOMNCGMOFP = 0x2046A380u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2046A390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2046A510u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2046A690u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2046A730u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x2046A790u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x2046A870u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x2046A940u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x2046A9D0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJHDHGGMILA_TypeDefinitionIndex = 28548u;
#pragma pack(push, 1)
class EJHDHGGMILA : public ::Il2CppObject {
public:
    using u_u_c = ::EJHDHGGMILA__u_u_c;
    ::LMNCBIDKHLF* JAHKOPEGMMI; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NIAPJBPECEN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EJHDHGGMILA_TypeDefinitionIndex, 0x37B80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2046A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2046A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::EJHDHGGMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2046AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x2046A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x2046A240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::EJHDHGGMILA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x2046A2D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::EJHDHGGMILA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EJHDHGGMILA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EJHDHGGMILA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::EJHDHGGMILA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECHDMGFPOAC = ::LMNCBIDKHLF* (*)(void*, const ::MethodInfo*);
    struct Hook_ECHDMGFPOAC { static constexpr ::std::uintptr_t rva = 0x2046A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECHDMGFPOAC"; using Fn = Fn_ECHDMGFPOAC; };
    ::LMNCBIDKHLF* ECHDMGFPOAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_ECHDMGFPOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMNCBIDKHLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_ECHDMGFPOAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJINLMGHNKB = ::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*);
    struct Hook_FJINLMGHNKB { static constexpr ::std::uintptr_t rva = 0x2046A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJINLMGHNKB"; using Fn = Fn_FJINLMGHNKB; };
    ::System::Void FJINLMGHNKB(::LMNCBIDKHLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_FJINLMGHNKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMNCBIDKHLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_FJINLMGHNKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJIIELDJMLJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BJIIELDJMLJ { static constexpr ::std::uintptr_t rva = 0x2046A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIIELDJMLJ"; using Fn = Fn_BJIIELDJMLJ; };
    ::System::UInt32 BJIIELDJMLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_BJIIELDJMLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_BJIIELDJMLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCOMNCGMOFP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HCOMNCGMOFP { static constexpr ::std::uintptr_t rva = 0x2046A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOMNCGMOFP"; using Fn = Fn_HCOMNCGMOFP; };
    ::System::Void HCOMNCGMOFP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_HCOMNCGMOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_HCOMNCGMOFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2046A390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2046A510u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::EJHDHGGMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::EJHDHGGMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2046A690u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2046A730u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x2046A790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x2046A870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x2046A940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::EJHDHGGMILA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHDHGGMILA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::EJHDHGGMILA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x2046A9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJHDHGGMILA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJHDHGGMILA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJHDHGGMILA) == 0x28, "EJHDHGGMILA size mismatch");
static_assert(offsetof(EJHDHGGMILA, JAHKOPEGMMI) == 0x10, "EJHDHGGMILA.JAHKOPEGMMI offset mismatch");
static_assert(offsetof(EJHDHGGMILA, DHHIJOGAOFI) == 0x18, "EJHDHGGMILA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(EJHDHGGMILA, NIAPJBPECEN) == 0x20, "EJHDHGGMILA.NIAPJBPECEN offset mismatch");
UNITYSDK_DIAG_POP
