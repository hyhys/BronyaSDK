#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/no/NodeGraphDisplayType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define FNALDFEDBMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE64E60)

namespace offsets {
struct FNALDFEDBMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11119u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEBEEMKOBNN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE64E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNALDFEDBMG_TypeDefinitionIndex = 11119u;
#pragma pack(push, 1)
class FNALDFEDBMG : public ::System::Attribute {
public:
    ::RPG::GameCore::NodeGraphDisplayType BEBEEMKOBNN; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::NodeGraphDisplayType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE64E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::NodeGraphDisplayType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNALDFEDBMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::NodeGraphDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNALDFEDBMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNALDFEDBMG) == 0x18, "FNALDFEDBMG size mismatch");
static_assert(offsetof(FNALDFEDBMG, BEBEEMKOBNN) == 0x10, "FNALDFEDBMG.BEBEEMKOBNN offset mismatch");
UNITYSDK_DIAG_POP
