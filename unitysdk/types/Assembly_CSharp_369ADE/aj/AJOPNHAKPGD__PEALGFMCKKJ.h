#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/di/DiceyDungeonCamp.h"

#define AJOPNHAKPGD_PEALGFMCKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16D153E0)

namespace offsets {
struct AJOPNHAKPGD__PEALGFMCKKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81023u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGGJEJAHPIJ = 0x10u;
    static constexpr ::std::size_t kField_CNLHCKELLBE = 0x20u;
    static constexpr ::std::size_t kField_IIJNGMDEHHN = 0x28u;
    static constexpr ::std::size_t kField_OPHKHKGIDBO = 0x30u;
    static constexpr ::std::size_t kField_KLOCJMNLBOP = 0x34u;
    static constexpr ::std::size_t kField_FPOOMJKAFIM = 0x38u;
    static constexpr ::std::size_t kField_KHDJFNHKAPI = 0x40u;
    static constexpr ::std::size_t kField_JMMNBLJIHJD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D153E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJOPNHAKPGD__PEALGFMCKKJ_TypeDefinitionIndex = 81023u;
#pragma pack(push, 1)
class AJOPNHAKPGD__PEALGFMCKKJ : public ::Il2CppObject {
public:
    ::std::uint8_t IGGJEJAHPIJ[0x10]; // 0x10 (opaque: Cysharp.Threading.Tasks.UniTask<System.Boolean>)
    ::EIINIOMCNLI* CNLHCKELLBE; // 0x20
    ::System::Int64 IIJNGMDEHHN; // 0x28
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp OPHKHKGIDBO; // 0x30
    ::System::Boolean KLOCJMNLBOP; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int64 FPOOMJKAFIM; // 0x38
    ::System::Int32 KHDJFNHKAPI; // 0x40
    ::System::Int32 JMMNBLJIHJD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D153E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJOPNHAKPGD_PEALGFMCKKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJOPNHAKPGD_PEALGFMCKKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJOPNHAKPGD__PEALGFMCKKJ) == 0x48, "AJOPNHAKPGD__PEALGFMCKKJ size mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, IGGJEJAHPIJ) == 0x10, "AJOPNHAKPGD__PEALGFMCKKJ.IGGJEJAHPIJ offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, CNLHCKELLBE) == 0x20, "AJOPNHAKPGD__PEALGFMCKKJ.CNLHCKELLBE offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, IIJNGMDEHHN) == 0x28, "AJOPNHAKPGD__PEALGFMCKKJ.IIJNGMDEHHN offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, OPHKHKGIDBO) == 0x30, "AJOPNHAKPGD__PEALGFMCKKJ.OPHKHKGIDBO offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, KLOCJMNLBOP) == 0x34, "AJOPNHAKPGD__PEALGFMCKKJ.KLOCJMNLBOP offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, FPOOMJKAFIM) == 0x38, "AJOPNHAKPGD__PEALGFMCKKJ.FPOOMJKAFIM offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, KHDJFNHKAPI) == 0x40, "AJOPNHAKPGD__PEALGFMCKKJ.KHDJFNHKAPI offset mismatch");
static_assert(offsetof(AJOPNHAKPGD__PEALGFMCKKJ, JMMNBLJIHJD) == 0x44, "AJOPNHAKPGD__PEALGFMCKKJ.JMMNBLJIHJD offset mismatch");
UNITYSDK_DIAG_POP
