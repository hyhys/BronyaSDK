#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ph/PhysicsCollider2DConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define FDAGJGPPPBC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D9CB0)

namespace offsets {
struct FDAGJGPPPBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38156u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x28u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x2Cu;
    static constexpr ::std::size_t kField_NKPKPNKBBAP = 0x34u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D9CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDAGJGPPPBC_TypeDefinitionIndex = 38156u;
#pragma pack(push, 1)
class FDAGJGPPPBC : public ::RPG::LittleGameShare::HoyoPhysics::PhysicsCollider2DConfig {
public:
    ::System::Single HBAMPJPOOLM; // 0x28
    ::RPG::MVector2 BHCMCMADHBF; // 0x2C
    ::System::Single NKPKPNKBBAP; // 0x34
    ::System::Single CONJAMJKHBI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDAGJGPPPBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDAGJGPPPBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDAGJGPPPBC) == 0x40, "FDAGJGPPPBC size mismatch");
static_assert(offsetof(FDAGJGPPPBC, HBAMPJPOOLM) == 0x28, "FDAGJGPPPBC.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(FDAGJGPPPBC, BHCMCMADHBF) == 0x2C, "FDAGJGPPPBC.BHCMCMADHBF offset mismatch");
static_assert(offsetof(FDAGJGPPPBC, NKPKPNKBBAP) == 0x34, "FDAGJGPPPBC.NKPKPNKBBAP offset mismatch");
static_assert(offsetof(FDAGJGPPPBC, CONJAMJKHBI) == 0x38, "FDAGJGPPPBC.CONJAMJKHBI offset mismatch");
UNITYSDK_DIAG_POP
