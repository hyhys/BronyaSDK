#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIJPHAAONFB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEDE1E0)
#define NIJPHAAONFB_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEDE1F0)
#define NIJPHAAONFB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEDE8F0)
#define NIJPHAAONFB_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEDE170)
#define NIJPHAAONFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEDE1D0)
#define NIJPHAAONFB_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEDE220)
#define NIJPHAAONFB_IIILLEPDBCJ_OFFSET UNITYSDK_OFFSET(0x1FEDE290)
#define NIJPHAAONFB_APPPOHDNCFL_OFFSET UNITYSDK_OFFSET(0x1FEDE2A0)
#define NIJPHAAONFB_CLKLHEIJMKB_OFFSET UNITYSDK_OFFSET(0x1FEDE2B0)
#define NIJPHAAONFB_CKPDGGDDPLB_OFFSET UNITYSDK_OFFSET(0x1FEDE2C0)
#define NIJPHAAONFB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEDE2D0)
#define NIJPHAAONFB_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEDE3E0)
#define NIJPHAAONFB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEDE4B0)
#define NIJPHAAONFB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEDE4E0)
#define NIJPHAAONFB_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEDE540)
#define NIJPHAAONFB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEDE620)
#define NIJPHAAONFB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEDE730)
#define NIJPHAAONFB_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEDE770)

namespace offsets {
struct NIJPHAAONFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_PPNELLDGNPC = 0x18u;
    static constexpr ::std::size_t kField_DNAGOBDKKEJ = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x51080u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEDE1E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEDE1F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEDE8F0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEDE170u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEDE1D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEDE220u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IIILLEPDBCJ = 0x1FEDE290u;
    static constexpr ::std::uintptr_t kRva_APPPOHDNCFL = 0x1FEDE2A0u;
    static constexpr ::std::uintptr_t kRva_CLKLHEIJMKB = 0x1FEDE2B0u;
    static constexpr ::std::uintptr_t kRva_CKPDGGDDPLB = 0x1FEDE2C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEDE2D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEDE3E0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEDE4B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEDE4E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEDE540u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEDE620u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEDE730u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEDE770u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIJPHAAONFB_TypeDefinitionIndex = 31352u;
#pragma pack(push, 1)
class NIJPHAAONFB : public ::Il2CppObject {
public:
    using u_u_c = ::NIJPHAAONFB__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 PPNELLDGNPC; // 0x18
    ::System::UInt32 DNAGOBDKKEJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NIJPHAAONFB_TypeDefinitionIndex, 0x51080u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEDE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEDE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NIJPHAAONFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEDE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEDE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEDE1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NIJPHAAONFB* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEDE220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NIJPHAAONFB* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NIJPHAAONFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NIJPHAAONFB* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NIJPHAAONFB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IIILLEPDBCJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_IIILLEPDBCJ { static constexpr ::std::uintptr_t rva = 0x1FEDE290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIILLEPDBCJ"; using Fn = Fn_IIILLEPDBCJ; };
    ::System::UInt32 IIILLEPDBCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_IIILLEPDBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_IIILLEPDBCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APPPOHDNCFL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APPPOHDNCFL { static constexpr ::std::uintptr_t rva = 0x1FEDE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPPOHDNCFL"; using Fn = Fn_APPPOHDNCFL; };
    ::System::Void APPPOHDNCFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_APPPOHDNCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_APPPOHDNCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLKLHEIJMKB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CLKLHEIJMKB { static constexpr ::std::uintptr_t rva = 0x1FEDE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLKLHEIJMKB"; using Fn = Fn_CLKLHEIJMKB; };
    ::System::UInt32 CLKLHEIJMKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CLKLHEIJMKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CLKLHEIJMKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CKPDGGDDPLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKPDGGDDPLB { static constexpr ::std::uintptr_t rva = 0x1FEDE2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKPDGGDDPLB"; using Fn = Fn_CKPDGGDDPLB; };
    ::System::Void CKPDGGDDPLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CKPDGGDDPLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CKPDGGDDPLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEDE2D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEDE3E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NIJPHAAONFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NIJPHAAONFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEDE4B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEDE4E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEDE540u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEDE620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEDE730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NIJPHAAONFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIJPHAAONFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NIJPHAAONFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEDE770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPHAAONFB_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPHAAONFB_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIJPHAAONFB) == 0x20, "NIJPHAAONFB size mismatch");
static_assert(offsetof(NIJPHAAONFB, DHHIJOGAOFI) == 0x10, "NIJPHAAONFB.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NIJPHAAONFB, PPNELLDGNPC) == 0x18, "NIJPHAAONFB.PPNELLDGNPC offset mismatch");
static_assert(offsetof(NIJPHAAONFB, DNAGOBDKKEJ) == 0x1C, "NIJPHAAONFB.DNAGOBDKKEJ offset mismatch");
UNITYSDK_DIAG_POP
