#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLLIPCNMDBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE65C0)

namespace offsets {
struct GLLIPCNMDBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45353u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OPJCGMMGPOF = 0x10u;
    static constexpr ::std::size_t kField_PFGIMMJLOHB = 0x18u;
    static constexpr ::std::size_t kField_IJLBBLFFADO = 0x20u;
    static constexpr ::std::size_t kField_BOKJJKFCFME = 0x28u;
    static constexpr ::std::size_t kField_EABNCCNINPP = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE65C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLLIPCNMDBO_TypeDefinitionIndex = 45353u;
#pragma pack(push, 1)
class GLLIPCNMDBO : public ::Il2CppObject {
public:
    ::RPG::GameCore::PixAirCastCondition* OPJCGMMGPOF; // 0x10
    ::IOGNBKGNPFD* PFGIMMJLOHB; // 0x18
    ::RPG::GameCore::LittleGameAbilityConfig* IJLBBLFFADO; // 0x20
    ::System::UInt32 BOKJJKFCFME; // 0x28
    ::System::Boolean EABNCCNINPP; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLIPCNMDBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLIPCNMDBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLLIPCNMDBO) == 0x30, "GLLIPCNMDBO size mismatch");
static_assert(offsetof(GLLIPCNMDBO, OPJCGMMGPOF) == 0x10, "GLLIPCNMDBO.OPJCGMMGPOF offset mismatch");
static_assert(offsetof(GLLIPCNMDBO, PFGIMMJLOHB) == 0x18, "GLLIPCNMDBO.PFGIMMJLOHB offset mismatch");
static_assert(offsetof(GLLIPCNMDBO, IJLBBLFFADO) == 0x20, "GLLIPCNMDBO.IJLBBLFFADO offset mismatch");
static_assert(offsetof(GLLIPCNMDBO, BOKJJKFCFME) == 0x28, "GLLIPCNMDBO.BOKJJKFCFME offset mismatch");
static_assert(offsetof(GLLIPCNMDBO, EABNCCNINPP) == 0x2C, "GLLIPCNMDBO.EABNCCNINPP offset mismatch");
UNITYSDK_DIAG_POP
