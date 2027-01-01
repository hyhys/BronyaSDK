#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MMBBHFNJILI_CTOR_OFFSET UNITYSDK_OFFSET(0x20CA3CC0)
#define MMBBHFNJILI_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20CA3CD0)
#define MMBBHFNJILI_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CA4590)
#define MMBBHFNJILI_JJGHOBBFNJD_OFFSET UNITYSDK_OFFSET(0x20CA3C80)
#define MMBBHFNJILI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x20CA3CB0)
#define MMBBHFNJILI_CLONE_OFFSET UNITYSDK_OFFSET(0x20CA3D40)
#define MMBBHFNJILI_ACOJNBBKMOE_OFFSET UNITYSDK_OFFSET(0x20CA3DC0)
#define MMBBHFNJILI_EODGHOPFDCJ_OFFSET UNITYSDK_OFFSET(0x20CA3DD0)
#define MMBBHFNJILI_KFIBOPNLELF_OFFSET UNITYSDK_OFFSET(0x20CA3DE0)
#define MMBBHFNJILI_GKMAAJNGBMB_OFFSET UNITYSDK_OFFSET(0x20CA3DF0)
#define MMBBHFNJILI_EQUALS_OFFSET UNITYSDK_OFFSET(0x20CA3E00)
#define MMBBHFNJILI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x20CA3F80)
#define MMBBHFNJILI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x20CA4100)
#define MMBBHFNJILI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20CA4150)
#define MMBBHFNJILI_WRITETO_OFFSET UNITYSDK_OFFSET(0x20CA41B0)
#define MMBBHFNJILI_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x20CA4290)
#define MMBBHFNJILI_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x20CA4360)
#define MMBBHFNJILI_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0x20CA4400)

namespace offsets {
struct MMBBHFNJILI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 34750u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKDDDAFOADF = 0x10u;
    static constexpr ::std::size_t kField_DHHIJOGAOFI = 0x18u;
    static constexpr ::std::size_t kField_NPFBAFODCBI = 0x20u;
    static constexpr ::std::uint32_t kStatic_CHLCMCKIGKG = 0x23BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20CA3CC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20CA3CD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20CA4590u;
    static constexpr ::std::uintptr_t kRva_JJGHOBBFNJD = 0x20CA3C80u;
    static constexpr ::std::uintptr_t kRva_pb_u_Google_Protobuf_IMessage_get_Descriptor = 0x20CA3CB0u;
    static constexpr int kSlot_pb_u_Google_Protobuf_IMessage_get_Descriptor = 8;
    static constexpr ::std::uintptr_t kRva_Clone = 0x20CA3D40u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_ACOJNBBKMOE = 0x20CA3DC0u;
    static constexpr ::std::uintptr_t kRva_EODGHOPFDCJ = 0x20CA3DD0u;
    static constexpr ::std::uintptr_t kRva_KFIBOPNLELF = 0x20CA3DE0u;
    static constexpr ::std::uintptr_t kRva_GKMAAJNGBMB = 0x20CA3DF0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x20CA3E00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x20CA3F80u;
    static constexpr int kSlot_Equals_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x20CA4100u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20CA4150u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0x20CA41B0u;
    static constexpr int kSlot_WriteTo = 6;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0x20CA4290u;
    static constexpr int kSlot_CalculateSize = 7;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0x20CA4360u;
    static constexpr int kSlot_MergeFrom = 4;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0x20CA4400u;
    static constexpr int kSlot_MergeFrom_2 = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMBBHFNJILI_TypeDefinitionIndex = 34750u;
#pragma pack(push, 1)
class MMBBHFNJILI : public ::Il2CppObject {
public:
    using u_u_c = ::MMBBHFNJILI__u_u_c;
    ::OKCCLEEPELM* EKDDDAFOADF; // 0x10
    ::Google::Protobuf::UnknownFieldSet* DHHIJOGAOFI; // 0x18
    ::System::UInt32 NPFBAFODCBI; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CHLCMCKIGKG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MMBBHFNJILI_TypeDefinitionIndex, 0x23BC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20CA3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20CA3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20CA4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JJGHOBBFNJD = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_JJGHOBBFNJD { static constexpr ::std::uintptr_t rva = 0x20CA3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGHOBBFNJD"; using Fn = Fn_JJGHOBBFNJD; };
    static ::Il2CppObject* JJGHOBBFNJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_JJGHOBBFNJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_JJGHOBBFNJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor = ::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_Google_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0x20CA3CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "pb::Google.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_Google_Protobuf_IMessage_get_Descriptor; };
    ::Google::Protobuf::Reflection::MessageDescriptor* pb_u_Google_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_PB_GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Google::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_Google_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::Google::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Clone = ::MMBBHFNJILI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x20CA3D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MMBBHFNJILI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMBBHFNJILI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MMBBHFNJILI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MMBBHFNJILI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ACOJNBBKMOE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACOJNBBKMOE { static constexpr ::std::uintptr_t rva = 0x20CA3DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOJNBBKMOE"; using Fn = Fn_ACOJNBBKMOE; };
    ::System::UInt32 ACOJNBBKMOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_ACOJNBBKMOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_ACOJNBBKMOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODGHOPFDCJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EODGHOPFDCJ { static constexpr ::std::uintptr_t rva = 0x20CA3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODGHOPFDCJ"; using Fn = Fn_EODGHOPFDCJ; };
    ::System::Void EODGHOPFDCJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_EODGHOPFDCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_EODGHOPFDCJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFIBOPNLELF = ::OKCCLEEPELM* (*)(void*, const ::MethodInfo*);
    struct Hook_KFIBOPNLELF { static constexpr ::std::uintptr_t rva = 0x20CA3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFIBOPNLELF"; using Fn = Fn_KFIBOPNLELF; };
    ::OKCCLEEPELM* KFIBOPNLELF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_KFIBOPNLELF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKCCLEEPELM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_KFIBOPNLELF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKMAAJNGBMB = ::System::Void (*)(void*, ::OKCCLEEPELM*, const ::MethodInfo*);
    struct Hook_GKMAAJNGBMB { static constexpr ::std::uintptr_t rva = 0x20CA3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKMAAJNGBMB"; using Fn = Fn_GKMAAJNGBMB; };
    ::System::Void GKMAAJNGBMB(::OKCCLEEPELM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_GKMAAJNGBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKCCLEEPELM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_GKMAAJNGBMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x20CA3E00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x20CA3F80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MMBBHFNJILI* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x20CA4100u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20CA4150u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0x20CA41B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::Google::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0x20CA4290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0x20CA4360u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MMBBHFNJILI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMBBHFNJILI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MMBBHFNJILI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0x20CA4400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::Google::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMBBHFNJILI_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMBBHFNJILI_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::Google::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMBBHFNJILI) == 0x28, "MMBBHFNJILI size mismatch");
static_assert(offsetof(MMBBHFNJILI, EKDDDAFOADF) == 0x10, "MMBBHFNJILI.EKDDDAFOADF offset mismatch");
static_assert(offsetof(MMBBHFNJILI, DHHIJOGAOFI) == 0x18, "MMBBHFNJILI.DHHIJOGAOFI offset mismatch");
static_assert(offsetof(MMBBHFNJILI, NPFBAFODCBI) == 0x20, "MMBBHFNJILI.NPFBAFODCBI offset mismatch");
UNITYSDK_DIAG_POP
