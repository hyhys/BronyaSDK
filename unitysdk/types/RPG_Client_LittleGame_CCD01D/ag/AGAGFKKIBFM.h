#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bi/BIICFLJFNFC.h"

#define AGAGFKKIBFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E846E70)

namespace offsets {
struct AGAGFKKIBFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFGCKPBIONK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E846E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGAGFKKIBFM_TypeDefinitionIndex = 44970u;
#pragma pack(push, 1)
class AGAGFKKIBFM : public ::Il2CppObject {
public:
    ::BIICFLJFNFC GFGCKPBIONK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E846E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGFKKIBFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGFKKIBFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGAGFKKIBFM) == 0x20, "AGAGFKKIBFM size mismatch");
static_assert(offsetof(AGAGFKKIBFM, GFGCKPBIONK) == 0x10, "AGAGFKKIBFM.GFGCKPBIONK offset mismatch");
UNITYSDK_DIAG_POP
