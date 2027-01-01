#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GCHKMEONAHE_CTOR_OFFSET UNITYSDK_OFFSET(0x173EF7D0)

namespace offsets {
struct GCHKMEONAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58264u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMNCKGBNJGC = 0x10u;
    static constexpr ::std::size_t kField_ACGINICEHML = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173EF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHKMEONAHE_TypeDefinitionIndex = 58264u;
#pragma pack(push, 1)
class GCHKMEONAHE : public ::Il2CppObject {
public:
    ::RPG::MVector3 DMNCKGBNJGC; // 0x10
    ::RPG::MVector3 ACGINICEHML; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173EF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHKMEONAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHKMEONAHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHKMEONAHE) == 0x28, "GCHKMEONAHE size mismatch");
static_assert(offsetof(GCHKMEONAHE, DMNCKGBNJGC) == 0x10, "GCHKMEONAHE.DMNCKGBNJGC offset mismatch");
static_assert(offsetof(GCHKMEONAHE, ACGINICEHML) == 0x1C, "GCHKMEONAHE.ACGINICEHML offset mismatch");
UNITYSDK_DIAG_POP
