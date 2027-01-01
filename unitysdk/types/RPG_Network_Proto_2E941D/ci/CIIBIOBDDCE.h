#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIIBIOBDDCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20272030)
#define CIIBIOBDDCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20272040)
#define CIIBIOBDDCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x202726D0)
#define CIIBIOBDDCE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20271FF0)
#define CIIBIOBDDCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20272020)
#define CIIBIOBDDCE_CLONE_OFFSET UNITYSDK_OFFSET(0x20272080)
#define CIIBIOBDDCE_EJFJKEEKDJJ_OFFSET UNITYSDK_OFFSET(0x202720D0)
#define CIIBIOBDDCE_ECPPACKHEMO_OFFSET UNITYSDK_OFFSET(0x202720E0)
#define CIIBIOBDDCE_EJNOADIMPCN_OFFSET UNITYSDK_OFFSET(0x202720F0)
#define CIIBIOBDDCE_EOLHOJALBHG_OFFSET UNITYSDK_OFFSET(0x20272100)
#define CIIBIOBDDCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20272110)
#define CIIBIOBDDCE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x202721F0)
#define CIIBIOBDDCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x202722D0)
#define CIIBIOBDDCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20272300)
#define CIIBIOBDDCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x20272360)
#define CIIBIOBDDCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20272470)
#define CIIBIOBDDCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20272510)
#define CIIBIOBDDCE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20272550)

namespace offsets {
struct CIIBIOBDDCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31272u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LONCJONKFBI = 0x18u;
    static constexpr ::std::size_t kField_CEFANFEAKOO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x5F210u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20272030u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20272040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x202726D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20271FF0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20272020u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20272080u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_EJFJKEEKDJJ = 0x202720D0u;
    static constexpr ::std::uintptr_t kRva_ECPPACKHEMO = 0x202720E0u;
    static constexpr ::std::uintptr_t kRva_EJNOADIMPCN = 0x202720F0u;
    static constexpr ::std::uintptr_t kRva_EOLHOJALBHG = 0x20272100u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20272110u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x202721F0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x202722D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20272300u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20272360u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20272470u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20272510u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20272550u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIIBIOBDDCE_TypeDefinitionIndex = 31272u;
#pragma pack(push, 1)
class CIIBIOBDDCE : public ::Il2CppObject {
public:
    using u_u_c = ::CIIBIOBDDCE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 LONCJONKFBI; // 0x18
    ::System::Boolean CEFANFEAKOO; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CIIBIOBDDCE_TypeDefinitionIndex, 0x5F210u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20272030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20272040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CIIBIOBDDCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x202726D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20271FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20272020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::CIIBIOBDDCE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20272080u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CIIBIOBDDCE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIBIOBDDCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CIIBIOBDDCE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CIIBIOBDDCE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EJFJKEEKDJJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJFJKEEKDJJ { static constexpr ::std::uintptr_t rva = 0x202720D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFJKEEKDJJ"; using Fn = Fn_EJFJKEEKDJJ; };
    ::System::Boolean EJFJKEEKDJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_EJFJKEEKDJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_EJFJKEEKDJJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPPACKHEMO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECPPACKHEMO { static constexpr ::std::uintptr_t rva = 0x202720E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPPACKHEMO"; using Fn = Fn_ECPPACKHEMO; };
    ::System::Void ECPPACKHEMO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_ECPPACKHEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_ECPPACKHEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJNOADIMPCN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EJNOADIMPCN { static constexpr ::std::uintptr_t rva = 0x202720F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNOADIMPCN"; using Fn = Fn_EJNOADIMPCN; };
    ::System::UInt32 EJNOADIMPCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_EJNOADIMPCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_EJNOADIMPCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EOLHOJALBHG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EOLHOJALBHG { static constexpr ::std::uintptr_t rva = 0x20272100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLHOJALBHG"; using Fn = Fn_EOLHOJALBHG; };
    ::System::Void EOLHOJALBHG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_EOLHOJALBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_EOLHOJALBHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20272110u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x202721F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::CIIBIOBDDCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::CIIBIOBDDCE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x202722D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20272300u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20272360u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20272470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20272510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::CIIBIOBDDCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIBIOBDDCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::CIIBIOBDDCE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20272550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIBIOBDDCE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIBIOBDDCE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIIBIOBDDCE) == 0x20, "CIIBIOBDDCE size mismatch");
static_assert(offsetof(CIIBIOBDDCE, DHHIJOGAOFI) == 0x10, "CIIBIOBDDCE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(CIIBIOBDDCE, LONCJONKFBI) == 0x18, "CIIBIOBDDCE.LONCJONKFBI offset mismatch");
static_assert(offsetof(CIIBIOBDDCE, CEFANFEAKOO) == 0x1C, "CIIBIOBDDCE.CEFANFEAKOO offset mismatch");
UNITYSDK_DIAG_POP
