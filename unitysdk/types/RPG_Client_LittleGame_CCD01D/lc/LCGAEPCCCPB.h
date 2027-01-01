#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LCGAEPCCCPB_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8F8540)

namespace offsets {
struct LCGAEPCCCPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43770u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8F8540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCGAEPCCCPB_TypeDefinitionIndex = 43770u;
#pragma pack(push, 1)
class LCGAEPCCCPB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8F8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCGAEPCCCPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCGAEPCCCPB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCGAEPCCCPB) == 0x10, "LCGAEPCCCPB size mismatch");
UNITYSDK_DIAG_POP
