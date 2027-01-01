#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCAFMOHEDGK_CTOR_OFFSET UNITYSDK_OFFSET(0x20092260)
#define PCAFMOHEDGK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20092270)
#define PCAFMOHEDGK_CCTOR_OFFSET UNITYSDK_OFFSET(0x20092E20)
#define PCAFMOHEDGK_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20092220)
#define PCAFMOHEDGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20092250)
#define PCAFMOHEDGK_CLONE_OFFSET UNITYSDK_OFFSET(0x20092300)
#define PCAFMOHEDGK_CEHEPNNGGOG_OFFSET UNITYSDK_OFFSET(0x200923A0)
#define PCAFMOHEDGK_AOJGKKNFBEJ_OFFSET UNITYSDK_OFFSET(0x200923B0)
#define PCAFMOHEDGK_OPNDOFMBAGJ_OFFSET UNITYSDK_OFFSET(0x200923C0)
#define PCAFMOHEDGK_LGDDDKGFMJO_OFFSET UNITYSDK_OFFSET(0x200923D0)
#define PCAFMOHEDGK_OAPIGKOIMJL_OFFSET UNITYSDK_OFFSET(0x200923E0)
#define PCAFMOHEDGK_FAEKBILGPCO_OFFSET UNITYSDK_OFFSET(0x200923F0)
#define PCAFMOHEDGK_EQUALS_OFFSET UNITYSDK_OFFSET(0x20092400)
#define PCAFMOHEDGK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20092590)
#define PCAFMOHEDGK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20092720)
#define PCAFMOHEDGK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200927F0)
#define PCAFMOHEDGK_WRITETO_OFFSET UNITYSDK_OFFSET(0x20092850)
#define PCAFMOHEDGK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20092990)
#define PCAFMOHEDGK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20092AE0)
#define PCAFMOHEDGK_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20092BA0)

namespace offsets {
struct PCAFMOHEDGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_OIHJDJCMBPO = 0x18u;
    static constexpr ::std::size_t kField_JNIDBDMDDMJ = 0x20u;
    static constexpr ::std::size_t kField_NAEACGPKNNH = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x113B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20092260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20092270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20092E20u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20092220u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20092250u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20092300u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_CEHEPNNGGOG = 0x200923A0u;
    static constexpr ::std::uintptr_t kRva_AOJGKKNFBEJ = 0x200923B0u;
    static constexpr ::std::uintptr_t kRva_OPNDOFMBAGJ = 0x200923C0u;
    static constexpr ::std::uintptr_t kRva_LGDDDKGFMJO = 0x200923D0u;
    static constexpr ::std::uintptr_t kRva_OAPIGKOIMJL = 0x200923E0u;
    static constexpr ::std::uintptr_t kRva_FAEKBILGPCO = 0x200923F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20092400u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20092590u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20092720u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200927F0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20092850u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20092990u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20092AE0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20092BA0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCAFMOHEDGK_TypeDefinitionIndex = 34208u;
#pragma pack(push, 1)
class PCAFMOHEDGK : public ::Il2CppObject {
public:
    using u_u_c = ::PCAFMOHEDGK__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::PNGBDDIBCDD* OIHJDJCMBPO; // 0x18
    ::System::UInt32 JNIDBDMDDMJ; // 0x20
    ::System::UInt32 NAEACGPKNNH; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PCAFMOHEDGK_TypeDefinitionIndex, 0x113B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20092260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20092270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PCAFMOHEDGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20092E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20092220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20092250u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PCAFMOHEDGK* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20092300u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PCAFMOHEDGK* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCAFMOHEDGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PCAFMOHEDGK* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PCAFMOHEDGK*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CEHEPNNGGOG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CEHEPNNGGOG { static constexpr ::std::uintptr_t rva = 0x200923A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEHEPNNGGOG"; using Fn = Fn_CEHEPNNGGOG; };
    ::System::UInt32 CEHEPNNGGOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CEHEPNNGGOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CEHEPNNGGOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOJGKKNFBEJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AOJGKKNFBEJ { static constexpr ::std::uintptr_t rva = 0x200923B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOJGKKNFBEJ"; using Fn = Fn_AOJGKKNFBEJ; };
    ::System::Void AOJGKKNFBEJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_AOJGKKNFBEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_AOJGKKNFBEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPNDOFMBAGJ = ::PNGBDDIBCDD* (*)(void*, const ::MethodInfo*);
    struct Hook_OPNDOFMBAGJ { static constexpr ::std::uintptr_t rva = 0x200923C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNDOFMBAGJ"; using Fn = Fn_OPNDOFMBAGJ; };
    ::PNGBDDIBCDD* OPNDOFMBAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_OPNDOFMBAGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNGBDDIBCDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_OPNDOFMBAGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGDDDKGFMJO = ::System::Void (*)(void*, ::PNGBDDIBCDD*, const ::MethodInfo*);
    struct Hook_LGDDDKGFMJO { static constexpr ::std::uintptr_t rva = 0x200923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDDDKGFMJO"; using Fn = Fn_LGDDDKGFMJO; };
    ::System::Void LGDDDKGFMJO(::PNGBDDIBCDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_LGDDDKGFMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNGBDDIBCDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_LGDDDKGFMJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAPIGKOIMJL = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_OAPIGKOIMJL { static constexpr ::std::uintptr_t rva = 0x200923E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAPIGKOIMJL"; using Fn = Fn_OAPIGKOIMJL; };
    ::System::UInt32 OAPIGKOIMJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_OAPIGKOIMJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_OAPIGKOIMJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAEKBILGPCO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAEKBILGPCO { static constexpr ::std::uintptr_t rva = 0x200923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEKBILGPCO"; using Fn = Fn_FAEKBILGPCO; };
    ::System::Void FAEKBILGPCO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_FAEKBILGPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_FAEKBILGPCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20092400u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20092590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PCAFMOHEDGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PCAFMOHEDGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20092720u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200927F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20092850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20092990u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20092AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PCAFMOHEDGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCAFMOHEDGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PCAFMOHEDGK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20092BA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCAFMOHEDGK_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCAFMOHEDGK_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCAFMOHEDGK) == 0x28, "PCAFMOHEDGK size mismatch");
static_assert(offsetof(PCAFMOHEDGK, DHHIJOGAOFI) == 0x10, "PCAFMOHEDGK.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(PCAFMOHEDGK, OIHJDJCMBPO) == 0x18, "PCAFMOHEDGK.OIHJDJCMBPO offset mismatch");
static_assert(offsetof(PCAFMOHEDGK, JNIDBDMDDMJ) == 0x20, "PCAFMOHEDGK.JNIDBDMDDMJ offset mismatch");
static_assert(offsetof(PCAFMOHEDGK, NAEACGPKNNH) == 0x24, "PCAFMOHEDGK.NAEACGPKNNH offset mismatch");
UNITYSDK_DIAG_POP
