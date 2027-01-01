#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ca/CakeRacePlayerState.h"

#define LBGDIMPFAKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6E51F0)

namespace offsets {
struct LBGDIMPFAKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38819u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJMNNBMALLL = 0x10u;
    static constexpr ::std::size_t kField_KEOKEELBKHI = 0x14u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6E51F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBGDIMPFAKE_TypeDefinitionIndex = 38819u;
#pragma pack(push, 1)
class LBGDIMPFAKE : public ::Il2CppObject {
public:
    ::System::UInt32 LJMNNBMALLL; // 0x10
    ::System::Boolean KEOKEELBKHI; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRacePlayerState MEPFOEEGBEA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6E51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBGDIMPFAKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBGDIMPFAKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBGDIMPFAKE) == 0x20, "LBGDIMPFAKE size mismatch");
static_assert(offsetof(LBGDIMPFAKE, LJMNNBMALLL) == 0x10, "LBGDIMPFAKE.LJMNNBMALLL offset mismatch");
static_assert(offsetof(LBGDIMPFAKE, KEOKEELBKHI) == 0x14, "LBGDIMPFAKE.KEOKEELBKHI offset mismatch");
static_assert(offsetof(LBGDIMPFAKE, MEPFOEEGBEA) == 0x18, "LBGDIMPFAKE.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
