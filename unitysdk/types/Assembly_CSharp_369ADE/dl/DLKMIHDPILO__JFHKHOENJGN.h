#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLKMIHDPILO_JFHKHOENJGN_CTOR_OFFSET UNITYSDK_OFFSET(0x11680F30)
#define DLKMIHDPILO_JFHKHOENJGN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1167FA50)

namespace offsets {
struct DLKMIHDPILO__JFHKHOENJGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80389u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJFJJPKBIJH = 0x10u;
    static constexpr ::std::size_t kField_MEFLGMJLNIJ = 0x18u;
    static constexpr ::std::size_t kField_IHMAFDEHKBH = 0x20u;
    static constexpr ::std::size_t kField_NKMFGLAOHOF = 0x28u;
    static constexpr ::std::size_t kField_ADOMOMAIGNM = 0x34u;
    static constexpr ::std::size_t kField_DJCLLOAGJEE = 0x44u;
    static constexpr ::std::size_t kField_CNOELHGCKJJ = 0x48u;
    static constexpr ::std::size_t kField_GAFBLCMLKDN = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11680F30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1167FA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKMIHDPILO__JFHKHOENJGN_TypeDefinitionIndex = 80389u;
#pragma pack(push, 1)
class DLKMIHDPILO__JFHKHOENJGN : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* BJFJJPKBIJH; // 0x10
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* MEFLGMJLNIJ; // 0x18
    ::Il2CppList<::System::Single>* IHMAFDEHKBH; // 0x20
    ::UnityEngine::Vector3 NKMFGLAOHOF; // 0x28
    ::UnityEngine::Quaternion ADOMOMAIGNM; // 0x34
    ::System::Single DJCLLOAGJEE; // 0x44
    ::System::Single CNOELHGCKJJ; // 0x48
    ::System::Boolean GAFBLCMLKDN; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11680F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKMIHDPILO_JFHKHOENJGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKMIHDPILO_JFHKHOENJGN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1167FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKMIHDPILO_JFHKHOENJGN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKMIHDPILO_JFHKHOENJGN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKMIHDPILO__JFHKHOENJGN) == 0x50, "DLKMIHDPILO__JFHKHOENJGN size mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, BJFJJPKBIJH) == 0x10, "DLKMIHDPILO__JFHKHOENJGN.BJFJJPKBIJH offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, MEFLGMJLNIJ) == 0x18, "DLKMIHDPILO__JFHKHOENJGN.MEFLGMJLNIJ offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, IHMAFDEHKBH) == 0x20, "DLKMIHDPILO__JFHKHOENJGN.IHMAFDEHKBH offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, NKMFGLAOHOF) == 0x28, "DLKMIHDPILO__JFHKHOENJGN.NKMFGLAOHOF offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, ADOMOMAIGNM) == 0x34, "DLKMIHDPILO__JFHKHOENJGN.ADOMOMAIGNM offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, DJCLLOAGJEE) == 0x44, "DLKMIHDPILO__JFHKHOENJGN.DJCLLOAGJEE offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, CNOELHGCKJJ) == 0x48, "DLKMIHDPILO__JFHKHOENJGN.CNOELHGCKJJ offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JFHKHOENJGN, GAFBLCMLKDN) == 0x4C, "DLKMIHDPILO__JFHKHOENJGN.GAFBLCMLKDN offset mismatch");
UNITYSDK_DIAG_POP
