#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGHEPMFILPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEB8D00)
#define NGHEPMFILPE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEB8D10)
#define NGHEPMFILPE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEB9610)
#define NGHEPMFILPE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEB8C90)
#define NGHEPMFILPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEB8CF0)
#define NGHEPMFILPE_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEB8D70)
#define NGHEPMFILPE_BFGNHKMBCIK_OFFSET UNITYSDK_OFFSET(0x1FEB8E00)
#define NGHEPMFILPE_JGGGJOALNNB_OFFSET UNITYSDK_OFFSET(0x1FEB8E10)
#define NGHEPMFILPE_MAEMCJNKMOI_OFFSET UNITYSDK_OFFSET(0x1FEB8E20)
#define NGHEPMFILPE_JGKHEAFJLOI_OFFSET UNITYSDK_OFFSET(0x1FEB8E30)
#define NGHEPMFILPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEB8E40)
#define NGHEPMFILPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEB8FF0)
#define NGHEPMFILPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEB9170)
#define NGHEPMFILPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEB91C0)
#define NGHEPMFILPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEB9220)
#define NGHEPMFILPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEB9300)
#define NGHEPMFILPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEB93D0)
#define NGHEPMFILPE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEB9460)

namespace offsets {
struct NGHEPMFILPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28427u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IOCPEKGNGLG = 0x18u;
    static constexpr ::std::size_t kField_BPHAEJMMPGF = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x4D5C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEB8D00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEB8D10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEB9610u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEB8C90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEB8CF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEB8D70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BFGNHKMBCIK = 0x1FEB8E00u;
    static constexpr ::std::uintptr_t kRva_JGGGJOALNNB = 0x1FEB8E10u;
    static constexpr ::std::uintptr_t kRva_MAEMCJNKMOI = 0x1FEB8E20u;
    static constexpr ::std::uintptr_t kRva_JGKHEAFJLOI = 0x1FEB8E30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEB8E40u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEB8FF0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEB9170u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEB91C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEB9220u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEB9300u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEB93D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEB9460u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGHEPMFILPE_TypeDefinitionIndex = 28427u;
#pragma pack(push, 1)
class NGHEPMFILPE : public ::Il2CppObject {
public:
    using u_u_c = ::NGHEPMFILPE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::AKHEOAIPAPA* IOCPEKGNGLG; // 0x18
    ::System::UInt32 BPHAEJMMPGF; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NGHEPMFILPE_TypeDefinitionIndex, 0x4D5C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEB8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEB8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::NGHEPMFILPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEB9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEB8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEB8CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::NGHEPMFILPE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEB8D70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::NGHEPMFILPE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGHEPMFILPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NGHEPMFILPE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::NGHEPMFILPE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BFGNHKMBCIK = ::AKHEOAIPAPA* (*)(void*, const ::MethodInfo*);
    struct Hook_BFGNHKMBCIK { static constexpr ::std::uintptr_t rva = 0x1FEB8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGNHKMBCIK"; using Fn = Fn_BFGNHKMBCIK; };
    ::AKHEOAIPAPA* BFGNHKMBCIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_BFGNHKMBCIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKHEOAIPAPA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_BFGNHKMBCIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGGGJOALNNB = ::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*);
    struct Hook_JGGGJOALNNB { static constexpr ::std::uintptr_t rva = 0x1FEB8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGGJOALNNB"; using Fn = Fn_JGGGJOALNNB; };
    ::System::Void JGGGJOALNNB(::AKHEOAIPAPA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_JGGGJOALNNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKHEOAIPAPA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_JGGGJOALNNB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAEMCJNKMOI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MAEMCJNKMOI { static constexpr ::std::uintptr_t rva = 0x1FEB8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEMCJNKMOI"; using Fn = Fn_MAEMCJNKMOI; };
    ::System::UInt32 MAEMCJNKMOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_MAEMCJNKMOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_MAEMCJNKMOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGKHEAFJLOI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JGKHEAFJLOI { static constexpr ::std::uintptr_t rva = 0x1FEB8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGKHEAFJLOI"; using Fn = Fn_JGKHEAFJLOI; };
    ::System::Void JGKHEAFJLOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_JGKHEAFJLOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_JGKHEAFJLOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEB8E40u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEB8FF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NGHEPMFILPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NGHEPMFILPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEB9170u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEB91C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEB9220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEB9300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEB93D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::NGHEPMFILPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGHEPMFILPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::NGHEPMFILPE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEB9460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGHEPMFILPE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGHEPMFILPE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGHEPMFILPE) == 0x28, "NGHEPMFILPE size mismatch");
static_assert(offsetof(NGHEPMFILPE, DHHIJOGAOFI) == 0x10, "NGHEPMFILPE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(NGHEPMFILPE, IOCPEKGNGLG) == 0x18, "NGHEPMFILPE.IOCPEKGNGLG offset mismatch");
static_assert(offsetof(NGHEPMFILPE, BPHAEJMMPGF) == 0x20, "NGHEPMFILPE.BPHAEJMMPGF offset mismatch");
UNITYSDK_DIAG_POP
