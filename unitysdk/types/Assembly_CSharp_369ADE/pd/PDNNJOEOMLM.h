#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDNNJOEOMLM_CTOR_OFFSET UNITYSDK_OFFSET(0xD176490)

namespace offsets {
struct PDNNJOEOMLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82027u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x10u;
    static constexpr ::std::size_t kField_EOMFOMKCMAK = 0x18u;
    static constexpr ::std::size_t kField_NPHFIJAFHLB = 0x20u;
    static constexpr ::std::size_t kField_HABJHGPFGEB = 0x28u;
    static constexpr ::std::size_t kField_DBPLPPBABDP = 0x30u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD176490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDNNJOEOMLM_TypeDefinitionIndex = 82027u;
#pragma pack(push, 1)
class PDNNJOEOMLM : public ::Il2CppObject {
public:
    ::System::String* OENAMINOLLF; // 0x10
    ::System::String* EOMFOMKCMAK; // 0x18
    ::Il2CppArray<::System::Single>* NPHFIJAFHLB; // 0x20
    ::RPG::GameCore::ChenLingFesBuff* HABJHGPFGEB; // 0x28
    ::System::Int32 DBPLPPBABDP; // 0x30
    ::System::Single GAFENHHEBPG; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesBuff*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD176490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChenLingFesBuff* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDNNJOEOMLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesBuff*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDNNJOEOMLM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDNNJOEOMLM) == 0x38, "PDNNJOEOMLM size mismatch");
static_assert(offsetof(PDNNJOEOMLM, OENAMINOLLF) == 0x10, "PDNNJOEOMLM.OENAMINOLLF offset mismatch");
static_assert(offsetof(PDNNJOEOMLM, EOMFOMKCMAK) == 0x18, "PDNNJOEOMLM.EOMFOMKCMAK offset mismatch");
static_assert(offsetof(PDNNJOEOMLM, NPHFIJAFHLB) == 0x20, "PDNNJOEOMLM.NPHFIJAFHLB offset mismatch");
static_assert(offsetof(PDNNJOEOMLM, HABJHGPFGEB) == 0x28, "PDNNJOEOMLM.HABJHGPFGEB offset mismatch");
static_assert(offsetof(PDNNJOEOMLM, DBPLPPBABDP) == 0x30, "PDNNJOEOMLM.DBPLPPBABDP offset mismatch");
static_assert(offsetof(PDNNJOEOMLM, GAFENHHEBPG) == 0x34, "PDNNJOEOMLM.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
