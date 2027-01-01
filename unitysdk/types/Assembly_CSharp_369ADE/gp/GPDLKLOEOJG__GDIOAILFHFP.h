#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GPDLKLOEOJG_GDIOAILFHFP_CTOR_OFFSET UNITYSDK_OFFSET(0x175FBAD0)

namespace offsets {
struct GPDLKLOEOJG__GDIOAILFHFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62757u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x10u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175FBAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPDLKLOEOJG__GDIOAILFHFP_TypeDefinitionIndex = 62757u;
#pragma pack(push, 1)
class GPDLKLOEOJG__GDIOAILFHFP : public ::Il2CppObject {
public:
    ::KGAHHFHMPBP* HEIHBJEEGPB; // 0x10
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KGAHHFHMPBP*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175FBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KGAHHFHMPBP* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPDLKLOEOJG_GDIOAILFHFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGAHHFHMPBP*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPDLKLOEOJG_GDIOAILFHFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPDLKLOEOJG__GDIOAILFHFP) == 0x28, "GPDLKLOEOJG__GDIOAILFHFP size mismatch");
static_assert(offsetof(GPDLKLOEOJG__GDIOAILFHFP, HEIHBJEEGPB) == 0x10, "GPDLKLOEOJG__GDIOAILFHFP.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(GPDLKLOEOJG__GDIOAILFHFP, BBFOLEOPPPL) == 0x18, "GPDLKLOEOJG__GDIOAILFHFP.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
