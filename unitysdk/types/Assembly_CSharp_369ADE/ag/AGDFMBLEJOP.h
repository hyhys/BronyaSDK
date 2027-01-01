#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarQuestStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define AGDFMBLEJOP_CTOR_OFFSET UNITYSDK_OFFSET(0xF55B660)

namespace offsets {
struct AGDFMBLEJOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57913u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x10u;
    static constexpr ::std::size_t kField_CFILBELOBAL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF55B660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGDFMBLEJOP_TypeDefinitionIndex = 57913u;
#pragma pack(push, 1)
class AGDFMBLEJOP : public ::Il2CppObject {
public:
    ::RPG::GameCore::VersusBarQuestStatus FFEPLIHOFLA; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID CFILBELOBAL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF55B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGDFMBLEJOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGDFMBLEJOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGDFMBLEJOP) == 0x28, "AGDFMBLEJOP size mismatch");
static_assert(offsetof(AGDFMBLEJOP, FFEPLIHOFLA) == 0x10, "AGDFMBLEJOP.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(AGDFMBLEJOP, CFILBELOBAL) == 0x18, "AGDFMBLEJOP.CFILBELOBAL offset mismatch");
UNITYSDK_DIAG_POP
