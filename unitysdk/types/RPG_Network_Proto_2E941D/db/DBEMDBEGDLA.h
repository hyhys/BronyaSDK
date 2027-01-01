#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBEMDBEGDLA_CTOR_OFFSET UNITYSDK_OFFSET(0x202FF1E0)
#define DBEMDBEGDLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x202FF1F0)
#define DBEMDBEGDLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x202FFAF0)
#define DBEMDBEGDLA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x202FF1A0)
#define DBEMDBEGDLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x202FF1D0)
#define DBEMDBEGDLA_CLONE_OFFSET UNITYSDK_OFFSET(0x202FF270)
#define DBEMDBEGDLA_MCOODDIIOIH_OFFSET UNITYSDK_OFFSET(0x202FF2F0)
#define DBEMDBEGDLA_PMODGCHEFJC_OFFSET UNITYSDK_OFFSET(0x202FF300)
#define DBEMDBEGDLA_AEOEDKPHLPB_OFFSET UNITYSDK_OFFSET(0x202FF310)
#define DBEMDBEGDLA_LGLJDNIIJHG_OFFSET UNITYSDK_OFFSET(0x202FF320)
#define DBEMDBEGDLA_EQUALS_OFFSET UNITYSDK_OFFSET(0x202FF330)
#define DBEMDBEGDLA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202FF4C0)
#define DBEMDBEGDLA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202FF640)
#define DBEMDBEGDLA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x202FF6D0)
#define DBEMDBEGDLA_WRITETO_OFFSET UNITYSDK_OFFSET(0x202FF730)
#define DBEMDBEGDLA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x202FF840)
#define DBEMDBEGDLA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x202FF8A0)
#define DBEMDBEGDLA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x202FF930)

namespace offsets {
struct DBEMDBEGDLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31812u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IPBMAGNJAML = 0x18u;
    static constexpr ::std::size_t kField_OFGDGGJGHCG = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x202FF1E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x202FF1F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202FFAF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x202FF1A0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x202FF1D0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x202FF270u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MCOODDIIOIH = 0x202FF2F0u;
    static constexpr ::std::uintptr_t kRva_PMODGCHEFJC = 0x202FF300u;
    static constexpr ::std::uintptr_t kRva_AEOEDKPHLPB = 0x202FF310u;
    static constexpr ::std::uintptr_t kRva_LGLJDNIIJHG = 0x202FF320u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x202FF330u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202FF4C0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202FF640u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x202FF6D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x202FF730u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x202FF840u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x202FF8A0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x202FF930u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBEMDBEGDLA_TypeDefinitionIndex = 31812u;
#pragma pack(push, 1)
class DBEMDBEGDLA : public ::Il2CppObject {
public:
    using u_u_c = ::DBEMDBEGDLA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::CAGKEDMHEOI* IPBMAGNJAML; // 0x18
    ::System::Boolean OFGDGGJGHCG; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DBEMDBEGDLA_TypeDefinitionIndex, 0xD570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x202FF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x202FF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DBEMDBEGDLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202FFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x202FF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x202FF1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DBEMDBEGDLA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x202FF270u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DBEMDBEGDLA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBEMDBEGDLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DBEMDBEGDLA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DBEMDBEGDLA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MCOODDIIOIH = ::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*);
    struct Hook_MCOODDIIOIH { static constexpr ::std::uintptr_t rva = 0x202FF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCOODDIIOIH"; using Fn = Fn_MCOODDIIOIH; };
    ::CAGKEDMHEOI* MCOODDIIOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_MCOODDIIOIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_MCOODDIIOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMODGCHEFJC = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_PMODGCHEFJC { static constexpr ::std::uintptr_t rva = 0x202FF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMODGCHEFJC"; using Fn = Fn_PMODGCHEFJC; };
    ::System::Void PMODGCHEFJC(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_PMODGCHEFJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_PMODGCHEFJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEOEDKPHLPB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEOEDKPHLPB { static constexpr ::std::uintptr_t rva = 0x202FF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOEDKPHLPB"; using Fn = Fn_AEOEDKPHLPB; };
    ::System::Boolean AEOEDKPHLPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_AEOEDKPHLPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_AEOEDKPHLPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGLJDNIIJHG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LGLJDNIIJHG { static constexpr ::std::uintptr_t rva = 0x202FF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGLJDNIIJHG"; using Fn = Fn_LGLJDNIIJHG; };
    ::System::Void LGLJDNIIJHG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_LGLJDNIIJHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_LGLJDNIIJHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x202FF330u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202FF4C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DBEMDBEGDLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DBEMDBEGDLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202FF640u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x202FF6D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x202FF730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x202FF840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x202FF8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DBEMDBEGDLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBEMDBEGDLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DBEMDBEGDLA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x202FF930u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBEMDBEGDLA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBEMDBEGDLA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBEMDBEGDLA) == 0x28, "DBEMDBEGDLA size mismatch");
static_assert(offsetof(DBEMDBEGDLA, DHHIJOGAOFI) == 0x10, "DBEMDBEGDLA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DBEMDBEGDLA, IPBMAGNJAML) == 0x18, "DBEMDBEGDLA.IPBMAGNJAML offset mismatch");
static_assert(offsetof(DBEMDBEGDLA, OFGDGGJGHCG) == 0x20, "DBEMDBEGDLA.OFGDGGJGHCG offset mismatch");
UNITYSDK_DIAG_POP
