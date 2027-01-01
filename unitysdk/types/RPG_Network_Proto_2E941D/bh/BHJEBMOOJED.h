#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHJEBMOOJED_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEADA40)
#define BHJEBMOOJED_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FEADA50)
#define BHJEBMOOJED_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEAE3B0)
#define BHJEBMOOJED_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x1FEAD9D0)
#define BHJEBMOOJED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1FEADA30)
#define BHJEBMOOJED_CLONE_OFFSET UNITYSDK_OFFSET(0x1FEADAD0)
#define BHJEBMOOJED_MKMAMKNLJGM_OFFSET UNITYSDK_OFFSET(0x1FEADB80)
#define BHJEBMOOJED_IIHMFDMFOPO_OFFSET UNITYSDK_OFFSET(0x1FEADB90)
#define BHJEBMOOJED_AHDMAMMBDIC_OFFSET UNITYSDK_OFFSET(0x1FEADBA0)
#define BHJEBMOOJED_CJCOLPJIACP_OFFSET UNITYSDK_OFFSET(0x1FEADBB0)
#define BHJEBMOOJED_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FEADBC0)
#define BHJEBMOOJED_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1FEADD80)
#define BHJEBMOOJED_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FEADF00)
#define BHJEBMOOJED_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FEADF90)
#define BHJEBMOOJED_WRITETO_OFFSET UNITYSDK_OFFSET(0x1FEADFF0)
#define BHJEBMOOJED_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x1FEAE100)
#define BHJEBMOOJED_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x1FEAE160)
#define BHJEBMOOJED_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x1FEAE1F0)

namespace offsets {
struct BHJEBMOOJED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27861u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DALKEINMPBH = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_DHMADBLCKKD = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x25A00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEADA40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FEADA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEAE3B0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x1FEAD9D0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x1FEADA30u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1FEADAD0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MKMAMKNLJGM = 0x1FEADB80u;
    static constexpr ::std::uintptr_t kRva_IIHMFDMFOPO = 0x1FEADB90u;
    static constexpr ::std::uintptr_t kRva_AHDMAMMBDIC = 0x1FEADBA0u;
    static constexpr ::std::uintptr_t kRva_CJCOLPJIACP = 0x1FEADBB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FEADBC0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1FEADD80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FEADF00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FEADF90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x1FEADFF0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x1FEAE100u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x1FEAE160u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x1FEAE1F0u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHJEBMOOJED_TypeDefinitionIndex = 27861u;
#pragma pack(push, 1)
class BHJEBMOOJED : public ::Il2CppObject {
public:
    using u_u_c = ::BHJEBMOOJED__u_u_c;
    ::Proto::ItemList* DALKEINMPBH; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::Boolean DHMADBLCKKD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BHJEBMOOJED_TypeDefinitionIndex, 0x25A00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEADA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FEADA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BHJEBMOOJED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEAE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x1FEAD9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x1FEADA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::BHJEBMOOJED* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1FEADAD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::BHJEBMOOJED* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BHJEBMOOJED* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BHJEBMOOJED* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::BHJEBMOOJED*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MKMAMKNLJGM = ::Proto::ItemList* (*)(void*, const ::MethodInfo*);
    struct Hook_MKMAMKNLJGM { static constexpr ::std::uintptr_t rva = 0x1FEADB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMAMKNLJGM"; using Fn = Fn_MKMAMKNLJGM; };
    ::Proto::ItemList* MKMAMKNLJGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_MKMAMKNLJGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Proto::ItemList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_MKMAMKNLJGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IIHMFDMFOPO = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_IIHMFDMFOPO { static constexpr ::std::uintptr_t rva = 0x1FEADB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIHMFDMFOPO"; using Fn = Fn_IIHMFDMFOPO; };
    ::System::Void IIHMFDMFOPO(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_IIHMFDMFOPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_IIHMFDMFOPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHDMAMMBDIC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AHDMAMMBDIC { static constexpr ::std::uintptr_t rva = 0x1FEADBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHDMAMMBDIC"; using Fn = Fn_AHDMAMMBDIC; };
    ::System::Boolean AHDMAMMBDIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_AHDMAMMBDIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_AHDMAMMBDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJCOLPJIACP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CJCOLPJIACP { static constexpr ::std::uintptr_t rva = 0x1FEADBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCOLPJIACP"; using Fn = Fn_CJCOLPJIACP; };
    ::System::Void CJCOLPJIACP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CJCOLPJIACP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CJCOLPJIACP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FEADBC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1FEADD80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BHJEBMOOJED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BHJEBMOOJED* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FEADF00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FEADF90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x1FEADFF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x1FEAE100u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x1FEAE160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::BHJEBMOOJED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHJEBMOOJED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::BHJEBMOOJED* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x1FEAE1F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHJEBMOOJED_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHJEBMOOJED_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHJEBMOOJED) == 0x28, "BHJEBMOOJED size mismatch");
static_assert(offsetof(BHJEBMOOJED, DALKEINMPBH) == 0x10, "BHJEBMOOJED.DALKEINMPBH offset mismatch");
static_assert(offsetof(BHJEBMOOJED, DHHIJOGAOFI) == 0x18, "BHJEBMOOJED.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(BHJEBMOOJED, DHMADBLCKKD) == 0x20, "BHJEBMOOJED.DHMADBLCKKD offset mismatch");
UNITYSDK_DIAG_POP
