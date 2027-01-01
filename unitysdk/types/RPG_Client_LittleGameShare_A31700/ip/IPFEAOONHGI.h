#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define IPFEAOONHGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6AA770)

namespace offsets {
struct IPFEAOONHGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38418u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x10u;
    static constexpr ::std::size_t kField_OCAJAKNEHAL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6AA770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPFEAOONHGI_TypeDefinitionIndex = 38418u;
#pragma pack(push, 1)
class IPFEAOONHGI : public ::Il2CppObject {
public:
    ::RPG::MVector3 GCJMFBKLGHI; // 0x10
    ::System::Int32 OCAJAKNEHAL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6AA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPFEAOONHGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPFEAOONHGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPFEAOONHGI) == 0x20, "IPFEAOONHGI size mismatch");
static_assert(offsetof(IPFEAOONHGI, GCJMFBKLGHI) == 0x10, "IPFEAOONHGI.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(IPFEAOONHGI, OCAJAKNEHAL) == 0x1C, "IPFEAOONHGI.OCAJAKNEHAL offset mismatch");
UNITYSDK_DIAG_POP
