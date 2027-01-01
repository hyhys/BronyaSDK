#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCStatus.h"

#define IABMCMDFAAK_CTOR_OFFSET UNITYSDK_OFFSET(0x178EB4D0)

namespace offsets {
struct IABMCMDFAAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59694u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGOPEIKDLA = 0x10u;
    static constexpr ::std::size_t kField_LCFGGFKMJLF = 0x14u;
    static constexpr ::std::size_t kField_NOBBBDBMLKE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EB4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABMCMDFAAK_TypeDefinitionIndex = 59694u;
#pragma pack(push, 1)
class IABMCMDFAAK : public ::Il2CppObject {
public:
    ::System::UInt32 CEGOPEIKDLA; // 0x10
    ::RPG::GameCore::NPCStatus LCFGGFKMJLF; // 0x14
    ::RPG::GameCore::NPCStatus NOBBBDBMLKE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NPCStatus a1, ::RPG::GameCore::NPCStatus a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABMCMDFAAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NPCStatus, ::RPG::GameCore::NPCStatus, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABMCMDFAAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABMCMDFAAK) == 0x20, "IABMCMDFAAK size mismatch");
static_assert(offsetof(IABMCMDFAAK, CEGOPEIKDLA) == 0x10, "IABMCMDFAAK.CEGOPEIKDLA offset mismatch");
static_assert(offsetof(IABMCMDFAAK, LCFGGFKMJLF) == 0x14, "IABMCMDFAAK.LCFGGFKMJLF offset mismatch");
static_assert(offsetof(IABMCMDFAAK, NOBBBDBMLKE) == 0x18, "IABMCMDFAAK.NOBBBDBMLKE offset mismatch");
UNITYSDK_DIAG_POP
