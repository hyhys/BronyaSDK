#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEAMIJBBOMA_CTOR_OFFSET UNITYSDK_OFFSET(0x20827FD0)
#define IEAMIJBBOMA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20827FE0)
#define IEAMIJBBOMA_CCTOR_OFFSET UNITYSDK_OFFSET(0x20828690)
#define IEAMIJBBOMA_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20827F90)
#define IEAMIJBBOMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20827FC0)
#define IEAMIJBBOMA_CLONE_OFFSET UNITYSDK_OFFSET(0x20828010)
#define IEAMIJBBOMA_FPJLEGMCENK_OFFSET UNITYSDK_OFFSET(0x20828060)
#define IEAMIJBBOMA_PMPGMADMADA_OFFSET UNITYSDK_OFFSET(0x20828070)
#define IEAMIJBBOMA_LKBKNGLMAMN_OFFSET UNITYSDK_OFFSET(0x20828080)
#define IEAMIJBBOMA_PNJCLMCJHBE_OFFSET UNITYSDK_OFFSET(0x20828090)
#define IEAMIJBBOMA_EQUALS_OFFSET UNITYSDK_OFFSET(0x208280A0)
#define IEAMIJBBOMA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20828180)
#define IEAMIJBBOMA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20828250)
#define IEAMIJBBOMA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20828280)
#define IEAMIJBBOMA_WRITETO_OFFSET UNITYSDK_OFFSET(0x208282E0)
#define IEAMIJBBOMA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x208283C0)
#define IEAMIJBBOMA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x208284D0)
#define IEAMIJBBOMA_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20828510)

namespace offsets {
struct IEAMIJBBOMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33530u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_HJPCMINMFBI = 0x18u;
    static constexpr ::std::size_t kField_DBDCJHECJOO = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2D920u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20827FD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20827FE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20828690u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20827F90u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20827FC0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20828010u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FPJLEGMCENK = 0x20828060u;
    static constexpr ::std::uintptr_t kRva_PMPGMADMADA = 0x20828070u;
    static constexpr ::std::uintptr_t kRva_LKBKNGLMAMN = 0x20828080u;
    static constexpr ::std::uintptr_t kRva_PNJCLMCJHBE = 0x20828090u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x208280A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20828180u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20828250u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20828280u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x208282E0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x208283C0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x208284D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20828510u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEAMIJBBOMA_TypeDefinitionIndex = 33530u;
#pragma pack(push, 1)
class IEAMIJBBOMA : public ::Il2CppObject {
public:
    using u_u_c = ::IEAMIJBBOMA__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 HJPCMINMFBI; // 0x18
    ::System::UInt32 DBDCJHECJOO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IEAMIJBBOMA_TypeDefinitionIndex, 0x2D920u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20827FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20827FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::IEAMIJBBOMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20828690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20827F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20827FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::IEAMIJBBOMA* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20828010u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::IEAMIJBBOMA* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IEAMIJBBOMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IEAMIJBBOMA* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::IEAMIJBBOMA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FPJLEGMCENK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FPJLEGMCENK { static constexpr ::std::uintptr_t rva = 0x20828060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJLEGMCENK"; using Fn = Fn_FPJLEGMCENK; };
    ::System::UInt32 FPJLEGMCENK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_FPJLEGMCENK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_FPJLEGMCENK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMPGMADMADA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PMPGMADMADA { static constexpr ::std::uintptr_t rva = 0x20828070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPGMADMADA"; using Fn = Fn_PMPGMADMADA; };
    ::System::Void PMPGMADMADA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_PMPGMADMADA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_PMPGMADMADA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKBKNGLMAMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKBKNGLMAMN { static constexpr ::std::uintptr_t rva = 0x20828080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBKNGLMAMN"; using Fn = Fn_LKBKNGLMAMN; };
    ::System::UInt32 LKBKNGLMAMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_LKBKNGLMAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_LKBKNGLMAMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJCLMCJHBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PNJCLMCJHBE { static constexpr ::std::uintptr_t rva = 0x20828090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJCLMCJHBE"; using Fn = Fn_PNJCLMCJHBE; };
    ::System::Void PNJCLMCJHBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_PNJCLMCJHBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_PNJCLMCJHBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x208280A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20828180u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IEAMIJBBOMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IEAMIJBBOMA* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20828250u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20828280u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x208282E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x208283C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x208284D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::IEAMIJBBOMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IEAMIJBBOMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::IEAMIJBBOMA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20828510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEAMIJBBOMA_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEAMIJBBOMA_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEAMIJBBOMA) == 0x20, "IEAMIJBBOMA size mismatch");
static_assert(offsetof(IEAMIJBBOMA, DHHIJOGAOFI) == 0x10, "IEAMIJBBOMA.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(IEAMIJBBOMA, HJPCMINMFBI) == 0x18, "IEAMIJBBOMA.HJPCMINMFBI offset mismatch");
static_assert(offsetof(IEAMIJBBOMA, DBDCJHECJOO) == 0x1C, "IEAMIJBBOMA.DBDCJHECJOO offset mismatch");
UNITYSDK_DIAG_POP
