#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gi/GIDAHJNMBKE.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ma/Match3PVEGameResult.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

#define MBNKFCKGFCN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936BC0)

namespace offsets {
struct MBNKFCKGFCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43876u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODEPGMAFHKI = 0x10u;
    static constexpr ::std::size_t kField_EJAGLEMAIKI = 0x18u;
    static constexpr ::std::size_t kField_AFNFLDNKCNP = 0x20u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBNKFCKGFCN_TypeDefinitionIndex = 43876u;
#pragma pack(push, 1)
class MBNKFCKGFCN : public ::Il2CppObject {
public:
    ::GIDAHJNMBKE ODEPGMAFHKI; // 0x10
    ::System::String* EJAGLEMAIKI; // 0x18
    ::MHCOBFJNNJB AFNFLDNKCNP; // 0x20
    ::RPG::Client::LittleGame::Match3::Match3PVEGameResult JCHFCNFHCMM; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBNKFCKGFCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBNKFCKGFCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBNKFCKGFCN) == 0x60, "MBNKFCKGFCN size mismatch");
static_assert(offsetof(MBNKFCKGFCN, ODEPGMAFHKI) == 0x10, "MBNKFCKGFCN.ODEPGMAFHKI offset mismatch");
static_assert(offsetof(MBNKFCKGFCN, EJAGLEMAIKI) == 0x18, "MBNKFCKGFCN.EJAGLEMAIKI offset mismatch");
static_assert(offsetof(MBNKFCKGFCN, AFNFLDNKCNP) == 0x20, "MBNKFCKGFCN.AFNFLDNKCNP offset mismatch");
static_assert(offsetof(MBNKFCKGFCN, JCHFCNFHCMM) == 0x5C, "MBNKFCKGFCN.JCHFCNFHCMM offset mismatch");
UNITYSDK_DIAG_POP
