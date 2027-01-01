#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendingValBase.h"

#define ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_MEHLDAFGIAK_CTOR_OFFSET UNITYSDK_OFFSET(0x17044960)

namespace EnviromentSystemV2Space {
namespace offsets {
struct StructureData__MEHLDAFGIAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17044960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StructureData__MEHLDAFGIAK_TypeDefinitionIndex = 51337u;
#pragma pack(push, 1)
class StructureData__MEHLDAFGIAK : public ::EnviromentSystemV2Space::BlendingValBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17044960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_MEHLDAFGIAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENVIROMENTSYSTEMV2SPACE_STRUCTUREDATA_MEHLDAFGIAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StructureData__MEHLDAFGIAK) == 0x10, "StructureData__MEHLDAFGIAK size mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
