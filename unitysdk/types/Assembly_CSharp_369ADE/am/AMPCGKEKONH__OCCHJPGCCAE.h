#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMPCGKEKONH_OCCHJPGCCAE_CTOR_OFFSET UNITYSDK_OFFSET(0x170A96D0)

namespace offsets {
struct AMPCGKEKONH__OCCHJPGCCAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51703u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONOKAJIHCBO = 0x10u;
    static constexpr ::std::size_t kField_PLAJENPLCNM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A96D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPCGKEKONH__OCCHJPGCCAE_TypeDefinitionIndex = 51703u;
#pragma pack(push, 1)
class AMPCGKEKONH__OCCHJPGCCAE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::System::Array*>* ONOKAJIHCBO; // 0x10
    ::UnityEngine::GameObject* PLAJENPLCNM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPCGKEKONH_OCCHJPGCCAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPCGKEKONH_OCCHJPGCCAE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPCGKEKONH__OCCHJPGCCAE) == 0x20, "AMPCGKEKONH__OCCHJPGCCAE size mismatch");
static_assert(offsetof(AMPCGKEKONH__OCCHJPGCCAE, ONOKAJIHCBO) == 0x10, "AMPCGKEKONH__OCCHJPGCCAE.ONOKAJIHCBO offset mismatch");
static_assert(offsetof(AMPCGKEKONH__OCCHJPGCCAE, PLAJENPLCNM) == 0x18, "AMPCGKEKONH__OCCHJPGCCAE.PLAJENPLCNM offset mismatch");
UNITYSDK_DIAG_POP
