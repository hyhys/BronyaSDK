#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KBFDINGNAHH_AKLICEBOOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2618E0)

namespace offsets {
struct KBFDINGNAHH__AKLICEBOOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82750u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJINBNHCIKL = 0x10u;
    static constexpr ::std::size_t kField_HNEOOKPBCNK = 0x18u;
    static constexpr ::std::size_t kField_EGOMBGDIPCC = 0x20u;
    static constexpr ::std::size_t kField_NOFHFKNDBAO = 0x28u;
    static constexpr ::std::size_t kField_BFEGNOFDCDG = 0x30u;
    static constexpr ::std::size_t kField_CKDKOONONCG = 0x38u;
    static constexpr ::std::size_t kField_KEBIGICIJDK = 0x40u;
    static constexpr ::std::size_t kField_GBELOEHECEC = 0x50u;
    static constexpr ::std::size_t kField_DLKMKNFJLIK = 0x5Cu;
    static constexpr ::std::size_t kField_ELLNLDDDJLO = 0x68u;
    static constexpr ::std::size_t kField_PICFEBCOFJH = 0x6Cu;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x70u;
    static constexpr ::std::size_t kField_JODPHBJFOPL = 0x7Cu;
    static constexpr ::std::size_t kField_GEAPCKGAAEB = 0x80u;
    static constexpr ::std::size_t kField_JCIIAOLJHBK = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2618E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBFDINGNAHH__AKLICEBOOAG_TypeDefinitionIndex = 82750u;
#pragma pack(push, 1)
class KBFDINGNAHH__AKLICEBOOAG : public ::Il2CppObject {
public:
    ::System::String* EJINBNHCIKL; // 0x10
    ::UnityEngine::GameObject* HNEOOKPBCNK; // 0x18
    ::System::String* EGOMBGDIPCC; // 0x20
    ::KIIIMKCMGOJ* NOFHFKNDBAO; // 0x28
    ::Il2CppObject* BFEGNOFDCDG; // 0x30
    ::UnityEngine::Animator* CKDKOONONCG; // 0x38
    ::UnityEngine::Quaternion KEBIGICIJDK; // 0x40
    ::UnityEngine::Vector3 GBELOEHECEC; // 0x50
    ::UnityEngine::Vector3 DLKMKNFJLIK; // 0x5C
    ::System::Boolean ELLNLDDDJLO; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single PICFEBCOFJH; // 0x6C
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x70
    ::System::Single JODPHBJFOPL; // 0x7C
    ::System::Single GEAPCKGAAEB; // 0x80
    ::System::Single JCIIAOLJHBK; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2618E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFDINGNAHH_AKLICEBOOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFDINGNAHH_AKLICEBOOAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBFDINGNAHH__AKLICEBOOAG) == 0x88, "KBFDINGNAHH__AKLICEBOOAG size mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, EJINBNHCIKL) == 0x10, "KBFDINGNAHH__AKLICEBOOAG.EJINBNHCIKL offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, HNEOOKPBCNK) == 0x18, "KBFDINGNAHH__AKLICEBOOAG.HNEOOKPBCNK offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, EGOMBGDIPCC) == 0x20, "KBFDINGNAHH__AKLICEBOOAG.EGOMBGDIPCC offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, NOFHFKNDBAO) == 0x28, "KBFDINGNAHH__AKLICEBOOAG.NOFHFKNDBAO offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, BFEGNOFDCDG) == 0x30, "KBFDINGNAHH__AKLICEBOOAG.BFEGNOFDCDG offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, CKDKOONONCG) == 0x38, "KBFDINGNAHH__AKLICEBOOAG.CKDKOONONCG offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, KEBIGICIJDK) == 0x40, "KBFDINGNAHH__AKLICEBOOAG.KEBIGICIJDK offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, GBELOEHECEC) == 0x50, "KBFDINGNAHH__AKLICEBOOAG.GBELOEHECEC offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, DLKMKNFJLIK) == 0x5C, "KBFDINGNAHH__AKLICEBOOAG.DLKMKNFJLIK offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, ELLNLDDDJLO) == 0x68, "KBFDINGNAHH__AKLICEBOOAG.ELLNLDDDJLO offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, PICFEBCOFJH) == 0x6C, "KBFDINGNAHH__AKLICEBOOAG.PICFEBCOFJH offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, IJHDBLGLCMN) == 0x70, "KBFDINGNAHH__AKLICEBOOAG.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, JODPHBJFOPL) == 0x7C, "KBFDINGNAHH__AKLICEBOOAG.JODPHBJFOPL offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, GEAPCKGAAEB) == 0x80, "KBFDINGNAHH__AKLICEBOOAG.GEAPCKGAAEB offset mismatch");
static_assert(offsetof(KBFDINGNAHH__AKLICEBOOAG, JCIIAOLJHBK) == 0x84, "KBFDINGNAHH__AKLICEBOOAG.JCIIAOLJHBK offset mismatch");
UNITYSDK_DIAG_POP
