#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIPOOAFFGMM_GKCCKNDCCCA_CTOR_OFFSET UNITYSDK_OFFSET(0x174EA770)

namespace offsets {
struct GIPOOAFFGMM__GKCCKNDCCCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75304u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILLEKIIHHDE = 0x10u;
    static constexpr ::std::size_t kField_MNOFFAGDOFO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174EA770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPOOAFFGMM__GKCCKNDCCCA_TypeDefinitionIndex = 75304u;
#pragma pack(push, 1)
class GIPOOAFFGMM__GKCCKNDCCCA : public ::Il2CppObject {
public:
    ::Il2CppObject* ILLEKIIHHDE; // 0x10
    ::Il2CppObject* MNOFFAGDOFO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174EA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPOOAFFGMM_GKCCKNDCCCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPOOAFFGMM_GKCCKNDCCCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPOOAFFGMM__GKCCKNDCCCA) == 0x20, "GIPOOAFFGMM__GKCCKNDCCCA size mismatch");
static_assert(offsetof(GIPOOAFFGMM__GKCCKNDCCCA, ILLEKIIHHDE) == 0x10, "GIPOOAFFGMM__GKCCKNDCCCA.ILLEKIIHHDE offset mismatch");
static_assert(offsetof(GIPOOAFFGMM__GKCCKNDCCCA, MNOFFAGDOFO) == 0x18, "GIPOOAFFGMM__GKCCKNDCCCA.MNOFFAGDOFO offset mismatch");
UNITYSDK_DIAG_POP
