#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/ContextAttribute.h"

#define IJBGBIBGLOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB3630)

namespace offsets {
struct IJBGBIBGLOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44451u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB3630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJBGBIBGLOL_TypeDefinitionIndex = 44451u;
#pragma pack(push, 1)
class IJBGBIBGLOL : public ::Entitas::CodeGeneration::Attributes::ContextAttribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJBGBIBGLOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJBGBIBGLOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJBGBIBGLOL) == 0x18, "IJBGBIBGLOL size mismatch");
UNITYSDK_DIAG_POP
