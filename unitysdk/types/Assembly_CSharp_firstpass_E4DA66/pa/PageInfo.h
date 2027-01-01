#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PAGEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB9B11F0)
#define MIHOYO_SDK_PAGEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB9B1280)
#define MIHOYO_SDK_PAGEINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9B2AF0)
#define MIHOYO_SDK_PAGEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB9B0F50)
#define MIHOYO_SDK_PAGEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9B0FB0)
#define MIHOYO_SDK_PAGEINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB9B1190)
#define MIHOYO_SDK_PAGEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xB9B13A0)
#define MIHOYO_SDK_PAGEINFO_GET_PAGEPATH_OFFSET UNITYSDK_OFFSET(0xB9B13F0)
#define MIHOYO_SDK_PAGEINFO_SET_PAGEPATH_OFFSET UNITYSDK_OFFSET(0xB9B1400)
#define MIHOYO_SDK_PAGEINFO_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0xB9B14A0)
#define MIHOYO_SDK_PAGEINFO_SET_PAGENAME_OFFSET UNITYSDK_OFFSET(0xB9B14B0)
#define MIHOYO_SDK_PAGEINFO_GET_SUBPAGEPATH_OFFSET UNITYSDK_OFFSET(0xB9B1550)
#define MIHOYO_SDK_PAGEINFO_SET_SUBPAGEPATH_OFFSET UNITYSDK_OFFSET(0xB9B1560)
#define MIHOYO_SDK_PAGEINFO_GET_SUBPAGENAME_OFFSET UNITYSDK_OFFSET(0xB9B1600)
#define MIHOYO_SDK_PAGEINFO_SET_SUBPAGENAME_OFFSET UNITYSDK_OFFSET(0xB9B1610)
#define MIHOYO_SDK_PAGEINFO_GET_SOURCEPATH_OFFSET UNITYSDK_OFFSET(0xB9B16B0)
#define MIHOYO_SDK_PAGEINFO_SET_SOURCEPATH_OFFSET UNITYSDK_OFFSET(0xB9B16C0)
#define MIHOYO_SDK_PAGEINFO_GET_SOURCENAME_OFFSET UNITYSDK_OFFSET(0xB9B1760)
#define MIHOYO_SDK_PAGEINFO_SET_SOURCENAME_OFFSET UNITYSDK_OFFSET(0xB9B1770)
#define MIHOYO_SDK_PAGEINFO_GET_EXTRAINFO_OFFSET UNITYSDK_OFFSET(0xB9B1810)
#define MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xB9B1820)
#define MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xB9B1880)
#define MIHOYO_SDK_PAGEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB9B1A00)
#define MIHOYO_SDK_PAGEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB9B1D40)
#define MIHOYO_SDK_PAGEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0xB9B1DA0)
#define MIHOYO_SDK_PAGEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB9B20C0)
#define MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB9B22F0)
#define MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET_2 UNITYSDK_OFFSET(0xB9B25E0)

namespace MiHoYo::SDK {
namespace offsets {
struct PageInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subPageName_ = 0x10u;
    static constexpr ::std::size_t kField_subPagePath_ = 0x18u;
    static constexpr ::std::size_t kField_sourcePath_ = 0x20u;
    static constexpr ::std::size_t kField_pageName_ = 0x28u;
    static constexpr ::std::size_t kField_sourceName_ = 0x30u;
    static constexpr ::std::size_t kField_pagePath_ = 0x38u;
    static constexpr ::std::size_t kField_extraInfo_ = 0x40u;
    static constexpr ::std::uint32_t kStatic__map_extraInfo_codec = 0x69D0u;
    static constexpr ::std::uint32_t kStatic__parser = 0x69D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9B11F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB9B1280u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9B2AF0u;
    static constexpr ::std::uintptr_t kRva_get_Parser = 0xB9B0F50u;
    static constexpr ::std::uintptr_t kRva_get_Descriptor = 0xB9B0FB0u;
    static constexpr ::std::uintptr_t kRva_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 0xB9B1190u;
    static constexpr int kSlot_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = 7;
    static constexpr ::std::uintptr_t kRva_Clone = 0xB9B13A0u;
    static constexpr int kSlot_Clone = 9;
    static constexpr ::std::uintptr_t kRva_get_PagePath = 0xB9B13F0u;
    static constexpr ::std::uintptr_t kRva_set_PagePath = 0xB9B1400u;
    static constexpr ::std::uintptr_t kRva_get_PageName = 0xB9B14A0u;
    static constexpr ::std::uintptr_t kRva_set_PageName = 0xB9B14B0u;
    static constexpr ::std::uintptr_t kRva_get_SubPagePath = 0xB9B1550u;
    static constexpr ::std::uintptr_t kRva_set_SubPagePath = 0xB9B1560u;
    static constexpr ::std::uintptr_t kRva_get_SubPageName = 0xB9B1600u;
    static constexpr ::std::uintptr_t kRva_set_SubPageName = 0xB9B1610u;
    static constexpr ::std::uintptr_t kRva_get_SourcePath = 0xB9B16B0u;
    static constexpr ::std::uintptr_t kRva_set_SourcePath = 0xB9B16C0u;
    static constexpr ::std::uintptr_t kRva_get_SourceName = 0xB9B1760u;
    static constexpr ::std::uintptr_t kRva_set_SourceName = 0xB9B1770u;
    static constexpr ::std::uintptr_t kRva_get_ExtraInfo = 0xB9B1810u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xB9B1820u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xB9B1880u;
    static constexpr int kSlot_Equals_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xB9B1A00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0xB9B1D40u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_WriteTo = 0xB9B1DA0u;
    static constexpr int kSlot_WriteTo = 5;
    static constexpr ::std::uintptr_t kRva_CalculateSize = 0xB9B20C0u;
    static constexpr int kSlot_CalculateSize = 6;
    static constexpr ::std::uintptr_t kRva_MergeFrom = 0xB9B22F0u;
    static constexpr int kSlot_MergeFrom = 10;
    static constexpr ::std::uintptr_t kRva_MergeFrom_2 = 0xB9B25E0u;
    static constexpr int kSlot_MergeFrom_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageInfo_TypeDefinitionIndex = 48224u;
#pragma pack(push, 1)
class PageInfo : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::PageInfo__u_u_c;
    ::System::String* subPageName_; // 0x10
    ::System::String* subPagePath_; // 0x18
    ::System::String* sourcePath_; // 0x20
    ::System::String* pageName_; // 0x28
    ::System::String* sourceName_; // 0x30
    ::System::String* pagePath_; // 0x38
    ::Il2CppObject* extraInfo_; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__map_extraInfo_codec() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PageInfo_TypeDefinitionIndex, 0x69D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__parser() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PageInfo_TypeDefinitionIndex, 0x69D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9B11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB9B1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::MiHoYo::SDK::PageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9B2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Parser = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_Parser { static constexpr ::std::uintptr_t rva = 0xB9B0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parser"; using Fn = Fn_get_Parser; };
    static ::Il2CppObject* get_Parser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_PARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_PARSER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*);
    struct Hook_get_Descriptor { static constexpr ::std::uintptr_t rva = 0xB9B0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Descriptor"; using Fn = Fn_get_Descriptor; };
    static ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor = ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*);
    struct Hook_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor { static constexpr ::std::uintptr_t rva = 0xB9B1190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "pb::MiHoYo.SDK.Protobuf.IMessage.get_Descriptor"; using Fn = Fn_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor; };
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_PB_MIHOYO_SDK_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor* CallVirtual_pb_u_MiHoYo_SDK_Protobuf_IMessage_get_Descriptor() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::Protobuf::Reflection::MessageDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Clone = ::MiHoYo::SDK::PageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xB9B13A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::MiHoYo::SDK::PageInfo* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::PageInfo* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::PageInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_PagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PagePath { static constexpr ::std::uintptr_t rva = 0xB9B13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PagePath"; using Fn = Fn_get_PagePath; };
    ::System::String* get_PagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_PAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_PAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PagePath { static constexpr ::std::uintptr_t rva = 0xB9B1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PagePath"; using Fn = Fn_set_PagePath; };
    ::System::Void set_PagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_PAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_PAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PageName { static constexpr ::std::uintptr_t rva = 0xB9B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PageName"; using Fn = Fn_get_PageName; };
    ::System::String* get_PageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_PAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_PAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PageName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PageName { static constexpr ::std::uintptr_t rva = 0xB9B14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PageName"; using Fn = Fn_set_PageName; };
    ::System::Void set_PageName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_PAGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_PAGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPagePath { static constexpr ::std::uintptr_t rva = 0xB9B1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubPagePath"; using Fn = Fn_get_SubPagePath; };
    ::System::String* get_SubPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_SUBPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_SUBPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubPagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SubPagePath { static constexpr ::std::uintptr_t rva = 0xB9B1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPagePath"; using Fn = Fn_set_SubPagePath; };
    ::System::Void set_SubPagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_SUBPAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_SUBPAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubPageName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubPageName { static constexpr ::std::uintptr_t rva = 0xB9B1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubPageName"; using Fn = Fn_get_SubPageName; };
    ::System::String* get_SubPageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_SUBPAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_SUBPAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubPageName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SubPageName { static constexpr ::std::uintptr_t rva = 0xB9B1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubPageName"; using Fn = Fn_set_SubPageName; };
    ::System::Void set_SubPageName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_SUBPAGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_SUBPAGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourcePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourcePath { static constexpr ::std::uintptr_t rva = 0xB9B16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourcePath"; using Fn = Fn_get_SourcePath; };
    ::System::String* get_SourcePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_SOURCEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_SOURCEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourcePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SourcePath { static constexpr ::std::uintptr_t rva = 0xB9B16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourcePath"; using Fn = Fn_set_SourcePath; };
    ::System::Void set_SourcePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_SOURCEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_SOURCEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceName { static constexpr ::std::uintptr_t rva = 0xB9B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceName"; using Fn = Fn_get_SourceName; };
    ::System::String* get_SourceName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_SOURCENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_SOURCENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SourceName { static constexpr ::std::uintptr_t rva = 0xB9B1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceName"; using Fn = Fn_set_SourceName; };
    ::System::Void set_SourceName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_SET_SOURCENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_SET_SOURCENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraInfo { static constexpr ::std::uintptr_t rva = 0xB9B1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraInfo"; using Fn = Fn_get_ExtraInfo; };
    ::Il2CppObject* get_ExtraInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GET_EXTRAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GET_EXTRAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xB9B1820u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xB9B1880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::MiHoYo::SDK::PageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::MiHoYo::SDK::PageInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xB9B1A00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xB9B1D40u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_WriteTo = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*);
    struct Hook_WriteTo { static constexpr ::std::uintptr_t rva = 0xB9B1DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WriteTo"; using Fn = Fn_WriteTo; };
    ::System::Void WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_WRITETO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedOutputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_WRITETO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteTo(::MiHoYo::SDK::Protobuf::CodedOutputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CalculateSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateSize { static constexpr ::std::uintptr_t rva = 0xB9B20C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CalculateSize"; using Fn = Fn_CalculateSize; };
    ::System::Int32 CalculateSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_CALCULATESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_CALCULATESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CalculateSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MergeFrom = ::System::Void (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*);
    struct Hook_MergeFrom { static constexpr ::std::uintptr_t rva = 0xB9B22F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom; };
    ::System::Void MergeFrom(::MiHoYo::SDK::PageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom(::MiHoYo::SDK::PageInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MergeFrom_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*);
    struct Hook_MergeFrom_2 { static constexpr ::std::uintptr_t rva = 0xB9B25E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MergeFrom"; using Fn = Fn_MergeFrom_2; };
    ::System::Void MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Protobuf::CodedInputStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PAGEINFO_MERGEFROM_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MergeFrom_2(::MiHoYo::SDK::Protobuf::CodedInputStream* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageInfo) == 0x48, "PageInfo size mismatch");
static_assert(offsetof(PageInfo, subPageName_) == 0x10, "PageInfo.subPageName_ offset mismatch");
static_assert(offsetof(PageInfo, subPagePath_) == 0x18, "PageInfo.subPagePath_ offset mismatch");
static_assert(offsetof(PageInfo, sourcePath_) == 0x20, "PageInfo.sourcePath_ offset mismatch");
static_assert(offsetof(PageInfo, pageName_) == 0x28, "PageInfo.pageName_ offset mismatch");
static_assert(offsetof(PageInfo, sourceName_) == 0x30, "PageInfo.sourceName_ offset mismatch");
static_assert(offsetof(PageInfo, pagePath_) == 0x38, "PageInfo.pagePath_ offset mismatch");
static_assert(offsetof(PageInfo, extraInfo_) == 0x40, "PageInfo.extraInfo_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
