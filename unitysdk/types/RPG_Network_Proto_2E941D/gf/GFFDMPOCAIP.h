#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFFDMPOCAIP_CTOR_OFFSET UNITYSDK_OFFSET(0x20626430)
#define GFFDMPOCAIP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20626440)
#define GFFDMPOCAIP_CCTOR_OFFSET UNITYSDK_OFFSET(0x20626BF0)
#define GFFDMPOCAIP_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x206263C0)
#define GFFDMPOCAIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20626420)
#define GFFDMPOCAIP_CLONE_OFFSET UNITYSDK_OFFSET(0x20626480)
#define GFFDMPOCAIP_HCOIFBALCNA_OFFSET UNITYSDK_OFFSET(0x20626500)
#define GFFDMPOCAIP_AFMCDJJPIIN_OFFSET UNITYSDK_OFFSET(0x20626510)
#define GFFDMPOCAIP_KOPHIMBLMNK_OFFSET UNITYSDK_OFFSET(0x20626520)
#define GFFDMPOCAIP_MFDMIPEEGHG_OFFSET UNITYSDK_OFFSET(0x20626530)
#define GFFDMPOCAIP_FJACFMIOCKG_OFFSET UNITYSDK_OFFSET(0x20626540)
#define GFFDMPOCAIP_FMHOFBCCBOL_OFFSET UNITYSDK_OFFSET(0x20626550)
#define GFFDMPOCAIP_EQUALS_OFFSET UNITYSDK_OFFSET(0x20626560)
#define GFFDMPOCAIP_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x206265F0)
#define GFFDMPOCAIP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x206266D0)
#define GFFDMPOCAIP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20626700)
#define GFFDMPOCAIP_WRITETO_OFFSET UNITYSDK_OFFSET(0x20626760)
#define GFFDMPOCAIP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x206268D0)
#define GFFDMPOCAIP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x206269F0)
#define GFFDMPOCAIP_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20626A40)

namespace offsets {
struct GFFDMPOCAIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26252u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_IBEBBFIHLLP = 0x18u;
    static constexpr ::std::size_t kField_DNEKKFOFAFG = 0x1Cu;
    static constexpr ::std::size_t kField_JOJDPCGCOOE = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x69000u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20626430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20626440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20626BF0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x206263C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20626420u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20626480u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_HCOIFBALCNA = 0x20626500u;
    static constexpr ::std::uintptr_t kRva_AFMCDJJPIIN = 0x20626510u;
    static constexpr ::std::uintptr_t kRva_KOPHIMBLMNK = 0x20626520u;
    static constexpr ::std::uintptr_t kRva_MFDMIPEEGHG = 0x20626530u;
    static constexpr ::std::uintptr_t kRva_FJACFMIOCKG = 0x20626540u;
    static constexpr ::std::uintptr_t kRva_FMHOFBCCBOL = 0x20626550u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20626560u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x206265F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x206266D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20626700u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20626760u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x206268D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x206269F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20626A40u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFFDMPOCAIP_TypeDefinitionIndex = 26252u;
#pragma pack(push, 1)
class GFFDMPOCAIP : public ::Il2CppObject {
public:
    using u_u_c = ::GFFDMPOCAIP__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 IBEBBFIHLLP; // 0x18
    ::System::Boolean DNEKKFOFAFG; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 JOJDPCGCOOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GFFDMPOCAIP_TypeDefinitionIndex, 0x69000u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20626430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20626440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GFFDMPOCAIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20626BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x206263C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20626420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::GFFDMPOCAIP* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20626480u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::GFFDMPOCAIP* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GFFDMPOCAIP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GFFDMPOCAIP* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::GFFDMPOCAIP*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_HCOIFBALCNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HCOIFBALCNA { static constexpr ::std::uintptr_t rva = 0x20626500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCOIFBALCNA"; using Fn = Fn_HCOIFBALCNA; };
    ::System::UInt32 HCOIFBALCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_HCOIFBALCNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_HCOIFBALCNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMCDJJPIIN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AFMCDJJPIIN { static constexpr ::std::uintptr_t rva = 0x20626510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMCDJJPIIN"; using Fn = Fn_AFMCDJJPIIN; };
    ::System::Void AFMCDJJPIIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_AFMCDJJPIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_AFMCDJJPIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOPHIMBLMNK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOPHIMBLMNK { static constexpr ::std::uintptr_t rva = 0x20626520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPHIMBLMNK"; using Fn = Fn_KOPHIMBLMNK; };
    ::System::Boolean KOPHIMBLMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_KOPHIMBLMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_KOPHIMBLMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MFDMIPEEGHG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MFDMIPEEGHG { static constexpr ::std::uintptr_t rva = 0x20626530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDMIPEEGHG"; using Fn = Fn_MFDMIPEEGHG; };
    ::System::Void MFDMIPEEGHG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_MFDMIPEEGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_MFDMIPEEGHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJACFMIOCKG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FJACFMIOCKG { static constexpr ::std::uintptr_t rva = 0x20626540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJACFMIOCKG"; using Fn = Fn_FJACFMIOCKG; };
    ::System::UInt32 FJACFMIOCKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_FJACFMIOCKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_FJACFMIOCKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMHOFBCCBOL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMHOFBCCBOL { static constexpr ::std::uintptr_t rva = 0x20626550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHOFBCCBOL"; using Fn = Fn_FMHOFBCCBOL; };
    ::System::Void FMHOFBCCBOL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_FMHOFBCCBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_FMHOFBCCBOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20626560u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x206265F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GFFDMPOCAIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GFFDMPOCAIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x206266D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20626700u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20626760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x206268D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x206269F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::GFFDMPOCAIP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFFDMPOCAIP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::GFFDMPOCAIP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20626A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFFDMPOCAIP_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFFDMPOCAIP_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFFDMPOCAIP) == 0x28, "GFFDMPOCAIP size mismatch");
static_assert(offsetof(GFFDMPOCAIP, DHHIJOGAOFI) == 0x10, "GFFDMPOCAIP.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(GFFDMPOCAIP, IBEBBFIHLLP) == 0x18, "GFFDMPOCAIP.IBEBBFIHLLP offset mismatch");
static_assert(offsetof(GFFDMPOCAIP, DNEKKFOFAFG) == 0x1C, "GFFDMPOCAIP.DNEKKFOFAFG offset mismatch");
static_assert(offsetof(GFFDMPOCAIP, JOJDPCGCOOE) == 0x20, "GFFDMPOCAIP.JOJDPCGCOOE offset mismatch");
UNITYSDK_DIAG_POP
