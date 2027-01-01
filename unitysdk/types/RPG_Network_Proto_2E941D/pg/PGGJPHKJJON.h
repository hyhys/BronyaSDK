#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGGJPHKJJON_CTOR_OFFSET UNITYSDK_OFFSET(0x200C4FC0)
#define PGGJPHKJJON_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x200C5050)
#define PGGJPHKJJON_CCTOR_OFFSET UNITYSDK_OFFSET(0x200C5980)
#define PGGJPHKJJON_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x200C4F50)
#define PGGJPHKJJON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x200C4FB0)
#define PGGJPHKJJON_CLONE_OFFSET UNITYSDK_OFFSET(0x200C5140)
#define PGGJPHKJJON_IJBGIOCCAKD_OFFSET UNITYSDK_OFFSET(0x200C5190)
#define PGGJPHKJJON_PLGINOJLELG_OFFSET UNITYSDK_OFFSET(0x200C51A0)
#define PGGJPHKJJON_EQUALS_OFFSET UNITYSDK_OFFSET(0x200C51B0)
#define PGGJPHKJJON_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x200C5300)
#define PGGJPHKJJON_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x200C5410)
#define PGGJPHKJJON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x200C55D0)
#define PGGJPHKJJON_WRITETO_OFFSET UNITYSDK_OFFSET(0x200C5630)
#define PGGJPHKJJON_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x200C5710)
#define PGGJPHKJJON_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x200C57E0)
#define PGGJPHKJJON_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x200C5840)

namespace offsets {
struct PGGJPHKJJON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31067u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMJKEOOBOGJ = 0x10u;
    static constexpr ::std::size_t kField_EDAFJBOHEBN = 0x18u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x20u;
    static constexpr ::std::uint32_t kStatic_DIPJANOMIFB = 0x1B010u;
    static constexpr ::std::uint32_t kStatic_BPJCJPLEBKF = 0x1B018u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B020u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200C4FC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x200C5050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200C5980u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x200C4F50u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x200C4FB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x200C5140u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_IJBGIOCCAKD = 0x200C5190u;
    static constexpr ::std::uintptr_t kRva_PLGINOJLELG = 0x200C51A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x200C51B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x200C5300u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x200C5410u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x200C55D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x200C5630u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x200C5710u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x200C57E0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x200C5840u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGGJPHKJJON_TypeDefinitionIndex = 31067u;
#pragma pack(push, 1)
class PGGJPHKJJON : public ::Il2CppObject {
public:
    using u_u_c = ::PGGJPHKJJON__u_u_c;
    ::Il2CppObject* JMJKEOOBOGJ; // 0x10
    ::Il2CppObject* EDAFJBOHEBN; // 0x18
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_DIPJANOMIFB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PGGJPHKJJON_TypeDefinitionIndex, 0x1B010u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_BPJCJPLEBKF() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PGGJPHKJJON_TypeDefinitionIndex, 0x1B018u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PGGJPHKJJON_TypeDefinitionIndex, 0x1B020u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200C4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x200C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::PGGJPHKJJON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200C5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x200C4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x200C4FB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::PGGJPHKJJON* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x200C5140u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::PGGJPHKJJON* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGGJPHKJJON* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PGGJPHKJJON* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::PGGJPHKJJON*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IJBGIOCCAKD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IJBGIOCCAKD { static constexpr ::std::uintptr_t rva = 0x200C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBGIOCCAKD"; using Fn = Fn_IJBGIOCCAKD; };
    ::Il2CppObject* IJBGIOCCAKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_IJBGIOCCAKD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_IJBGIOCCAKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLGINOJLELG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PLGINOJLELG { static constexpr ::std::uintptr_t rva = 0x200C51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGINOJLELG"; using Fn = Fn_PLGINOJLELG; };
    ::Il2CppObject* PLGINOJLELG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_PLGINOJLELG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_PLGINOJLELG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x200C51B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x200C5300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::PGGJPHKJJON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::PGGJPHKJJON* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x200C5410u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x200C55D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x200C5630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x200C5710u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x200C57E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::PGGJPHKJJON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGGJPHKJJON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::PGGJPHKJJON* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x200C5840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGGJPHKJJON_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGGJPHKJJON_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGGJPHKJJON) == 0x28, "PGGJPHKJJON size mismatch");
static_assert(offsetof(PGGJPHKJJON, JMJKEOOBOGJ) == 0x10, "PGGJPHKJJON.JMJKEOOBOGJ offset mismatch");
static_assert(offsetof(PGGJPHKJJON, EDAFJBOHEBN) == 0x18, "PGGJPHKJJON.EDAFJBOHEBN offset mismatch");
static_assert(offsetof(PGGJPHKJJON, DHHIJOGAOFI) == 0x20, "PGGJPHKJJON.DHHIJOGAOFI offset mismatch");
UNITYSDK_DIAG_POP
