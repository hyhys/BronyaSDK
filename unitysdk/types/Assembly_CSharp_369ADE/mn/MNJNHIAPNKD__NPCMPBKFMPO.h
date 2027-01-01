#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNJNHIAPNKD_NPCMPBKFMPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCA64CD0)

namespace offsets {
struct MNJNHIAPNKD__NPCMPBKFMPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75187u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOLKMGHOGBM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA64CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNJNHIAPNKD__NPCMPBKFMPO_TypeDefinitionIndex = 75187u;
#pragma pack(push, 1)
class MNJNHIAPNKD__NPCMPBKFMPO : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleInstance* DOLKMGHOGBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA64CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNJNHIAPNKD_NPCMPBKFMPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNJNHIAPNKD_NPCMPBKFMPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNJNHIAPNKD__NPCMPBKFMPO) == 0x18, "MNJNHIAPNKD__NPCMPBKFMPO size mismatch");
static_assert(offsetof(MNJNHIAPNKD__NPCMPBKFMPO, DOLKMGHOGBM) == 0x10, "MNJNHIAPNKD__NPCMPBKFMPO.DOLKMGHOGBM offset mismatch");
UNITYSDK_DIAG_POP
