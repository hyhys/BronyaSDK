#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueTournAreaGroupID.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AMPPONMNKBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECF58A0)
#define AMPPONMNKBD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECF56A0)

namespace offsets {
struct AMPPONMNKBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15470u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFMBIOOCPIL = 0x10u;
    static constexpr ::std::size_t kField_ANBDGFJDBPF = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECF58A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECF56A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMPPONMNKBD_TypeDefinitionIndex = 15470u;
#pragma pack(push, 1)
class AMPPONMNKBD : public ::Il2CppObject {
public:
    ::RPG::GameCore::RogueTournAreaGroupID JFMBIOOCPIL; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID ANBDGFJDBPF; // 0x18
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECF58A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPPONMNKBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPPONMNKBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AMPPONMNKBD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECF56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AMPPONMNKBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMPPONMNKBD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AMPPONMNKBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMPPONMNKBD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMPPONMNKBD) == 0x38, "AMPPONMNKBD size mismatch");
static_assert(offsetof(AMPPONMNKBD, JFMBIOOCPIL) == 0x10, "AMPPONMNKBD.JFMBIOOCPIL offset mismatch");
static_assert(offsetof(AMPPONMNKBD, ANBDGFJDBPF) == 0x18, "AMPPONMNKBD.ANBDGFJDBPF offset mismatch");
static_assert(offsetof(AMPPONMNKBD, OENAMINOLLF) == 0x28, "AMPPONMNKBD.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
