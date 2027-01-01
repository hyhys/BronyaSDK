#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FDLCPHKGHME_CTOR_OFFSET UNITYSDK_OFFSET(0x1711D500)

namespace offsets {
struct FDLCPHKGHME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75244u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMLGNNPDCJG = 0x10u;
    static constexpr ::std::size_t kField_DKLKGHFLMDO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711D500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDLCPHKGHME_TypeDefinitionIndex = 75244u;
#pragma pack(push, 1)
class FDLCPHKGHME : public ::Il2CppObject {
public:
    ::RPG::GameCore::ControlSkillType GMLGNNPDCJG; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID DKLKGHFLMDO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDLCPHKGHME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDLCPHKGHME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDLCPHKGHME) == 0x28, "FDLCPHKGHME size mismatch");
static_assert(offsetof(FDLCPHKGHME, GMLGNNPDCJG) == 0x10, "FDLCPHKGHME.GMLGNNPDCJG offset mismatch");
static_assert(offsetof(FDLCPHKGHME, DKLKGHFLMDO) == 0x18, "FDLCPHKGHME.DKLKGHFLMDO offset mismatch");
UNITYSDK_DIAG_POP
