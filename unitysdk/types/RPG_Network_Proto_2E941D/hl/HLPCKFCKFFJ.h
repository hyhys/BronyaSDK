#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLPCKFCKFFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20797C10)
#define HLPCKFCKFFJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20797C60)
#define HLPCKFCKFFJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x20798690)
#define HLPCKFCKFFJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20797BD0)
#define HLPCKFCKFFJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20797C00)
#define HLPCKFCKFFJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20797D20)
#define HLPCKFCKFFJ_EJKLCCIOMDH_OFFSET UNITYSDK_OFFSET(0x20797D50)
#define HLPCKFCKFFJ_OAMFFKDDCON_OFFSET UNITYSDK_OFFSET(0x20797D60)
#define HLPCKFCKFFJ_AFDDABNNLJP_OFFSET UNITYSDK_OFFSET(0x20797D70)
#define HLPCKFCKFFJ_DBBJMKJJDMB_OFFSET UNITYSDK_OFFSET(0x20797D80)
#define HLPCKFCKFFJ_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x20797D90)
#define HLPCKFCKFFJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x20797DA0)
#define HLPCKFCKFFJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20797F00)
#define HLPCKFCKFFJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20798030)
#define HLPCKFCKFFJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x207980A0)
#define HLPCKFCKFFJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x20798100)
#define HLPCKFCKFFJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20798270)
#define HLPCKFCKFFJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x207983F0)
#define HLPCKFCKFFJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x207984A0)

namespace offsets {
struct HLPCKFCKFFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35961u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBFGBDBJHID = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_AIKAJDGKENP = 0x20u;
    static constexpr ::std::size_t kField_FLBKCMIIFFP = 0x24u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23200u;
    static constexpr ::std::uint32_t kStatic_DDFODHOFBIP = 0x23208u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20797C10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20797C60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20798690u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20797BD0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20797C00u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20797D20u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJKLCCIOMDH = 0x20797D50u;
    static constexpr ::std::uintptr_t kRva_OAMFFKDDCON = 0x20797D60u;
    static constexpr ::std::uintptr_t kRva_AFDDABNNLJP = 0x20797D70u;
    static constexpr ::std::uintptr_t kRva_DBBJMKJJDMB = 0x20797D80u;
    static constexpr ::std::uintptr_t kRva_MJOEMBBMBON = 0x20797D90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20797DA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20797F00u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20798030u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x207980A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20798100u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20798270u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x207983F0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x207984A0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLPCKFCKFFJ_TypeDefinitionIndex = 35961u;
#pragma pack(push, 1)
class HLPCKFCKFFJ : public ::Il2CppObject {
public:
    using u_u_c = ::HLPCKFCKFFJ__u_u_c;
    ::Il2CppObject* CBFGBDBJHID; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 AIKAJDGKENP; // 0x20
    ::System::UInt32 FLBKCMIIFFP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLPCKFCKFFJ_TypeDefinitionIndex, 0x23200u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DDFODHOFBIP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(HLPCKFCKFFJ_TypeDefinitionIndex, 0x23208u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20797C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20797C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::HLPCKFCKFFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20798690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20797BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20797C00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::HLPCKFCKFFJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20797D20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::HLPCKFCKFFJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLPCKFCKFFJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HLPCKFCKFFJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::HLPCKFCKFFJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJKLCCIOMDH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJKLCCIOMDH { static constexpr ::std::uintptr_t rva = 0x20797D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKLCCIOMDH"; using Fn = Fn_EJKLCCIOMDH; };
    ::System::UInt32 EJKLCCIOMDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_EJKLCCIOMDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_EJKLCCIOMDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OAMFFKDDCON = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OAMFFKDDCON { static constexpr ::std::uintptr_t rva = 0x20797D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMFFKDDCON"; using Fn = Fn_OAMFFKDDCON; };
    ::System::Void OAMFFKDDCON(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_OAMFFKDDCON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_OAMFFKDDCON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFDDABNNLJP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFDDABNNLJP { static constexpr ::std::uintptr_t rva = 0x20797D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDDABNNLJP"; using Fn = Fn_AFDDABNNLJP; };
    ::System::UInt32 AFDDABNNLJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_AFDDABNNLJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_AFDDABNNLJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBJMKJJDMB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBBJMKJJDMB { static constexpr ::std::uintptr_t rva = 0x20797D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBJMKJJDMB"; using Fn = Fn_DBBJMKJJDMB; };
    ::System::Void DBBJMKJJDMB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_DBBJMKJJDMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_DBBJMKJJDMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJOEMBBMBON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MJOEMBBMBON { static constexpr ::std::uintptr_t rva = 0x20797D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJOEMBBMBON"; using Fn = Fn_MJOEMBBMBON; };
    ::Il2CppObject* MJOEMBBMBON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_MJOEMBBMBON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_MJOEMBBMBON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20797DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20797F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::HLPCKFCKFFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::HLPCKFCKFFJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20798030u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x207980A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20798100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20798270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x207983F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::HLPCKFCKFFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLPCKFCKFFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::HLPCKFCKFFJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x207984A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLPCKFCKFFJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLPCKFCKFFJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLPCKFCKFFJ) == 0x28, "HLPCKFCKFFJ size mismatch");
static_assert(offsetof(HLPCKFCKFFJ, CBFGBDBJHID) == 0x10, "HLPCKFCKFFJ.CBFGBDBJHID offset mismatch");
static_assert(offsetof(HLPCKFCKFFJ, DHHIJOGAOFI) == 0x18, "HLPCKFCKFFJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(HLPCKFCKFFJ, AIKAJDGKENP) == 0x20, "HLPCKFCKFFJ.AIKAJDGKENP offset mismatch");
static_assert(offsetof(HLPCKFCKFFJ, FLBKCMIIFFP) == 0x24, "HLPCKFCKFFJ.FLBKCMIIFFP offset mismatch");
UNITYSDK_DIAG_POP
