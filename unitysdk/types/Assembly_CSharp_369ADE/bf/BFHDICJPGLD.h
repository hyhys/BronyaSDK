#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bp/BPDecorateType.h"

#define BFHDICJPGLD_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x13910)

namespace offsets {
struct BFHDICJPGLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59250u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIFBHJOKFH = 0x0u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x8u;
    static constexpr ::std::size_t kField_LHGDMMAFGNO = 0x10u;
    static constexpr ::std::size_t kField_BJOBFAIMJAE = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x13910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFHDICJPGLD_TypeDefinitionIndex = 59250u;
#pragma pack(push, 1)
struct BFHDICJPGLD {
    ::RPG::GameCore::TurnBasedModifierInstance* EKIFBHJOKFH; // 0x0
    ::System::Int32 HCDEOKNIGKG; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppList<::RPG::GameCore::GameEntity*>* LHGDMMAFGNO; // 0x10
    ::System::Int32 BJOBFAIMJAE; // 0x18
    ::RPG::GameCore::BPDecorateType GMPGDEINODK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x13910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFHDICJPGLD_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFHDICJPGLD_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFHDICJPGLD) == 0x20, "BFHDICJPGLD size mismatch");
static_assert(offsetof(BFHDICJPGLD, EKIFBHJOKFH) == 0x0, "BFHDICJPGLD.EKIFBHJOKFH offset mismatch");
static_assert(offsetof(BFHDICJPGLD, HCDEOKNIGKG) == 0x8, "BFHDICJPGLD.HCDEOKNIGKG offset mismatch");
static_assert(offsetof(BFHDICJPGLD, LHGDMMAFGNO) == 0x10, "BFHDICJPGLD.LHGDMMAFGNO offset mismatch");
static_assert(offsetof(BFHDICJPGLD, BJOBFAIMJAE) == 0x18, "BFHDICJPGLD.BJOBFAIMJAE offset mismatch");
static_assert(offsetof(BFHDICJPGLD, GMPGDEINODK) == 0x1C, "BFHDICJPGLD.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
