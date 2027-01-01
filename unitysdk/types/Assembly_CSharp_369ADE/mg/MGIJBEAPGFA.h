#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vc/VCameraState.h"

#define MGIJBEAPGFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC95AAA0)

namespace offsets {
struct MGIJBEAPGFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72784u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBCFGGDEKMH = 0x10u;
    static constexpr ::std::size_t kField_NGDOLOLEAPI = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC95AAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGIJBEAPGFA_TypeDefinitionIndex = 72784u;
#pragma pack(push, 1)
class MGIJBEAPGFA : public ::Il2CppObject {
public:
    ::RPG::GameCore::VCameraState JBCFGGDEKMH; // 0x10
    ::RPG::GameCore::VCameraState NGDOLOLEAPI; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC95AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGIJBEAPGFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGIJBEAPGFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGIJBEAPGFA) == 0x18, "MGIJBEAPGFA size mismatch");
static_assert(offsetof(MGIJBEAPGFA, JBCFGGDEKMH) == 0x10, "MGIJBEAPGFA.JBCFGGDEKMH offset mismatch");
static_assert(offsetof(MGIJBEAPGFA, NGDOLOLEAPI) == 0x14, "MGIJBEAPGFA.NGDOLOLEAPI offset mismatch");
UNITYSDK_DIAG_POP
