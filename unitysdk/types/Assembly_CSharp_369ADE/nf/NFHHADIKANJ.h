#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFHHADIKANJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC13CC0)

namespace offsets {
struct NFHHADIKANJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70929u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuildRefID = 0x10u;
    static constexpr ::std::size_t kField_IsAppliedStr = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC13CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFHHADIKANJ_TypeDefinitionIndex = 70929u;
#pragma pack(push, 1)
class NFHHADIKANJ : public ::Il2CppObject {
public:
    ::System::String* BuildRefID; // 0x10
    ::System::String* IsAppliedStr; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC13CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFHHADIKANJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFHHADIKANJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFHHADIKANJ) == 0x20, "NFHHADIKANJ size mismatch");
static_assert(offsetof(NFHHADIKANJ, BuildRefID) == 0x10, "NFHHADIKANJ.BuildRefID offset mismatch");
static_assert(offsetof(NFHHADIKANJ, IsAppliedStr) == 0x18, "NFHHADIKANJ.IsAppliedStr offset mismatch");
UNITYSDK_DIAG_POP
