#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHLCJGKLPCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x203600A0)
#define DHLCJGKLPCJ_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x203600B0)
#define DHLCJGKLPCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x203609D0)
#define DHLCJGKLPCJ_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20360060)
#define DHLCJGKLPCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20360090)
#define DHLCJGKLPCJ_CLONE_OFFSET UNITYSDK_OFFSET(0x20360120)
#define DHLCJGKLPCJ_ICOJDCCJMEM_OFFSET UNITYSDK_OFFSET(0x203601A0)
#define DHLCJGKLPCJ_JCLAIBFMENP_OFFSET UNITYSDK_OFFSET(0x203601B0)
#define DHLCJGKLPCJ_HGPHFKHLONN_OFFSET UNITYSDK_OFFSET(0x203601C0)
#define DHLCJGKLPCJ_OLDFFGKEHDP_OFFSET UNITYSDK_OFFSET(0x203601D0)
#define DHLCJGKLPCJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x203601E0)
#define DHLCJGKLPCJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20360360)
#define DHLCJGKLPCJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x203604E0)
#define DHLCJGKLPCJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20360570)
#define DHLCJGKLPCJ_WRITETO_OFFSET UNITYSDK_OFFSET(0x203605D0)
#define DHLCJGKLPCJ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x203606B0)
#define DHLCJGKLPCJ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20360780)
#define DHLCJGKLPCJ_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20360810)

namespace offsets {
struct DHLCJGKLPCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 27501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_LBGNLONMEKF = 0x18u;
    static constexpr ::std::size_t kField_HEKOAJFHMJJ = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1B990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x203600A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x203600B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x203609D0u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20360060u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20360090u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20360120u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ICOJDCCJMEM = 0x203601A0u;
    static constexpr ::std::uintptr_t kRva_JCLAIBFMENP = 0x203601B0u;
    static constexpr ::std::uintptr_t kRva_HGPHFKHLONN = 0x203601C0u;
    static constexpr ::std::uintptr_t kRva_OLDFFGKEHDP = 0x203601D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x203601E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20360360u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x203604E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20360570u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x203605D0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x203606B0u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20360780u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20360810u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLCJGKLPCJ_TypeDefinitionIndex = 27501u;
#pragma pack(push, 1)
class DHLCJGKLPCJ : public ::Il2CppObject {
public:
    using u_u_c = ::DHLCJGKLPCJ__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::CAGKEDMHEOI* LBGNLONMEKF; // 0x18
    ::System::UInt32 HEKOAJFHMJJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DHLCJGKLPCJ_TypeDefinitionIndex, 0x1B990u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x203600A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x203600B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::DHLCJGKLPCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x203609D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20360060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20360090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::DHLCJGKLPCJ* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20360120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::DHLCJGKLPCJ* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DHLCJGKLPCJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DHLCJGKLPCJ* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::DHLCJGKLPCJ*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ICOJDCCJMEM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ICOJDCCJMEM { static constexpr ::std::uintptr_t rva = 0x203601A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICOJDCCJMEM"; using Fn = Fn_ICOJDCCJMEM; };
    ::System::UInt32 ICOJDCCJMEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_ICOJDCCJMEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_ICOJDCCJMEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCLAIBFMENP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCLAIBFMENP { static constexpr ::std::uintptr_t rva = 0x203601B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLAIBFMENP"; using Fn = Fn_JCLAIBFMENP; };
    ::System::Void JCLAIBFMENP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_JCLAIBFMENP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_JCLAIBFMENP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGPHFKHLONN = ::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*);
    struct Hook_HGPHFKHLONN { static constexpr ::std::uintptr_t rva = 0x203601C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGPHFKHLONN"; using Fn = Fn_HGPHFKHLONN; };
    ::CAGKEDMHEOI* HGPHFKHLONN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_HGPHFKHLONN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CAGKEDMHEOI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_HGPHFKHLONN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLDFFGKEHDP = ::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*);
    struct Hook_OLDFFGKEHDP { static constexpr ::std::uintptr_t rva = 0x203601D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLDFFGKEHDP"; using Fn = Fn_OLDFFGKEHDP; };
    ::System::Void OLDFFGKEHDP(::CAGKEDMHEOI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_OLDFFGKEHDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAGKEDMHEOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_OLDFFGKEHDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x203601E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20360360u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::DHLCJGKLPCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::DHLCJGKLPCJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x203604E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20360570u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x203605D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x203606B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20360780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::DHLCJGKLPCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHLCJGKLPCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::DHLCJGKLPCJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20360810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLCJGKLPCJ_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLCJGKLPCJ_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLCJGKLPCJ) == 0x28, "DHLCJGKLPCJ size mismatch");
static_assert(offsetof(DHLCJGKLPCJ, DHHIJOGAOFI) == 0x10, "DHLCJGKLPCJ.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(DHLCJGKLPCJ, LBGNLONMEKF) == 0x18, "DHLCJGKLPCJ.LBGNLONMEKF offset mismatch");
static_assert(offsetof(DHLCJGKLPCJ, HEKOAJFHMJJ) == 0x20, "DHLCJGKLPCJ.HEKOAJFHMJJ offset mismatch");
UNITYSDK_DIAG_POP
