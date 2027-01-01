#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_TERNARYTREEREADONLY_CTOR_OFFSET UNITYSDK_OFFSET(0x210E67A0)
#define SYSTEM_XML_TERNARYTREEREADONLY_FINDCASEINSENSITIVESTRING_OFFSET UNITYSDK_OFFSET(0x210E67B0)

namespace System::Xml {
namespace offsets {
struct TernaryTreeReadOnly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1824u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeBuffer = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x210E67A0u;
    static constexpr ::std::uintptr_t kRva_FindCaseInsensitiveString = 0x210E67B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TernaryTreeReadOnly_TypeDefinitionIndex = 1824u;
#pragma pack(push, 1)
class TernaryTreeReadOnly : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* nodeBuffer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x210E67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_TERNARYTREEREADONLY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_TERNARYTREEREADONLY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindCaseInsensitiveString = ::System::Byte (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindCaseInsensitiveString { static constexpr ::std::uintptr_t rva = 0x210E67B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCaseInsensitiveString"; using Fn = Fn_FindCaseInsensitiveString; };
    ::System::Byte FindCaseInsensitiveString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_TERNARYTREEREADONLY_FINDCASEINSENSITIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_TERNARYTREEREADONLY_FINDCASEINSENSITIVESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TernaryTreeReadOnly) == 0x18, "TernaryTreeReadOnly size mismatch");
static_assert(offsetof(TernaryTreeReadOnly, nodeBuffer) == 0x10, "TernaryTreeReadOnly.nodeBuffer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
