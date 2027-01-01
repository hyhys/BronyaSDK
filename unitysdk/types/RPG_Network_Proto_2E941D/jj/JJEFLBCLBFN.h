#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJEFLBCLBFN_CTOR_OFFSET UNITYSDK_OFFSET(0x209610C0)
#define JJEFLBCLBFN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x209610D0)
#define JJEFLBCLBFN_CCTOR_OFFSET UNITYSDK_OFFSET(0x209618B0)
#define JJEFLBCLBFN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20961080)
#define JJEFLBCLBFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x209610B0)
#define JJEFLBCLBFN_CLONE_OFFSET UNITYSDK_OFFSET(0x20961110)
#define JJEFLBCLBFN_AFDDABNNLJP_OFFSET UNITYSDK_OFFSET(0x20961160)
#define JJEFLBCLBFN_DBBJMKJJDMB_OFFSET UNITYSDK_OFFSET(0x20961170)
#define JJEFLBCLBFN_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x20961180)
#define JJEFLBCLBFN_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x20961190)
#define JJEFLBCLBFN_KPAAMOLJEOJ_OFFSET UNITYSDK_OFFSET(0x209611A0)
#define JJEFLBCLBFN_FMOGKJJHHCK_OFFSET UNITYSDK_OFFSET(0x209611B0)
#define JJEFLBCLBFN_EQUALS_OFFSET UNITYSDK_OFFSET(0x209611C0)
#define JJEFLBCLBFN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x209612A0)
#define JJEFLBCLBFN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20961370)
#define JJEFLBCLBFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x209613A0)
#define JJEFLBCLBFN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20961400)
#define JJEFLBCLBFN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20961530)
#define JJEFLBCLBFN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x209616C0)
#define JJEFLBCLBFN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20961710)

namespace offsets {
struct JJEFLBCLBFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32130u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_KNAFJDKCPJO = 0x18u;
    static constexpr ::std::size_t kField_AIKAJDGKENP = 0x1Cu;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x48250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x209610C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x209610D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x209618B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20961080u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x209610B0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20961110u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_AFDDABNNLJP = 0x20961160u;
    static constexpr ::std::uintptr_t kRva_DBBJMKJJDMB = 0x20961170u;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x20961180u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x20961190u;
    static constexpr ::std::uintptr_t kRva_KPAAMOLJEOJ = 0x209611A0u;
    static constexpr ::std::uintptr_t kRva_FMOGKJJHHCK = 0x209611B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x209611C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x209612A0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20961370u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x209613A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20961400u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20961530u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x209616C0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20961710u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJEFLBCLBFN_TypeDefinitionIndex = 32130u;
#pragma pack(push, 1)
class JJEFLBCLBFN : public ::Il2CppObject {
public:
    using u_u_c = ::JJEFLBCLBFN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 KNAFJDKCPJO; // 0x18
    ::System::UInt32 AIKAJDGKENP; // 0x1C
    ::System::UInt32 FLBKCMIIFFP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JJEFLBCLBFN_TypeDefinitionIndex, 0x48250u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x209610C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x209610D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::JJEFLBCLBFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x209618B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20961080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x209610B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::JJEFLBCLBFN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20961110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::JJEFLBCLBFN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJEFLBCLBFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JJEFLBCLBFN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::JJEFLBCLBFN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AFDDABNNLJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFDDABNNLJP { static constexpr ::std::uintptr_t rva = 0x20961160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDDABNNLJP"; using Fn = Fn_AFDDABNNLJP; };
    ::System::UInt32 AFDDABNNLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_AFDDABNNLJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_AFDDABNNLJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBJMKJJDMB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBBJMKJJDMB { static constexpr ::std::uintptr_t rva = 0x20961170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBJMKJJDMB"; using Fn = Fn_DBBJMKJJDMB; };
    ::System::Void DBBJMKJJDMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_DBBJMKJJDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_DBBJMKJJDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x20961180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x20961190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPAAMOLJEOJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KPAAMOLJEOJ { static constexpr ::std::uintptr_t rva = 0x209611A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPAAMOLJEOJ"; using Fn = Fn_KPAAMOLJEOJ; };
    ::System::UInt32 KPAAMOLJEOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_KPAAMOLJEOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_KPAAMOLJEOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMOGKJJHHCK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FMOGKJJHHCK { static constexpr ::std::uintptr_t rva = 0x209611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMOGKJJHHCK"; using Fn = Fn_FMOGKJJHHCK; };
    ::System::Void FMOGKJJHHCK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_FMOGKJJHHCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_FMOGKJJHHCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x209611C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x209612A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JJEFLBCLBFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JJEFLBCLBFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20961370u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x209613A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20961400u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20961530u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x209616C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::JJEFLBCLBFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJEFLBCLBFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::JJEFLBCLBFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20961710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJEFLBCLBFN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJEFLBCLBFN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJEFLBCLBFN) == 0x28, "JJEFLBCLBFN size mismatch");
static_assert(offsetof(JJEFLBCLBFN, DHHIJOGAOFI) == 0x10, "JJEFLBCLBFN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(JJEFLBCLBFN, KNAFJDKCPJO) == 0x18, "JJEFLBCLBFN.KNAFJDKCPJO offset mismatch");
static_assert(offsetof(JJEFLBCLBFN, AIKAJDGKENP) == 0x1C, "JJEFLBCLBFN.AIKAJDGKENP offset mismatch");
static_assert(offsetof(JJEFLBCLBFN, FLBKCMIIFFP) == 0x20, "JJEFLBCLBFN.FLBKCMIIFFP offset mismatch");
UNITYSDK_DIAG_POP
