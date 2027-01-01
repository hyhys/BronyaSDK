#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/gi/GIDAHJNMBKE.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mh/MHCOBFJNNJB.h"

#define PMBGIIOPHGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA14550)

namespace offsets {
struct PMBGIIOPHGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43877u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODEPGMAFHKI = 0x10u;
    static constexpr ::std::size_t kField_BCAKPNCHIIJ = 0x18u;
    static constexpr ::std::size_t kField_KEAAGAIAHLA = 0x1Cu;
    static constexpr ::std::size_t kField_PMJIIAGNPND = 0x20u;
    static constexpr ::std::size_t kField_OJNGBIBGHBL = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA14550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBGIIOPHGE_TypeDefinitionIndex = 43877u;
#pragma pack(push, 1)
class PMBGIIOPHGE : public ::Il2CppObject {
public:
    ::GIDAHJNMBKE ODEPGMAFHKI; // 0x10
    ::System::UInt32 BCAKPNCHIIJ; // 0x18
    ::System::Boolean KEAAGAIAHLA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::MHCOBFJNNJB PMJIIAGNPND; // 0x20
    ::System::UInt32 OJNGBIBGHBL; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA14550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBGIIOPHGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBGIIOPHGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBGIIOPHGE) == 0x60, "PMBGIIOPHGE size mismatch");
static_assert(offsetof(PMBGIIOPHGE, ODEPGMAFHKI) == 0x10, "PMBGIIOPHGE.ODEPGMAFHKI offset mismatch");
static_assert(offsetof(PMBGIIOPHGE, BCAKPNCHIIJ) == 0x18, "PMBGIIOPHGE.BCAKPNCHIIJ offset mismatch");
static_assert(offsetof(PMBGIIOPHGE, KEAAGAIAHLA) == 0x1C, "PMBGIIOPHGE.KEAAGAIAHLA offset mismatch");
static_assert(offsetof(PMBGIIOPHGE, PMJIIAGNPND) == 0x20, "PMBGIIOPHGE.PMJIIAGNPND offset mismatch");
static_assert(offsetof(PMBGIIOPHGE, OJNGBIBGHBL) == 0x5C, "PMBGIIOPHGE.OJNGBIBGHBL offset mismatch");
UNITYSDK_DIAG_POP
