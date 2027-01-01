#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJJKDGFODDL_HMFIIHHLCBD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D58E0)

namespace offsets {
struct PJJKDGFODDL__HMFIIHHLCBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79205u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFJKBHLFLAB = 0x10u;
    static constexpr ::std::size_t kField_CJPPJEHJBEG = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_JBIJAMBKGMA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D58E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__HMFIIHHLCBD_TypeDefinitionIndex = 79205u;
#pragma pack(push, 1)
class PJJKDGFODDL__HMFIIHHLCBD : public ::Il2CppObject {
public:
    ::System::String* BFJKBHLFLAB; // 0x10
    ::RPG::Client::Pet::IPet* CJPPJEHJBEG; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
    ::System::UInt32 JBIJAMBKGMA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_HMFIIHHLCBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_HMFIIHHLCBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__HMFIIHHLCBD) == 0x30, "PJJKDGFODDL__HMFIIHHLCBD size mismatch");
static_assert(offsetof(PJJKDGFODDL__HMFIIHHLCBD, BFJKBHLFLAB) == 0x10, "PJJKDGFODDL__HMFIIHHLCBD.BFJKBHLFLAB offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HMFIIHHLCBD, CJPPJEHJBEG) == 0x18, "PJJKDGFODDL__HMFIIHHLCBD.CJPPJEHJBEG offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HMFIIHHLCBD, GGKGFABFGFE) == 0x20, "PJJKDGFODDL__HMFIIHHLCBD.GGKGFABFGFE offset mismatch");
static_assert(offsetof(PJJKDGFODDL__HMFIIHHLCBD, JBIJAMBKGMA) == 0x28, "PJJKDGFODDL__HMFIIHHLCBD.JBIJAMBKGMA offset mismatch");
UNITYSDK_DIAG_POP
