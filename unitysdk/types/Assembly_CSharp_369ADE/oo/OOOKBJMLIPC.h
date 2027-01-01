#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OOOKBJMLIPC_CTOR_OFFSET UNITYSDK_OFFSET(0xD09A6F0)

namespace offsets {
struct OOOKBJMLIPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNGDHEJDEIG = 0x10u;
    static constexpr ::std::size_t kField_NHGFCPKPEKF = 0x11u;
    static constexpr ::std::size_t kField_BFAOGKHKFIN = 0x12u;
    static constexpr ::std::size_t kField_KOCEHJKMGGN = 0x18u;
    static constexpr ::std::size_t kField_MJHIIMGICPB = 0x20u;
    static constexpr ::std::size_t kField_JBPGEPOFEGK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD09A6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOOKBJMLIPC_TypeDefinitionIndex = 82592u;
#pragma pack(push, 1)
class OOOKBJMLIPC : public ::Il2CppObject {
public:
    ::System::Boolean JNGDHEJDEIG; // 0x10
    ::System::Boolean NHGFCPKPEKF; // 0x11
    ::System::Boolean BFAOGKHKFIN; // 0x12
    ::std::uint8_t _pad_0x13[0x5];
    ::RPG::GameCore::FixPoint KOCEHJKMGGN; // 0x18
    ::RPG::GameCore::FixPoint MJHIIMGICPB; // 0x20
    ::RPG::GameCore::FixPoint JBPGEPOFEGK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD09A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOOKBJMLIPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOOKBJMLIPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOOKBJMLIPC) == 0x30, "OOOKBJMLIPC size mismatch");
static_assert(offsetof(OOOKBJMLIPC, JNGDHEJDEIG) == 0x10, "OOOKBJMLIPC.JNGDHEJDEIG offset mismatch");
static_assert(offsetof(OOOKBJMLIPC, NHGFCPKPEKF) == 0x11, "OOOKBJMLIPC.NHGFCPKPEKF offset mismatch");
static_assert(offsetof(OOOKBJMLIPC, BFAOGKHKFIN) == 0x12, "OOOKBJMLIPC.BFAOGKHKFIN offset mismatch");
static_assert(offsetof(OOOKBJMLIPC, KOCEHJKMGGN) == 0x18, "OOOKBJMLIPC.KOCEHJKMGGN offset mismatch");
static_assert(offsetof(OOOKBJMLIPC, MJHIIMGICPB) == 0x20, "OOOKBJMLIPC.MJHIIMGICPB offset mismatch");
static_assert(offsetof(OOOKBJMLIPC, JBPGEPOFEGK) == 0x28, "OOOKBJMLIPC.JBPGEPOFEGK offset mismatch");
UNITYSDK_DIAG_POP
