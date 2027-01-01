#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleModeType.h"

#define JANDIGIAGOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF69C10)

namespace offsets {
struct JANDIGIAGOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63584u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACDGBAICMPE = 0x10u;
    static constexpr ::std::size_t kField_LMCAEIHLKHB = 0x18u;
    static constexpr ::std::size_t kField_KHAIOMLFBCM = 0x20u;
    static constexpr ::std::size_t kField_DIJNEEGMAMN = 0x28u;
    static constexpr ::std::size_t kField_OLOIGGPNHBI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF69C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JANDIGIAGOJ_TypeDefinitionIndex = 63584u;
#pragma pack(push, 1)
class JANDIGIAGOJ : public ::Il2CppObject {
public:
    ::Il2CppObject* ACDGBAICMPE; // 0x10
    ::JHIDGDHOJEF* LMCAEIHLKHB; // 0x18
    ::Il2CppObject* KHAIOMLFBCM; // 0x20
    ::System::Type* DIJNEEGMAMN; // 0x28
    ::RPG::GameCore::BattleModeType OLOIGGPNHBI; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF69C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JANDIGIAGOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JANDIGIAGOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JANDIGIAGOJ) == 0x38, "JANDIGIAGOJ size mismatch");
static_assert(offsetof(JANDIGIAGOJ, ACDGBAICMPE) == 0x10, "JANDIGIAGOJ.ACDGBAICMPE offset mismatch");
static_assert(offsetof(JANDIGIAGOJ, LMCAEIHLKHB) == 0x18, "JANDIGIAGOJ.LMCAEIHLKHB offset mismatch");
static_assert(offsetof(JANDIGIAGOJ, KHAIOMLFBCM) == 0x20, "JANDIGIAGOJ.KHAIOMLFBCM offset mismatch");
static_assert(offsetof(JANDIGIAGOJ, DIJNEEGMAMN) == 0x28, "JANDIGIAGOJ.DIJNEEGMAMN offset mismatch");
static_assert(offsetof(JANDIGIAGOJ, OLOIGGPNHBI) == 0x30, "JANDIGIAGOJ.OLOIGGPNHBI offset mismatch");
UNITYSDK_DIAG_POP
