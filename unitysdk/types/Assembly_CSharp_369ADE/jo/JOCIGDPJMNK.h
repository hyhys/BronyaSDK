#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleTargetStatus.h"

#define JOCIGDPJMNK_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BB210)

namespace offsets {
struct JOCIGDPJMNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75271u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x10u;
    static constexpr ::std::size_t kField_GFBJJGIKPCB = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BB210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOCIGDPJMNK_TypeDefinitionIndex = 75271u;
#pragma pack(push, 1)
class JOCIGDPJMNK : public ::Il2CppObject {
public:
    ::RPG::Client::BattleTargetStatus FFEPLIHOFLA; // 0x10
    ::System::UInt32 GFBJJGIKPCB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOCIGDPJMNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOCIGDPJMNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOCIGDPJMNK) == 0x18, "JOCIGDPJMNK size mismatch");
static_assert(offsetof(JOCIGDPJMNK, FFEPLIHOFLA) == 0x10, "JOCIGDPJMNK.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(JOCIGDPJMNK, GFBJJGIKPCB) == 0x14, "JOCIGDPJMNK.GFBJJGIKPCB offset mismatch");
UNITYSDK_DIAG_POP
