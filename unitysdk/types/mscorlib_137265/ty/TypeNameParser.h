#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TYPENAMEPARSER_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E14C540)

namespace System {
namespace offsets {
struct TypeNameParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetType = 0x1E14C540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeNameParser_TypeDefinitionIndex = 377u;
#pragma pack(push, 1)
class TypeNameParser : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetType = ::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook_GetType { static constexpr ::std::uintptr_t rva = 0x1E14C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetType"; using Fn = Fn_GetType; };
    static ::System::Type* GetType(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Threading::StackCrawlMark* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPENAMEPARSER_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPENAMEPARSER_GETTYPE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeNameParser) == 0x10, "TypeNameParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
