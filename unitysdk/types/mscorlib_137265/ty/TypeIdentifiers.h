#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TYPEIDENTIFIERS_FROMDISPLAY_OFFSET UNITYSDK_OFFSET(0x1E14BAB0)

namespace System {
namespace offsets {
struct TypeIdentifiers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FromDisplay = 0x1E14BAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeIdentifiers_TypeDefinitionIndex = 442u;
#pragma pack(push, 1)
class TypeIdentifiers : public ::Il2CppObject {
public:
    using Display = ::System::TypeIdentifiers__Display;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FromDisplay = ::System::TypeIdentifier* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromDisplay { static constexpr ::std::uintptr_t rva = 0x1E14BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromDisplay"; using Fn = Fn_FromDisplay; };
    static ::System::TypeIdentifier* FromDisplay(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TYPEIDENTIFIERS_FROMDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TypeIdentifier* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TYPEIDENTIFIERS_FROMDISPLAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeIdentifiers) == 0x10, "TypeIdentifiers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
