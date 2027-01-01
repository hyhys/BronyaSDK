#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define FKGHMCAFKEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1724EB30)

namespace offsets {
struct FKGHMCAFKEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76930u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKGHMCAFKEO_TypeDefinitionIndex = 76930u;
#pragma pack(push, 1)
class FKGHMCAFKEO : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHMCAFKEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHMCAFKEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKGHMCAFKEO) == 0x38, "FKGHMCAFKEO size mismatch");
UNITYSDK_DIAG_POP
