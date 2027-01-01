#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pl/PlayerFlipState.h"

#define NGJFCJOJGBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E975470)

namespace offsets {
struct NGJFCJOJGBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43964u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E975470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGJFCJOJGBP_TypeDefinitionIndex = 43964u;
#pragma pack(push, 1)
class NGJFCJOJGBP : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::PlayerFlipState MEPFOEEGBEA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E975470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGJFCJOJGBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGJFCJOJGBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGJFCJOJGBP) == 0x18, "NGJFCJOJGBP size mismatch");
static_assert(offsetof(NGJFCJOJGBP, MEPFOEEGBEA) == 0x10, "NGJFCJOJGBP.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
