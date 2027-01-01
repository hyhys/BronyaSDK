#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FDF510)
#define SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x20FDF500)

namespace System::Linq::Expressions {
namespace offsets {
struct SymbolDocumentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3278u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FileName_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic_DocumentType_Text = 0x12D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FDF510u;
    static constexpr ::std::uintptr_t kRva_get_FileName = 0x20FDF500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SymbolDocumentInfo_TypeDefinitionIndex = 3278u;
#pragma pack(push, 1)
class SymbolDocumentInfo : public ::Il2CppObject {
public:
    ::System::String* m_FileName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Guid* StaticGet_DocumentType_Text() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(SymbolDocumentInfo_TypeDefinitionIndex, 0x12D30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FDF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_FileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FileName { static constexpr ::std::uintptr_t rva = 0x20FDF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FileName"; using Fn = Fn_get_FileName; };
    ::System::String* get_FileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_GET_FILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SYMBOLDOCUMENTINFO_GET_FILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SymbolDocumentInfo) == 0x18, "SymbolDocumentInfo size mismatch");
static_assert(offsetof(SymbolDocumentInfo, m_FileName_k_u_BackingField) == 0x10, "SymbolDocumentInfo.m_FileName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
