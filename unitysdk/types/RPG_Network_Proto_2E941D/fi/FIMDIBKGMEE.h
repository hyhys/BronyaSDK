#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FIMDIBKGMEE_CTOR_OFFSET UNITYSDK_OFFSET(0x20571D70)
#define FIMDIBKGMEE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20571D80)
#define FIMDIBKGMEE_CCTOR_OFFSET UNITYSDK_OFFSET(0x20572490)
#define FIMDIBKGMEE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20571D30)
#define FIMDIBKGMEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20571D60)
#define FIMDIBKGMEE_CLONE_OFFSET UNITYSDK_OFFSET(0x20571DC0)
#define FIMDIBKGMEE_LIINJFJKKLK_OFFSET UNITYSDK_OFFSET(0x20571E10)
#define FIMDIBKGMEE_LLPAKALDHFE_OFFSET UNITYSDK_OFFSET(0x20571E20)
#define FIMDIBKGMEE_BCLBLIKNPAP_OFFSET UNITYSDK_OFFSET(0x20571E30)
#define FIMDIBKGMEE_CNCBLMFJMPG_OFFSET UNITYSDK_OFFSET(0x20571E40)
#define FIMDIBKGMEE_EQUALS_OFFSET UNITYSDK_OFFSET(0x20571E50)
#define FIMDIBKGMEE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20571F40)
#define FIMDIBKGMEE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20572020)
#define FIMDIBKGMEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20572060)
#define FIMDIBKGMEE_WRITETO_OFFSET UNITYSDK_OFFSET(0x205720C0)
#define FIMDIBKGMEE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x205721D0)
#define FIMDIBKGMEE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x205722D0)
#define FIMDIBKGMEE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20572310)

namespace offsets {
struct FIMDIBKGMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33661u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_CODDHMMBPND = 0x18u;
    static constexpr ::std::size_t kField_FEKPPGIHMAN = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x51B10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20571D70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20571D80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20572490u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20571D30u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20571D60u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20571DC0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_LIINJFJKKLK = 0x20571E10u;
    static constexpr ::std::uintptr_t kRva_LLPAKALDHFE = 0x20571E20u;
    static constexpr ::std::uintptr_t kRva_BCLBLIKNPAP = 0x20571E30u;
    static constexpr ::std::uintptr_t kRva_CNCBLMFJMPG = 0x20571E40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20571E50u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20571F40u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20572020u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20572060u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x205720C0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x205721D0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x205722D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20572310u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIMDIBKGMEE_TypeDefinitionIndex = 33661u;
#pragma pack(push, 1)
class FIMDIBKGMEE : public ::Il2CppObject {
public:
    using u_u_c = ::FIMDIBKGMEE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt64 CODDHMMBPND; // 0x18
    ::System::Boolean FEKPPGIHMAN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FIMDIBKGMEE_TypeDefinitionIndex, 0x51B10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20571D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20571D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FIMDIBKGMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20572490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20571D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20571D60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::FIMDIBKGMEE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20571DC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::FIMDIBKGMEE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIMDIBKGMEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FIMDIBKGMEE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::FIMDIBKGMEE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LIINJFJKKLK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LIINJFJKKLK { static constexpr ::std::uintptr_t rva = 0x20571E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIINJFJKKLK"; using Fn = Fn_LIINJFJKKLK; };
    ::System::Boolean LIINJFJKKLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_LIINJFJKKLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_LIINJFJKKLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLPAKALDHFE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LLPAKALDHFE { static constexpr ::std::uintptr_t rva = 0x20571E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLPAKALDHFE"; using Fn = Fn_LLPAKALDHFE; };
    ::System::Void LLPAKALDHFE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_LLPAKALDHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_LLPAKALDHFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCLBLIKNPAP = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_BCLBLIKNPAP { static constexpr ::std::uintptr_t rva = 0x20571E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCLBLIKNPAP"; using Fn = Fn_BCLBLIKNPAP; };
    ::System::UInt64 BCLBLIKNPAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_BCLBLIKNPAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_BCLBLIKNPAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNCBLMFJMPG = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CNCBLMFJMPG { static constexpr ::std::uintptr_t rva = 0x20571E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNCBLMFJMPG"; using Fn = Fn_CNCBLMFJMPG; };
    ::System::Void CNCBLMFJMPG(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CNCBLMFJMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CNCBLMFJMPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20571E50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20571F40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::FIMDIBKGMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::FIMDIBKGMEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20572020u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20572060u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x205720C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x205721D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x205722D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::FIMDIBKGMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIMDIBKGMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::FIMDIBKGMEE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20572310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIMDIBKGMEE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIMDIBKGMEE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIMDIBKGMEE) == 0x28, "FIMDIBKGMEE size mismatch");
static_assert(offsetof(FIMDIBKGMEE, DHHIJOGAOFI) == 0x10, "FIMDIBKGMEE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(FIMDIBKGMEE, CODDHMMBPND) == 0x18, "FIMDIBKGMEE.CODDHMMBPND offset mismatch");
static_assert(offsetof(FIMDIBKGMEE, FEKPPGIHMAN) == 0x20, "FIMDIBKGMEE.FEKPPGIHMAN offset mismatch");
UNITYSDK_DIAG_POP
