#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLHKOOMNNOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62170)

namespace offsets {
struct DLHKOOMNNOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43800u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEIHBJEEGPB = 0x10u;
    static constexpr ::std::size_t kField_LAADLNFMBCP = 0x18u;
    static constexpr ::std::size_t kField_KAGICIAJEEA = 0x24u;
    static constexpr ::std::size_t kField_KPJGDHLENIP = 0x25u;
    static constexpr ::std::size_t kField_FLIEDGKFNOL = 0x28u;
    static constexpr ::std::size_t kField_GAHFPGCPAJA = 0x2Cu;
    static constexpr ::std::size_t kField_JBNJNLAKOGA = 0x30u;
    static constexpr ::std::size_t kField_MKILIBDLKAP = 0x3Cu;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x48u;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0x4Cu;
    static constexpr ::std::size_t kField_GIGBFNIOCPF = 0x58u;
    static constexpr ::std::size_t kField_KFGLDLFBFFB = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLHKOOMNNOK_TypeDefinitionIndex = 43800u;
#pragma pack(push, 1)
class DLHKOOMNNOK : public ::Il2CppObject {
public:
    ::DFGDEHAHLHC* HEIHBJEEGPB; // 0x10
    ::UnityEngine::Vector3 LAADLNFMBCP; // 0x18
    ::System::Boolean KAGICIAJEEA; // 0x24
    ::System::Boolean KPJGDHLENIP; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::UInt32 FLIEDGKFNOL; // 0x28
    ::System::UInt32 GAHFPGCPAJA; // 0x2C
    ::UnityEngine::Vector3 JBNJNLAKOGA; // 0x30
    ::UnityEngine::Vector3 MKILIBDLKAP; // 0x3C
    ::System::Single GAFENHHEBPG; // 0x48
    ::UnityEngine::Vector3 IGDPLGAGAHF; // 0x4C
    ::UnityEngine::Vector3 GIGBFNIOCPF; // 0x58
    ::System::UInt32 KFGLDLFBFFB; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLHKOOMNNOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLHKOOMNNOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLHKOOMNNOK) == 0x68, "DLHKOOMNNOK size mismatch");
static_assert(offsetof(DLHKOOMNNOK, HEIHBJEEGPB) == 0x10, "DLHKOOMNNOK.HEIHBJEEGPB offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, LAADLNFMBCP) == 0x18, "DLHKOOMNNOK.LAADLNFMBCP offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, KAGICIAJEEA) == 0x24, "DLHKOOMNNOK.KAGICIAJEEA offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, KPJGDHLENIP) == 0x25, "DLHKOOMNNOK.KPJGDHLENIP offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, FLIEDGKFNOL) == 0x28, "DLHKOOMNNOK.FLIEDGKFNOL offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, GAHFPGCPAJA) == 0x2C, "DLHKOOMNNOK.GAHFPGCPAJA offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, JBNJNLAKOGA) == 0x30, "DLHKOOMNNOK.JBNJNLAKOGA offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, MKILIBDLKAP) == 0x3C, "DLHKOOMNNOK.MKILIBDLKAP offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, GAFENHHEBPG) == 0x48, "DLHKOOMNNOK.GAFENHHEBPG offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, IGDPLGAGAHF) == 0x4C, "DLHKOOMNNOK.IGDPLGAGAHF offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, GIGBFNIOCPF) == 0x58, "DLHKOOMNNOK.GIGBFNIOCPF offset mismatch");
static_assert(offsetof(DLHKOOMNNOK, KFGLDLFBFFB) == 0x64, "DLHKOOMNNOK.KFGLDLFBFFB offset mismatch");
UNITYSDK_DIAG_POP
