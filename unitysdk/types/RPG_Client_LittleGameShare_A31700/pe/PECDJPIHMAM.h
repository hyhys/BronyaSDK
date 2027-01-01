#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PECDJPIHMAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A03F0)

namespace offsets {
struct PECDJPIHMAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38813u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IALHAGJCLOP = 0x10u;
    static constexpr ::std::size_t kField_ENCFIALFHEN = 0x18u;
    static constexpr ::std::size_t kField_PMMGBKJIIFN = 0x20u;
    static constexpr ::std::size_t kField_NDKILPMMLHJ = 0x28u;
    static constexpr ::std::size_t kField_FIELGBACDLG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7A03F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PECDJPIHMAM_TypeDefinitionIndex = 38813u;
#pragma pack(push, 1)
class PECDJPIHMAM : public ::Il2CppObject {
public:
    ::Il2CppObject* IALHAGJCLOP; // 0x10
    ::RPG::GameCore::CakeRaceRegionConfig* ENCFIALFHEN; // 0x18
    ::Il2CppObject* PMMGBKJIIFN; // 0x20
    ::System::Int32 NDKILPMMLHJ; // 0x28
    ::System::Int32 FIELGBACDLG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7A03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceRegionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PECDJPIHMAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceRegionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PECDJPIHMAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PECDJPIHMAM) == 0x30, "PECDJPIHMAM size mismatch");
static_assert(offsetof(PECDJPIHMAM, IALHAGJCLOP) == 0x10, "PECDJPIHMAM.IALHAGJCLOP offset mismatch");
static_assert(offsetof(PECDJPIHMAM, ENCFIALFHEN) == 0x18, "PECDJPIHMAM.ENCFIALFHEN offset mismatch");
static_assert(offsetof(PECDJPIHMAM, PMMGBKJIIFN) == 0x20, "PECDJPIHMAM.PMMGBKJIIFN offset mismatch");
static_assert(offsetof(PECDJPIHMAM, NDKILPMMLHJ) == 0x28, "PECDJPIHMAM.NDKILPMMLHJ offset mismatch");
static_assert(offsetof(PECDJPIHMAM, FIELGBACDLG) == 0x2C, "PECDJPIHMAM.FIELGBACDLG offset mismatch");
UNITYSDK_DIAG_POP
