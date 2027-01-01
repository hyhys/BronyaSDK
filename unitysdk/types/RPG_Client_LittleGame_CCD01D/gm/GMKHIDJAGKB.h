#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PingPongPatrolType.h"

#define GMKHIDJAGKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE6670)

namespace offsets {
struct GMKHIDJAGKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44608u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKHAELMENEH = 0x10u;
    static constexpr ::std::size_t kField_DEICFHOKPOB = 0x14u;
    static constexpr ::std::size_t kField_HNLLIOJDOEL = 0x18u;
    static constexpr ::std::size_t kField_AAHCOCFCAJD = 0x1Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x24u;
    static constexpr ::std::size_t kField_FEFGPOPNHDI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE6670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMKHIDJAGKB_TypeDefinitionIndex = 44608u;
#pragma pack(push, 1)
class GMKHIDJAGKB : public ::Il2CppObject {
public:
    ::System::Single KKHAELMENEH; // 0x10
    ::System::Int32 DEICFHOKPOB; // 0x14
    ::System::Int32 HNLLIOJDOEL; // 0x18
    ::System::Int32 AAHCOCFCAJD; // 0x1C
    ::RPG::GameCore::PingPongPatrolType GMPGDEINODK; // 0x20
    ::System::Single EMNHIJAIMBE; // 0x24
    ::System::UInt32 FEFGPOPNHDI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMKHIDJAGKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMKHIDJAGKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMKHIDJAGKB) == 0x30, "GMKHIDJAGKB size mismatch");
static_assert(offsetof(GMKHIDJAGKB, KKHAELMENEH) == 0x10, "GMKHIDJAGKB.KKHAELMENEH offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, DEICFHOKPOB) == 0x14, "GMKHIDJAGKB.DEICFHOKPOB offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, HNLLIOJDOEL) == 0x18, "GMKHIDJAGKB.HNLLIOJDOEL offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, AAHCOCFCAJD) == 0x1C, "GMKHIDJAGKB.AAHCOCFCAJD offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, GMPGDEINODK) == 0x20, "GMKHIDJAGKB.GMPGDEINODK offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, EMNHIJAIMBE) == 0x24, "GMKHIDJAGKB.EMNHIJAIMBE offset mismatch");
static_assert(offsetof(GMKHIDJAGKB, FEFGPOPNHDI) == 0x28, "GMKHIDJAGKB.FEFGPOPNHDI offset mismatch");
UNITYSDK_DIAG_POP
