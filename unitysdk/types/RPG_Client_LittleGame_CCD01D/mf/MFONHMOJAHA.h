#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceTag.h"

#define MFONHMOJAHA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E937680)

namespace offsets {
struct MFONHMOJAHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43886u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNEPAJPMFEI = 0x10u;
    static constexpr ::std::size_t kField_BKFKAGDNGNN = 0x14u;
    static constexpr ::std::size_t kField_LBMFPCIBMAC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E937680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFONHMOJAHA_TypeDefinitionIndex = 43886u;
#pragma pack(push, 1)
class MFONHMOJAHA : public ::Il2CppObject {
public:
    ::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x10
    ::RPG::GameCore::Match3::GridTag BKFKAGDNGNN; // 0x14
    ::std::uint8_t LBMFPCIBMAC[0x8]; // 0x18 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E937680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFONHMOJAHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFONHMOJAHA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFONHMOJAHA) == 0x20, "MFONHMOJAHA size mismatch");
static_assert(offsetof(MFONHMOJAHA, BNEPAJPMFEI) == 0x10, "MFONHMOJAHA.BNEPAJPMFEI offset mismatch");
static_assert(offsetof(MFONHMOJAHA, BKFKAGDNGNN) == 0x14, "MFONHMOJAHA.BKFKAGDNGNN offset mismatch");
static_assert(offsetof(MFONHMOJAHA, LBMFPCIBMAC) == 0x18, "MFONHMOJAHA.LBMFPCIBMAC offset mismatch");
UNITYSDK_DIAG_POP
