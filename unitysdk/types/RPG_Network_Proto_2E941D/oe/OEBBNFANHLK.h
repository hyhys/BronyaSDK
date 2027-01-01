#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEBBNFANHLK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF89DB0)
#define OEBBNFANHLK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FF89DC0)
#define OEBBNFANHLK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF8A600)
#define OEBBNFANHLK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FF89D40)
#define OEBBNFANHLK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FF89DA0)
#define OEBBNFANHLK_CLONE_OFFSET UNITYSDK_OFFSET(0x1FF89E00)
#define OEBBNFANHLK_NFPGDBMFLEO_OFFSET UNITYSDK_OFFSET(0x1FF89E80)
#define OEBBNFANHLK_NELJKMIEDNA_OFFSET UNITYSDK_OFFSET(0x1FF89E90)
#define OEBBNFANHLK_CLBKKHODNAI_OFFSET UNITYSDK_OFFSET(0x1FF89EA0)
#define OEBBNFANHLK_EPOODNCPMMM_OFFSET UNITYSDK_OFFSET(0x1FF89EB0)
#define OEBBNFANHLK_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FF89EC0)
#define OEBBNFANHLK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FF89F20)
#define OEBBNFANHLK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FF8A110)
#define OEBBNFANHLK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FF8A230)
#define OEBBNFANHLK_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FF8A290)
#define OEBBNFANHLK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FF8A380)
#define OEBBNFANHLK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FF8A430)
#define OEBBNFANHLK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FF8A480)

namespace offsets {
struct OEBBNFANHLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26733u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CIKKGACAMHD = 0x18u;
    static constexpr ::std::size_t kField_FNLBCPOJPFA = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x55EC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF89DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FF89DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF8A600u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FF89D40u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FF89DA0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FF89E00u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_NFPGDBMFLEO = 0x1FF89E80u;
    static constexpr ::std::uintptr_t kRva_NELJKMIEDNA = 0x1FF89E90u;
    static constexpr ::std::uintptr_t kRva_CLBKKHODNAI = 0x1FF89EA0u;
    static constexpr ::std::uintptr_t kRva_EPOODNCPMMM = 0x1FF89EB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FF89EC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FF89F20u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FF8A110u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FF8A230u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FF8A290u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FF8A380u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FF8A430u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FF8A480u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEBBNFANHLK_TypeDefinitionIndex = 26733u;
#pragma pack(push, 1)
class OEBBNFANHLK : public ::Il2CppObject {
public:
    using u_u_c = ::OEBBNFANHLK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::Double CIKKGACAMHD; // 0x18
    ::System::UInt32 FNLBCPOJPFA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OEBBNFANHLK_TypeDefinitionIndex, 0x55EC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF89DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FF89DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OEBBNFANHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF8A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FF89D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FF89DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OEBBNFANHLK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FF89E00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OEBBNFANHLK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEBBNFANHLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OEBBNFANHLK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OEBBNFANHLK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NFPGDBMFLEO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFPGDBMFLEO { static constexpr ::std::uintptr_t rva = 0x1FF89E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPGDBMFLEO"; using Fn = Fn_NFPGDBMFLEO; };
    ::System::UInt32 NFPGDBMFLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_NFPGDBMFLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_NFPGDBMFLEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NELJKMIEDNA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NELJKMIEDNA { static constexpr ::std::uintptr_t rva = 0x1FF89E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELJKMIEDNA"; using Fn = Fn_NELJKMIEDNA; };
    ::System::Void NELJKMIEDNA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_NELJKMIEDNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_NELJKMIEDNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLBKKHODNAI = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_CLBKKHODNAI { static constexpr ::std::uintptr_t rva = 0x1FF89EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBKKHODNAI"; using Fn = Fn_CLBKKHODNAI; };
    ::System::Double CLBKKHODNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CLBKKHODNAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CLBKKHODNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPOODNCPMMM = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_EPOODNCPMMM { static constexpr ::std::uintptr_t rva = 0x1FF89EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOODNCPMMM"; using Fn = Fn_EPOODNCPMMM; };
    ::System::Void EPOODNCPMMM(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_EPOODNCPMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_EPOODNCPMMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FF89EC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FF89F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OEBBNFANHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OEBBNFANHLK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FF8A110u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FF8A230u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FF8A290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FF8A380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FF8A430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OEBBNFANHLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEBBNFANHLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OEBBNFANHLK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FF8A480u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEBBNFANHLK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEBBNFANHLK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEBBNFANHLK) == 0x28, "OEBBNFANHLK size mismatch");
static_assert(offsetof(OEBBNFANHLK, DHHIJOGAOFI) == 0x10, "OEBBNFANHLK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OEBBNFANHLK, CIKKGACAMHD) == 0x18, "OEBBNFANHLK.CIKKGACAMHD offset mismatch");
static_assert(offsetof(OEBBNFANHLK, FNLBCPOJPFA) == 0x20, "OEBBNFANHLK.FNLBCPOJPFA offset mismatch");
UNITYSDK_DIAG_POP
