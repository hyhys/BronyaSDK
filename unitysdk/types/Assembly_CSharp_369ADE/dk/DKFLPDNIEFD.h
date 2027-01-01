#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DKFLPDNIEFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1104F570)

namespace offsets {
struct DKFLPDNIEFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72783u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOOAENGFEFH = 0x10u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x14u;
    static constexpr ::std::size_t kField_HOLEMFENGNB = 0x18u;
    static constexpr ::std::size_t kField_JFAELDAFPKG = 0x24u;
    static constexpr ::std::size_t kField_FIOICBCELHD = 0x28u;
    static constexpr ::std::size_t kField_EOJHKLHPGAM = 0x2Cu;
    static constexpr ::std::size_t kField_BNGJDBHHMFO = 0x30u;
    static constexpr ::std::size_t kField_LIPGDJLDNOJ = 0x3Cu;
    static constexpr ::std::size_t kField_CDCLODPBBFM = 0x40u;
    static constexpr ::std::size_t kField_NKEIBNDEAOE = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1104F570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKFLPDNIEFD_TypeDefinitionIndex = 72783u;
#pragma pack(push, 1)
class DKFLPDNIEFD : public ::Il2CppObject {
public:
    ::System::Single FOOAENGFEFH; // 0x10
    ::System::Single IDKONBFPBLH; // 0x14
    ::UnityEngine::Vector3 HOLEMFENGNB; // 0x18
    ::System::Boolean JFAELDAFPKG; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::RPG::GameCore::VCameraState FIOICBCELHD; // 0x28
    ::System::Single EOJHKLHPGAM; // 0x2C
    ::UnityEngine::Vector3 BNGJDBHHMFO; // 0x30
    ::System::Single LIPGDJLDNOJ; // 0x3C
    ::System::Single CDCLODPBBFM; // 0x40
    ::UnityEngine::Vector3 NKEIBNDEAOE; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1104F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKFLPDNIEFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKFLPDNIEFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKFLPDNIEFD) == 0x50, "DKFLPDNIEFD size mismatch");
static_assert(offsetof(DKFLPDNIEFD, FOOAENGFEFH) == 0x10, "DKFLPDNIEFD.FOOAENGFEFH offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, IDKONBFPBLH) == 0x14, "DKFLPDNIEFD.IDKONBFPBLH offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, HOLEMFENGNB) == 0x18, "DKFLPDNIEFD.HOLEMFENGNB offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, JFAELDAFPKG) == 0x24, "DKFLPDNIEFD.JFAELDAFPKG offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, FIOICBCELHD) == 0x28, "DKFLPDNIEFD.FIOICBCELHD offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, EOJHKLHPGAM) == 0x2C, "DKFLPDNIEFD.EOJHKLHPGAM offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, BNGJDBHHMFO) == 0x30, "DKFLPDNIEFD.BNGJDBHHMFO offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, LIPGDJLDNOJ) == 0x3C, "DKFLPDNIEFD.LIPGDJLDNOJ offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, CDCLODPBBFM) == 0x40, "DKFLPDNIEFD.CDCLODPBBFM offset mismatch");
static_assert(offsetof(DKFLPDNIEFD, NKEIBNDEAOE) == 0x44, "DKFLPDNIEFD.NKEIBNDEAOE offset mismatch");
UNITYSDK_DIAG_POP
