#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LFPPOLOMLKN_CTOR_OFFSET UNITYSDK_OFFSET(0x20B45800)
#define LFPPOLOMLKN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B45810)
#define LFPPOLOMLKN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B462A0)
#define LFPPOLOMLKN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B457C0)
#define LFPPOLOMLKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B457F0)
#define LFPPOLOMLKN_CLONE_OFFSET UNITYSDK_OFFSET(0x20B458B0)
#define LFPPOLOMLKN_FFKMMLDHADC_OFFSET UNITYSDK_OFFSET(0x20B45960)
#define LFPPOLOMLKN_BHNEPICNJKN_OFFSET UNITYSDK_OFFSET(0x20B45970)
#define LFPPOLOMLKN_FOOCLOOPEEI_OFFSET UNITYSDK_OFFSET(0x20B45980)
#define LFPPOLOMLKN_LCOLNKHHGMG_OFFSET UNITYSDK_OFFSET(0x20B45990)
#define LFPPOLOMLKN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B459A0)
#define LFPPOLOMLKN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B45BD0)
#define LFPPOLOMLKN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B45E00)
#define LFPPOLOMLKN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B45E70)
#define LFPPOLOMLKN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B45ED0)
#define LFPPOLOMLKN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B45FB0)
#define LFPPOLOMLKN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B46040)
#define LFPPOLOMLKN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B46100)

namespace offsets {
struct LFPPOLOMLKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCBAIONIKHA = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_CCAGFEHMLBB = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1AEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B45800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B45810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B462A0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B457C0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B457F0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B458B0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_FFKMMLDHADC = 0x20B45960u;
    static constexpr ::std::uintptr_t kRva_BHNEPICNJKN = 0x20B45970u;
    static constexpr ::std::uintptr_t kRva_FOOCLOOPEEI = 0x20B45980u;
    static constexpr ::std::uintptr_t kRva_LCOLNKHHGMG = 0x20B45990u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B459A0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B45BD0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B45E00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B45E70u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B45ED0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B45FB0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B46040u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B46100u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFPPOLOMLKN_TypeDefinitionIndex = 26721u;
#pragma pack(push, 1)
class LFPPOLOMLKN : public ::Il2CppObject {
public:
    using u_u_c = ::LFPPOLOMLKN__u_u_c;
    ::BLJEJFMKEII* MCBAIONIKHA; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::IJLEFNJPFKP* CCAGFEHMLBB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LFPPOLOMLKN_TypeDefinitionIndex, 0x1AEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B45800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B45810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LFPPOLOMLKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B462A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B457C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B457F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LFPPOLOMLKN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B458B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LFPPOLOMLKN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LFPPOLOMLKN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LFPPOLOMLKN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LFPPOLOMLKN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FFKMMLDHADC = ::IJLEFNJPFKP* (*)(void*, const ::MethodInfo*);
    struct Hook_FFKMMLDHADC { static constexpr ::std::uintptr_t rva = 0x20B45960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKMMLDHADC"; using Fn = Fn_FFKMMLDHADC; };
    ::IJLEFNJPFKP* FFKMMLDHADC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_FFKMMLDHADC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJLEFNJPFKP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_FFKMMLDHADC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHNEPICNJKN = ::System::Void (*)(void*, ::IJLEFNJPFKP*, const ::MethodInfo*);
    struct Hook_BHNEPICNJKN { static constexpr ::std::uintptr_t rva = 0x20B45970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNEPICNJKN"; using Fn = Fn_BHNEPICNJKN; };
    ::System::Void BHNEPICNJKN(::IJLEFNJPFKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_BHNEPICNJKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJLEFNJPFKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_BHNEPICNJKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOOCLOOPEEI = ::BLJEJFMKEII* (*)(void*, const ::MethodInfo*);
    struct Hook_FOOCLOOPEEI { static constexpr ::std::uintptr_t rva = 0x20B45980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOCLOOPEEI"; using Fn = Fn_FOOCLOOPEEI; };
    ::BLJEJFMKEII* FOOCLOOPEEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_FOOCLOOPEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLJEJFMKEII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_FOOCLOOPEEI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCOLNKHHGMG = ::System::Void (*)(void*, ::BLJEJFMKEII*, const ::MethodInfo*);
    struct Hook_LCOLNKHHGMG { static constexpr ::std::uintptr_t rva = 0x20B45990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOLNKHHGMG"; using Fn = Fn_LCOLNKHHGMG; };
    ::System::Void LCOLNKHHGMG(::BLJEJFMKEII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_LCOLNKHHGMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLJEJFMKEII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_LCOLNKHHGMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B459A0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B45BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LFPPOLOMLKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LFPPOLOMLKN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B45E00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B45E70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B45ED0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B45FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B46040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LFPPOLOMLKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFPPOLOMLKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LFPPOLOMLKN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B46100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFPPOLOMLKN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFPPOLOMLKN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFPPOLOMLKN) == 0x28, "LFPPOLOMLKN size mismatch");
static_assert(offsetof(LFPPOLOMLKN, MCBAIONIKHA) == 0x10, "LFPPOLOMLKN.MCBAIONIKHA offset mismatch");
static_assert(offsetof(LFPPOLOMLKN, DHHIJOGAOFI) == 0x18, "LFPPOLOMLKN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LFPPOLOMLKN, CCAGFEHMLBB) == 0x20, "LFPPOLOMLKN.CCAGFEHMLBB offset mismatch");
UNITYSDK_DIAG_POP
