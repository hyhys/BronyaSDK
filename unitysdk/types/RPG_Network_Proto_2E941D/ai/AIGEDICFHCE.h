#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIGEDICFHCE_CTOR_OFFSET UNITYSDK_OFFSET(0x203FB6B0)
#define AIGEDICFHCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203FB6C0)
#define AIGEDICFHCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x203FBDB0)
#define AIGEDICFHCE_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x203FB640)
#define AIGEDICFHCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x203FB6A0)
#define AIGEDICFHCE_CLONE_OFFSET UNITYSDK_OFFSET(0x203FB700)
#define AIGEDICFHCE_OGGIEJLNGHO_OFFSET UNITYSDK_OFFSET(0x203FB780)
#define AIGEDICFHCE_LHOPHLMOHMJ_OFFSET UNITYSDK_OFFSET(0x203FB790)
#define AIGEDICFHCE_AOECIIBBHKM_OFFSET UNITYSDK_OFFSET(0x203FB7A0)
#define AIGEDICFHCE_NNDBIIGNEHC_OFFSET UNITYSDK_OFFSET(0x203FB7B0)
#define AIGEDICFHCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x203FB7C0)
#define AIGEDICFHCE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x203FB8D0)
#define AIGEDICFHCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203FB9B0)
#define AIGEDICFHCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x203FB9E0)
#define AIGEDICFHCE_WRITETO_OFFSET UNITYSDK_OFFSET(0x203FBA40)
#define AIGEDICFHCE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203FBB50)
#define AIGEDICFHCE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x203FBBF0)
#define AIGEDICFHCE_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x203FBC30)

namespace offsets {
struct AIGEDICFHCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 28993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_GLMKKNBEMHC = 0x18u;
    static constexpr ::std::size_t kField_BBJIDLMAPDF = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x2A9E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203FB6B0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203FB6C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203FBDB0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x203FB640u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x203FB6A0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x203FB700u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_OGGIEJLNGHO = 0x203FB780u;
    static constexpr ::std::uintptr_t kRva_LHOPHLMOHMJ = 0x203FB790u;
    static constexpr ::std::uintptr_t kRva_AOECIIBBHKM = 0x203FB7A0u;
    static constexpr ::std::uintptr_t kRva_NNDBIIGNEHC = 0x203FB7B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203FB7C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x203FB8D0u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203FB9B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x203FB9E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203FBA40u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203FBB50u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x203FBBF0u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x203FBC30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIGEDICFHCE_TypeDefinitionIndex = 28993u;
#pragma pack(push, 1)
class AIGEDICFHCE : public ::Il2CppObject {
public:
    using u_u_c = ::AIGEDICFHCE__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::System::UInt32 GLMKKNBEMHC; // 0x18
    ::System::Boolean BBJIDLMAPDF; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AIGEDICFHCE_TypeDefinitionIndex, 0x2A9E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203FB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203FB6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::AIGEDICFHCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203FBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x203FB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x203FB6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::AIGEDICFHCE* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x203FB700u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::AIGEDICFHCE* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIGEDICFHCE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AIGEDICFHCE* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::AIGEDICFHCE*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OGGIEJLNGHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGGIEJLNGHO { static constexpr ::std::uintptr_t rva = 0x203FB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGGIEJLNGHO"; using Fn = Fn_OGGIEJLNGHO; };
    ::System::Boolean OGGIEJLNGHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_OGGIEJLNGHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_OGGIEJLNGHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHOPHLMOHMJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHOPHLMOHMJ { static constexpr ::std::uintptr_t rva = 0x203FB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOPHLMOHMJ"; using Fn = Fn_LHOPHLMOHMJ; };
    ::System::Void LHOPHLMOHMJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_LHOPHLMOHMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_LHOPHLMOHMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOECIIBBHKM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOECIIBBHKM { static constexpr ::std::uintptr_t rva = 0x203FB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOECIIBBHKM"; using Fn = Fn_AOECIIBBHKM; };
    ::System::UInt32 AOECIIBBHKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_AOECIIBBHKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_AOECIIBBHKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNDBIIGNEHC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNDBIIGNEHC { static constexpr ::std::uintptr_t rva = 0x203FB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNDBIIGNEHC"; using Fn = Fn_NNDBIIGNEHC; };
    ::System::Void NNDBIIGNEHC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_NNDBIIGNEHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_NNDBIIGNEHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203FB7C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x203FB8D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::AIGEDICFHCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::AIGEDICFHCE* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203FB9B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x203FB9E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203FBA40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203FBB50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x203FBBF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::AIGEDICFHCE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIGEDICFHCE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::AIGEDICFHCE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x203FBC30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIGEDICFHCE_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIGEDICFHCE_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIGEDICFHCE) == 0x20, "AIGEDICFHCE size mismatch");
static_assert(offsetof(AIGEDICFHCE, DHHIJOGAOFI) == 0x10, "AIGEDICFHCE.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(AIGEDICFHCE, GLMKKNBEMHC) == 0x18, "AIGEDICFHCE.GLMKKNBEMHC offset mismatch");
static_assert(offsetof(AIGEDICFHCE, BBJIDLMAPDF) == 0x1C, "AIGEDICFHCE.BBJIDLMAPDF offset mismatch");
UNITYSDK_DIAG_POP
