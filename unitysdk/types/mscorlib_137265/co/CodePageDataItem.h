#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1D86F0)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1D8A20)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x1E1D8770)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_WEBNAME_OFFSET UNITYSDK_OFFSET(0x1E1D8820)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_UIFAMILYCODEPAGE_OFFSET UNITYSDK_OFFSET(0x1E1D88C0)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0x1E1D88D0)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_BODYNAME_OFFSET UNITYSDK_OFFSET(0x1E1D8970)
#define SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E1D8A10)

namespace System::Globalization {
namespace offsets {
struct CodePageDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 784u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_webName = 0x10u;
    static constexpr ::std::size_t kField_m_bodyName = 0x18u;
    static constexpr ::std::size_t kField_m_headerName = 0x20u;
    static constexpr ::std::size_t kField_m_uiFamilyCodePage = 0x28u;
    static constexpr ::std::size_t kField_m_dataIndex = 0x2Cu;
    static constexpr ::std::size_t kField_m_flags = 0x30u;
    static constexpr ::std::uint32_t kStatic_sep = 0xEC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1D86F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1D8A20u;
    static constexpr ::std::uintptr_t kRva_CreateString = 0x1E1D8770u;
    static constexpr ::std::uintptr_t kRva_get_WebName = 0x1E1D8820u;
    static constexpr ::std::uintptr_t kRva_get_UIFamilyCodePage = 0x1E1D88C0u;
    static constexpr int kSlot_get_UIFamilyCodePage = 4;
    static constexpr ::std::uintptr_t kRva_get_HeaderName = 0x1E1D88D0u;
    static constexpr ::std::uintptr_t kRva_get_BodyName = 0x1E1D8970u;
    static constexpr ::std::uintptr_t kRva_get_Flags = 0x1E1D8A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CodePageDataItem_TypeDefinitionIndex = 784u;
#pragma pack(push, 1)
class CodePageDataItem : public ::Il2CppObject {
public:
    ::System::String* m_webName; // 0x10
    ::System::String* m_bodyName; // 0x18
    ::System::String* m_headerName; // 0x20
    ::System::Int32 m_uiFamilyCodePage; // 0x28
    ::System::Int32 m_dataIndex; // 0x2C
    ::System::UInt32 m_flags; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_sep() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(CodePageDataItem_TypeDefinitionIndex, 0xEC50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1D86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1D8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateString = ::System::String* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateString { static constexpr ::std::uintptr_t rva = 0x1E1D8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString; };
    static ::System::String* CreateString(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CREATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_CREATESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_WebName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebName { static constexpr ::std::uintptr_t rva = 0x1E1D8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebName"; using Fn = Fn_get_WebName; };
    ::System::String* get_WebName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_WEBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_WEBNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UIFamilyCodePage = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIFamilyCodePage { static constexpr ::std::uintptr_t rva = 0x1E1D88C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UIFamilyCodePage"; using Fn = Fn_get_UIFamilyCodePage; };
    ::System::Int32 get_UIFamilyCodePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_UIFAMILYCODEPAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_UIFAMILYCODEPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_UIFamilyCodePage() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HeaderName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeaderName { static constexpr ::std::uintptr_t rva = 0x1E1D88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeaderName"; using Fn = Fn_get_HeaderName; };
    ::System::String* get_HeaderName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_HEADERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_HEADERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BodyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BodyName { static constexpr ::std::uintptr_t rva = 0x1E1D8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BodyName"; using Fn = Fn_get_BodyName; };
    ::System::String* get_BodyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_BODYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_BODYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Flags = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flags { static constexpr ::std::uintptr_t rva = 0x1E1D8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flags"; using Fn = Fn_get_Flags; };
    ::System::UInt32 get_Flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_CODEPAGEDATAITEM_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CodePageDataItem) == 0x38, "CodePageDataItem size mismatch");
static_assert(offsetof(CodePageDataItem, m_webName) == 0x10, "CodePageDataItem.m_webName offset mismatch");
static_assert(offsetof(CodePageDataItem, m_bodyName) == 0x18, "CodePageDataItem.m_bodyName offset mismatch");
static_assert(offsetof(CodePageDataItem, m_headerName) == 0x20, "CodePageDataItem.m_headerName offset mismatch");
static_assert(offsetof(CodePageDataItem, m_uiFamilyCodePage) == 0x28, "CodePageDataItem.m_uiFamilyCodePage offset mismatch");
static_assert(offsetof(CodePageDataItem, m_dataIndex) == 0x2C, "CodePageDataItem.m_dataIndex offset mismatch");
static_assert(offsetof(CodePageDataItem, m_flags) == 0x30, "CodePageDataItem.m_flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
