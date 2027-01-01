#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/od/ODPJEOGDIKF.h"

#define OPKKJFEFEIL_CTOR_OFFSET UNITYSDK_OFFSET(0x20075280)
#define OPKKJFEFEIL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20075290)
#define OPKKJFEFEIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20075990)
#define OPKKJFEFEIL_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20075240)
#define OPKKJFEFEIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20075270)
#define OPKKJFEFEIL_CLONE_OFFSET UNITYSDK_OFFSET(0x200752C0)
#define OPKKJFEFEIL_BIBPBCCNBMK_OFFSET UNITYSDK_OFFSET(0x20075310)
#define OPKKJFEFEIL_OIEMAEFDBCB_OFFSET UNITYSDK_OFFSET(0x20075320)
#define OPKKJFEFEIL_OEEDGFFEMKE_OFFSET UNITYSDK_OFFSET(0x20075330)
#define OPKKJFEFEIL_ABGGICDBEKG_OFFSET UNITYSDK_OFFSET(0x20075340)
#define OPKKJFEFEIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x20075350)
#define OPKKJFEFEIL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20075430)
#define OPKKJFEFEIL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20075500)
#define OPKKJFEFEIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20075530)
#define OPKKJFEFEIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x20075590)
#define OPKKJFEFEIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20075680)
#define OPKKJFEFEIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200757D0)
#define OPKKJFEFEIL_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20075810)

namespace offsets {
struct OPKKJFEFEIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 32119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_BGMLGHECGBM = 0x18u;
    static constexpr ::std::size_t kField_EJAIFMMHLFK = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0xD800u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20075280u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20075290u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20075990u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20075240u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20075270u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200752C0u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_BIBPBCCNBMK = 0x20075310u;
    static constexpr ::std::uintptr_t kRva_OIEMAEFDBCB = 0x20075320u;
    static constexpr ::std::uintptr_t kRva_OEEDGFFEMKE = 0x20075330u;
    static constexpr ::std::uintptr_t kRva_ABGGICDBEKG = 0x20075340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20075350u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20075430u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20075500u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20075530u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20075590u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20075680u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200757D0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20075810u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPKKJFEFEIL_TypeDefinitionIndex = 32119u;
#pragma pack(push, 1)
class OPKKJFEFEIL : public ::Il2CppObject {
public:
    using u_u_c = ::OPKKJFEFEIL__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 BGMLGHECGBM; // 0x18
    ::ODPJEOGDIKF EJAIFMMHLFK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OPKKJFEFEIL_TypeDefinitionIndex, 0xD800u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20075280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20075290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OPKKJFEFEIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20075990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20075240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20075270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::OPKKJFEFEIL* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200752C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::OPKKJFEFEIL* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OPKKJFEFEIL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OPKKJFEFEIL* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::OPKKJFEFEIL*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BIBPBCCNBMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BIBPBCCNBMK { static constexpr ::std::uintptr_t rva = 0x20075310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBPBCCNBMK"; using Fn = Fn_BIBPBCCNBMK; };
    ::System::UInt32 BIBPBCCNBMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_BIBPBCCNBMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_BIBPBCCNBMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIEMAEFDBCB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OIEMAEFDBCB { static constexpr ::std::uintptr_t rva = 0x20075320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIEMAEFDBCB"; using Fn = Fn_OIEMAEFDBCB; };
    ::System::Void OIEMAEFDBCB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_OIEMAEFDBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_OIEMAEFDBCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OEEDGFFEMKE = ::ODPJEOGDIKF (*)(void*, const ::MethodInfo*);
    struct Hook_OEEDGFFEMKE { static constexpr ::std::uintptr_t rva = 0x20075330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEDGFFEMKE"; using Fn = Fn_OEEDGFFEMKE; };
    ::ODPJEOGDIKF OEEDGFFEMKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_OEEDGFFEMKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ODPJEOGDIKF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_OEEDGFFEMKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABGGICDBEKG = ::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*);
    struct Hook_ABGGICDBEKG { static constexpr ::std::uintptr_t rva = 0x20075340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABGGICDBEKG"; using Fn = Fn_ABGGICDBEKG; };
    ::System::Void ABGGICDBEKG(::ODPJEOGDIKF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_ABGGICDBEKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODPJEOGDIKF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_ABGGICDBEKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20075350u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20075430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::OPKKJFEFEIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::OPKKJFEFEIL* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20075500u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20075530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20075590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20075680u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200757D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::OPKKJFEFEIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPKKJFEFEIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::OPKKJFEFEIL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20075810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPKKJFEFEIL_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPKKJFEFEIL_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPKKJFEFEIL) == 0x20, "OPKKJFEFEIL size mismatch");
static_assert(offsetof(OPKKJFEFEIL, DHHIJOGAOFI) == 0x10, "OPKKJFEFEIL.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(OPKKJFEFEIL, BGMLGHECGBM) == 0x18, "OPKKJFEFEIL.BGMLGHECGBM offset mismatch");
static_assert(offsetof(OPKKJFEFEIL, EJAIFMMHLFK) == 0x1C, "OPKKJFEFEIL.EJAIFMMHLFK offset mismatch");
UNITYSDK_DIAG_POP
