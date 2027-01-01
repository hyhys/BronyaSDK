#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGJLLHMJKPC_CTOR_OFFSET UNITYSDK_OFFSET(0x20843E00)
#define IGJLLHMJKPC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20843E10)
#define IGJLLHMJKPC_CCTOR_OFFSET UNITYSDK_OFFSET(0x20844500)
#define IGJLLHMJKPC_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20843D90)
#define IGJLLHMJKPC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20843DF0)
#define IGJLLHMJKPC_CLONE_OFFSET UNITYSDK_OFFSET(0x20843E50)
#define IGJLLHMJKPC_FOFMIHADABG_OFFSET UNITYSDK_OFFSET(0x20843ED0)
#define IGJLLHMJKPC_EBAOCGGBDFK_OFFSET UNITYSDK_OFFSET(0x20843EE0)
#define IGJLLHMJKPC_ONJCMIFODDA_OFFSET UNITYSDK_OFFSET(0x20843EF0)
#define IGJLLHMJKPC_LNIAACBOGKL_OFFSET UNITYSDK_OFFSET(0x20843F00)
#define IGJLLHMJKPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x20843F10)
#define IGJLLHMJKPC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20844020)
#define IGJLLHMJKPC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20844100)
#define IGJLLHMJKPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20844130)
#define IGJLLHMJKPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x20844190)
#define IGJLLHMJKPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208442A0)
#define IGJLLHMJKPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20844340)
#define IGJLLHMJKPC_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20844380)

namespace offsets {
struct IGJLLHMJKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28997u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BEIPFCCPIJB = 0x18u;
    static constexpr ::std::size_t kField_NPGMMNFKMKN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x31690u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20843E00u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20843E10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20844500u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20843D90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20843DF0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20843E50u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FOFMIHADABG = 0x20843ED0u;
    static constexpr ::std::uintptr_t kRva_EBAOCGGBDFK = 0x20843EE0u;
    static constexpr ::std::uintptr_t kRva_ONJCMIFODDA = 0x20843EF0u;
    static constexpr ::std::uintptr_t kRva_LNIAACBOGKL = 0x20843F00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20843F10u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20844020u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20844100u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20844130u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20844190u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208442A0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20844340u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20844380u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGJLLHMJKPC_TypeDefinitionIndex = 28997u;
#pragma pack(push, 1)
class IGJLLHMJKPC : public ::Il2CppObject {
public:
    using u_u_c = ::IGJLLHMJKPC__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BEIPFCCPIJB; // 0x18
    ::System::Boolean NPGMMNFKMKN; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IGJLLHMJKPC_TypeDefinitionIndex, 0x31690u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20843E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20843E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IGJLLHMJKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20844500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20843D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20843DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IGJLLHMJKPC* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20843E50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IGJLLHMJKPC* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGJLLHMJKPC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IGJLLHMJKPC* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IGJLLHMJKPC*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FOFMIHADABG = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FOFMIHADABG { static constexpr ::std::uintptr_t rva = 0x20843ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOFMIHADABG"; using Fn = Fn_FOFMIHADABG; };
    ::System::UInt32 FOFMIHADABG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_FOFMIHADABG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_FOFMIHADABG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBAOCGGBDFK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBAOCGGBDFK { static constexpr ::std::uintptr_t rva = 0x20843EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBAOCGGBDFK"; using Fn = Fn_EBAOCGGBDFK; };
    ::System::Void EBAOCGGBDFK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_EBAOCGGBDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_EBAOCGGBDFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ONJCMIFODDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ONJCMIFODDA { static constexpr ::std::uintptr_t rva = 0x20843EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONJCMIFODDA"; using Fn = Fn_ONJCMIFODDA; };
    ::System::Boolean ONJCMIFODDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_ONJCMIFODDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_ONJCMIFODDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNIAACBOGKL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LNIAACBOGKL { static constexpr ::std::uintptr_t rva = 0x20843F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIAACBOGKL"; using Fn = Fn_LNIAACBOGKL; };
    ::System::Void LNIAACBOGKL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_LNIAACBOGKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_LNIAACBOGKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20843F10u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20844020u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IGJLLHMJKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IGJLLHMJKPC* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20844100u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20844130u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20844190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208442A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20844340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IGJLLHMJKPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGJLLHMJKPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IGJLLHMJKPC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20844380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGJLLHMJKPC_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGJLLHMJKPC_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGJLLHMJKPC) == 0x20, "IGJLLHMJKPC size mismatch");
static_assert(offsetof(IGJLLHMJKPC, DHHIJOGAOFI) == 0x10, "IGJLLHMJKPC.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IGJLLHMJKPC, BEIPFCCPIJB) == 0x18, "IGJLLHMJKPC.BEIPFCCPIJB offset mismatch");
static_assert(offsetof(IGJLLHMJKPC, NPGMMNFKMKN) == 0x1C, "IGJLLHMJKPC.NPGMMNFKMKN offset mismatch");
UNITYSDK_DIAG_POP
