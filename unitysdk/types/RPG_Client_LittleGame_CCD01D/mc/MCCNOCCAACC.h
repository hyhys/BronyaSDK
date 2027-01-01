#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChenLingBulletTrajectoryType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MCCNOCCAACC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E936C80)

namespace offsets {
struct MCCNOCCAACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45508u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJJEEBJNAAA = 0x10u;
    static constexpr ::std::size_t kField_PPJNKIMIAKO = 0x14u;
    static constexpr ::std::size_t kField_HKOANFBDPCK = 0x18u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x1Cu;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x28u;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x2Cu;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E936C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCCNOCCAACC_TypeDefinitionIndex = 45508u;
#pragma pack(push, 1)
class MCCNOCCAACC : public ::Il2CppObject {
public:
    ::System::Int32 KJJEEBJNAAA; // 0x10
    ::RPG::Client::LittleGame::ChenLing::ChenLingBulletTrajectoryType PPJNKIMIAKO; // 0x14
    ::System::Single HKOANFBDPCK; // 0x18
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x1C
    ::System::Single GCJMFBKLGHI; // 0x28
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x2C
    ::System::Int32 NMOKIHDMMNG; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E936C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCCNOCCAACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCCNOCCAACC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCCNOCCAACC) == 0x40, "MCCNOCCAACC size mismatch");
static_assert(offsetof(MCCNOCCAACC, KJJEEBJNAAA) == 0x10, "MCCNOCCAACC.KJJEEBJNAAA offset mismatch");
static_assert(offsetof(MCCNOCCAACC, PPJNKIMIAKO) == 0x14, "MCCNOCCAACC.PPJNKIMIAKO offset mismatch");
static_assert(offsetof(MCCNOCCAACC, HKOANFBDPCK) == 0x18, "MCCNOCCAACC.HKOANFBDPCK offset mismatch");
static_assert(offsetof(MCCNOCCAACC, DLKMKNFJLIK) == 0x1C, "MCCNOCCAACC.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(MCCNOCCAACC, GCJMFBKLGHI) == 0x28, "MCCNOCCAACC.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(MCCNOCCAACC, IJHDBLGLCMN) == 0x2C, "MCCNOCCAACC.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(MCCNOCCAACC, NMOKIHDMMNG) == 0x38, "MCCNOCCAACC.NMOKIHDMMNG offset mismatch");
UNITYSDK_DIAG_POP
