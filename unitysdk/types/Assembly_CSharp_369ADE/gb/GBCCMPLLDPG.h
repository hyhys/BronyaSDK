#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffType.h"

#define GBCCMPLLDPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1737F6F0)

namespace offsets {
struct GBCCMPLLDPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74817u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGMDLHDNBGK = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737F6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBCCMPLLDPG_TypeDefinitionIndex = 74817u;
#pragma pack(push, 1)
class GBCCMPLLDPG : public ::Il2CppObject {
public:
    ::Il2CppList<::DCEHAGKAHFE*>* AGMDLHDNBGK; // 0x10
    ::RPG::GameCore::MazeBuffType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBCCMPLLDPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBCCMPLLDPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBCCMPLLDPG) == 0x20, "GBCCMPLLDPG size mismatch");
static_assert(offsetof(GBCCMPLLDPG, AGMDLHDNBGK) == 0x10, "GBCCMPLLDPG.AGMDLHDNBGK offset mismatch");
static_assert(offsetof(GBCCMPLLDPG, GMPGDEINODK) == 0x18, "GBCCMPLLDPG.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
