#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/je/JEBIONMOIAG.h"

#define LICFNFGCOFN_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6A920)
#define LICFNFGCOFN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20B6A930)
#define LICFNFGCOFN_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6AF90)
#define LICFNFGCOFN_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20B6A8E0)
#define LICFNFGCOFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20B6A910)
#define LICFNFGCOFN_CLONE_OFFSET UNITYSDK_OFFSET(0x20B6A960)
#define LICFNFGCOFN_MPHNMOGNEHL_OFFSET UNITYSDK_OFFSET(0x20B6A9A0)
#define LICFNFGCOFN_FKLHAKNNIJN_OFFSET UNITYSDK_OFFSET(0x20B6A9B0)
#define LICFNFGCOFN_EQUALS_OFFSET UNITYSDK_OFFSET(0x20B6A9C0)
#define LICFNFGCOFN_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20B6AA90)
#define LICFNFGCOFN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20B6AC00)
#define LICFNFGCOFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20B6AC30)
#define LICFNFGCOFN_WRITETO_OFFSET UNITYSDK_OFFSET(0x20B6AC90)
#define LICFNFGCOFN_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20B6AD30)
#define LICFNFGCOFN_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20B6AE00)
#define LICFNFGCOFN_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20B6AE30)

namespace offsets {
struct LICFNFGCOFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33735u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x10u;
    static constexpr ::std::size_t kField_MJANJHJIDLG = 0x18u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x1E850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20B6A920u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20B6A930u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20B6AF90u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20B6A8E0u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20B6A910u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20B6A960u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_MPHNMOGNEHL = 0x20B6A9A0u;
    static constexpr ::std::uintptr_t kRva_FKLHAKNNIJN = 0x20B6A9B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20B6A9C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20B6AA90u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20B6AC00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20B6AC30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20B6AC90u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20B6AD30u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20B6AE00u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20B6AE30u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LICFNFGCOFN_TypeDefinitionIndex = 33735u;
#pragma pack(push, 1)
class LICFNFGCOFN : public ::Il2CppObject {
public:
    using u_u_c = ::LICFNFGCOFN__u_u_c;
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x10
    ::JEBIONMOIAG MJANJHJIDLG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LICFNFGCOFN_TypeDefinitionIndex, 0x1E850u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20B6A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20B6A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::LICFNFGCOFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20B6AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20B6A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20B6A910u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::LICFNFGCOFN* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20B6A960u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::LICFNFGCOFN* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LICFNFGCOFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LICFNFGCOFN* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::LICFNFGCOFN*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MPHNMOGNEHL = ::JEBIONMOIAG (*)(void*, const ::MethodInfo*);
    struct Hook_MPHNMOGNEHL { static constexpr ::std::uintptr_t rva = 0x20B6A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHNMOGNEHL"; using Fn = Fn_MPHNMOGNEHL; };
    ::JEBIONMOIAG MPHNMOGNEHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_MPHNMOGNEHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JEBIONMOIAG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_MPHNMOGNEHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FKLHAKNNIJN = ::System::Void (*)(void*, ::JEBIONMOIAG, const ::MethodInfo*);
    struct Hook_FKLHAKNNIJN { static constexpr ::std::uintptr_t rva = 0x20B6A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKLHAKNNIJN"; using Fn = Fn_FKLHAKNNIJN; };
    ::System::Void FKLHAKNNIJN(::JEBIONMOIAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_FKLHAKNNIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEBIONMOIAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_FKLHAKNNIJN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20B6A9C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20B6AA90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LICFNFGCOFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LICFNFGCOFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20B6AC00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20B6AC30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20B6AC90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20B6AD30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20B6AE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::LICFNFGCOFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LICFNFGCOFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::LICFNFGCOFN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20B6AE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LICFNFGCOFN_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LICFNFGCOFN_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LICFNFGCOFN) == 0x20, "LICFNFGCOFN size mismatch");
static_assert(offsetof(LICFNFGCOFN, DHHIJOGAOFI) == 0x10, "LICFNFGCOFN.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(LICFNFGCOFN, MJANJHJIDLG) == 0x18, "LICFNFGCOFN.MJANJHJIDLG offset mismatch");
UNITYSDK_DIAG_POP
