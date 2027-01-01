#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DAKNHCDMAPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED1B430)
#define DAKNHCDMAPO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED1B1F0)

namespace offsets {
struct DAKNHCDMAPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15472u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANBDGFJDBPF = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_HILINOJPLGA = 0x30u;
    static constexpr ::std::size_t kField_JFMBIOOCPIL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED1B430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED1B1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAKNHCDMAPO_TypeDefinitionIndex = 15472u;
#pragma pack(push, 1)
class DAKNHCDMAPO : public ::Il2CppObject {
public:
    ::RPG::Client::TextID ANBDGFJDBPF; // 0x10
    ::RPG::Client::TextID OENAMINOLLF; // 0x20
    ::RPG::GameCore::RogueTournMode HILINOJPLGA; // 0x30
    ::RPG::GameCore::RogueTournAreaGroupID JFMBIOOCPIL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED1B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKNHCDMAPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKNHCDMAPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DAKNHCDMAPO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED1B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DAKNHCDMAPO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKNHCDMAPO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DAKNHCDMAPO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKNHCDMAPO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAKNHCDMAPO) == 0x38, "DAKNHCDMAPO size mismatch");
static_assert(offsetof(DAKNHCDMAPO, ANBDGFJDBPF) == 0x10, "DAKNHCDMAPO.ANBDGFJDBPF offset mismatch");
static_assert(offsetof(DAKNHCDMAPO, OENAMINOLLF) == 0x20, "DAKNHCDMAPO.OENAMINOLLF offset mismatch");
static_assert(offsetof(DAKNHCDMAPO, HILINOJPLGA) == 0x30, "DAKNHCDMAPO.HILINOJPLGA offset mismatch");
static_assert(offsetof(DAKNHCDMAPO, JFMBIOOCPIL) == 0x34, "DAKNHCDMAPO.JFMBIOOCPIL offset mismatch");
UNITYSDK_DIAG_POP
