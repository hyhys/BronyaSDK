#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRDebugger_7FD00A/SortAttribute.h"

#define SROPTIONS_SORTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA68CA0)

namespace offsets {
struct SROptions__SortAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA68CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SROptions__SortAttribute_TypeDefinitionIndex = 47784u;
#pragma pack(push, 1)
class SROptions__SortAttribute : public ::SRDebugger::SortAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA68CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SROPTIONS_SORTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SROPTIONS_SORTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SROptions__SortAttribute) == 0x18, "SROptions__SortAttribute size mismatch");
UNITYSDK_DIAG_POP
