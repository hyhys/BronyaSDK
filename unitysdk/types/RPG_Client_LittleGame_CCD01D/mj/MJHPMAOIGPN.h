#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bj/BJHNJIPKPHN.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ec/ECameraMode.h"

#define MJHPMAOIGPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93EA40)

namespace offsets {
struct MJHPMAOIGPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44535u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMDGIBDPMJF = 0x10u;
    static constexpr ::std::size_t kField_KCOHHKFGEAG = 0x18u;
    static constexpr ::std::size_t kField_LLEGAGOPMJA = 0x20u;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x28u;
    static constexpr ::std::size_t kField_KAIEOKOGECD = 0x2Cu;
    static constexpr ::std::size_t kField_IJCLFLDMOKD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93EA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJHPMAOIGPN_TypeDefinitionIndex = 44535u;
#pragma pack(push, 1)
class MJHPMAOIGPN : public ::Il2CppObject {
public:
    ::BJHNJIPKPHN JMDGIBDPMJF; // 0x10
    ::FGKKEIBIPDL* KCOHHKFGEAG; // 0x18
    ::UnityEngine::Transform* LLEGAGOPMJA; // 0x20
    ::RPG::Client::LittleGame::RoadRash::ECameraMode FCGFFAJIBKA; // 0x28
    ::System::Single KAIEOKOGECD; // 0x2C
    ::System::Single IJCLFLDMOKD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHPMAOIGPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHPMAOIGPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJHPMAOIGPN) == 0x38, "MJHPMAOIGPN size mismatch");
static_assert(offsetof(MJHPMAOIGPN, JMDGIBDPMJF) == 0x10, "MJHPMAOIGPN.JMDGIBDPMJF offset mismatch");
static_assert(offsetof(MJHPMAOIGPN, KCOHHKFGEAG) == 0x18, "MJHPMAOIGPN.KCOHHKFGEAG offset mismatch");
static_assert(offsetof(MJHPMAOIGPN, LLEGAGOPMJA) == 0x20, "MJHPMAOIGPN.LLEGAGOPMJA offset mismatch");
static_assert(offsetof(MJHPMAOIGPN, FCGFFAJIBKA) == 0x28, "MJHPMAOIGPN.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(MJHPMAOIGPN, KAIEOKOGECD) == 0x2C, "MJHPMAOIGPN.KAIEOKOGECD offset mismatch");
static_assert(offsetof(MJHPMAOIGPN, IJCLFLDMOKD) == 0x30, "MJHPMAOIGPN.IJCLFLDMOKD offset mismatch");
UNITYSDK_DIAG_POP
