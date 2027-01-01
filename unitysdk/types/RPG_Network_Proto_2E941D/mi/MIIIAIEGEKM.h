#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIIIAIEGEKM_CTOR_OFFSET UNITYSDK_OFFSET(0x20C70BE0)
#define MIIIAIEGEKM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20C70C30)
#define MIIIAIEGEKM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C71620)
#define MIIIAIEGEKM_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20C70BA0)
#define MIIIAIEGEKM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20C70BD0)
#define MIIIAIEGEKM_CLONE_OFFSET UNITYSDK_OFFSET(0x20C70CF0)
#define MIIIAIEGEKM_CPCEGCCEMIM_OFFSET UNITYSDK_OFFSET(0x20C70D20)
#define MIIIAIEGEKM_FJOCHFMKIKP_OFFSET UNITYSDK_OFFSET(0x20C70D30)
#define MIIIAIEGEKM_KMFAKHAKJLL_OFFSET UNITYSDK_OFFSET(0x20C70D40)
#define MIIIAIEGEKM_CEKHBMFJDIH_OFFSET UNITYSDK_OFFSET(0x20C70D50)
#define MIIIAIEGEKM_PMFMAFPFBGJ_OFFSET UNITYSDK_OFFSET(0x20C70D60)
#define MIIIAIEGEKM_EQUALS_OFFSET UNITYSDK_OFFSET(0x20C70D70)
#define MIIIAIEGEKM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20C70E90)
#define MIIIAIEGEKM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20C71040)
#define MIIIAIEGEKM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20C711B0)
#define MIIIAIEGEKM_WRITETO_OFFSET UNITYSDK_OFFSET(0x20C71210)
#define MIIIAIEGEKM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20C71340)
#define MIIIAIEGEKM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20C71460)
#define MIIIAIEGEKM_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20C71510)

namespace offsets {
struct MIIIAIEGEKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27783u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_EDKFHJOFFPM = 0x18u;
    static constexpr ::std::size_t kField_JDAFJANAEBG = 0x20u;
    static constexpr ::std::size_t kField_GBHALKHPMCE = 0x28u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x37CE0u;
    static constexpr ::std::uint32_t kStatic_ALEJKEIOAAE = 0x37CE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20C70BE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20C70C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20C71620u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20C70BA0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20C70BD0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20C70CF0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CPCEGCCEMIM = 0x20C70D20u;
    static constexpr ::std::uintptr_t kRva_FJOCHFMKIKP = 0x20C70D30u;
    static constexpr ::std::uintptr_t kRva_KMFAKHAKJLL = 0x20C70D40u;
    static constexpr ::std::uintptr_t kRva_CEKHBMFJDIH = 0x20C70D50u;
    static constexpr ::std::uintptr_t kRva_PMFMAFPFBGJ = 0x20C70D60u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20C70D70u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20C70E90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20C71040u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20C711B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20C71210u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20C71340u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20C71460u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20C71510u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIIIAIEGEKM_TypeDefinitionIndex = 27783u;
#pragma pack(push, 1)
class MIIIAIEGEKM : public ::Il2CppObject {
public:
    using u_u_c = ::MIIIAIEGEKM__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::Il2CppObject* EDKFHJOFFPM; // 0x18
    ::Proto::ItemList* JDAFJANAEBG; // 0x20
    ::System::UInt32 GBHALKHPMCE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MIIIAIEGEKM_TypeDefinitionIndex, 0x37CE0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_ALEJKEIOAAE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MIIIAIEGEKM_TypeDefinitionIndex, 0x37CE8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20C70BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20C70C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MIIIAIEGEKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20C71620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20C70BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20C70BD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MIIIAIEGEKM* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20C70CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MIIIAIEGEKM* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIIIAIEGEKM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MIIIAIEGEKM* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MIIIAIEGEKM*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CPCEGCCEMIM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_CPCEGCCEMIM { static constexpr ::std::uintptr_t rva = 0x20C70D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCEGCCEMIM"; using Fn = Fn_CPCEGCCEMIM; };
    ::Proto::ItemList* CPCEGCCEMIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CPCEGCCEMIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CPCEGCCEMIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FJOCHFMKIKP = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_FJOCHFMKIKP { static constexpr ::std::uintptr_t rva = 0x20C70D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJOCHFMKIKP"; using Fn = Fn_FJOCHFMKIKP; };
    ::System::Void FJOCHFMKIKP(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_FJOCHFMKIKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_FJOCHFMKIKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMFAKHAKJLL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KMFAKHAKJLL { static constexpr ::std::uintptr_t rva = 0x20C70D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMFAKHAKJLL"; using Fn = Fn_KMFAKHAKJLL; };
    ::System::UInt32 KMFAKHAKJLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_KMFAKHAKJLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_KMFAKHAKJLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CEKHBMFJDIH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CEKHBMFJDIH { static constexpr ::std::uintptr_t rva = 0x20C70D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEKHBMFJDIH"; using Fn = Fn_CEKHBMFJDIH; };
    ::System::Void CEKHBMFJDIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CEKHBMFJDIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CEKHBMFJDIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMFMAFPFBGJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PMFMAFPFBGJ { static constexpr ::std::uintptr_t rva = 0x20C70D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFMAFPFBGJ"; using Fn = Fn_PMFMAFPFBGJ; };
    ::Il2CppObject* PMFMAFPFBGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_PMFMAFPFBGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_PMFMAFPFBGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20C70D70u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20C70E90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MIIIAIEGEKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MIIIAIEGEKM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20C71040u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20C711B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20C71210u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20C71340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20C71460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MIIIAIEGEKM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIIIAIEGEKM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MIIIAIEGEKM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20C71510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIIIAIEGEKM_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIIIAIEGEKM_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIIIAIEGEKM) == 0x30, "MIIIAIEGEKM size mismatch");
static_assert(offsetof(MIIIAIEGEKM, DHHIJOGAOFI) == 0x10, "MIIIAIEGEKM.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MIIIAIEGEKM, EDKFHJOFFPM) == 0x18, "MIIIAIEGEKM.EDKFHJOFFPM offset mismatch");
static_assert(offsetof(MIIIAIEGEKM, JDAFJANAEBG) == 0x20, "MIIIAIEGEKM.JDAFJANAEBG offset mismatch");
static_assert(offsetof(MIIIAIEGEKM, GBHALKHPMCE) == 0x28, "MIIIAIEGEKM.GBHALKHPMCE offset mismatch");
UNITYSDK_DIAG_POP
