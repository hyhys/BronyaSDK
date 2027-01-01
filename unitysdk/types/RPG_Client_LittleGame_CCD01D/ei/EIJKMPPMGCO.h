#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EIJKMPPMGCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA879F0)

namespace offsets {
struct EIJKMPPMGCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45501u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIJHNGDBCAK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA879F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIJKMPPMGCO_TypeDefinitionIndex = 45501u;
#pragma pack(push, 1)
class EIJKMPPMGCO : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::UnityEngine::Vector2Int, ::Il2CppList<::System::Int32>*>* OIJHNGDBCAK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA879F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIJKMPPMGCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIJKMPPMGCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIJKMPPMGCO) == 0x18, "EIJKMPPMGCO size mismatch");
static_assert(offsetof(EIJKMPPMGCO, OIJHNGDBCAK) == 0x10, "EIJKMPPMGCO.OIJHNGDBCAK offset mismatch");
UNITYSDK_DIAG_POP
