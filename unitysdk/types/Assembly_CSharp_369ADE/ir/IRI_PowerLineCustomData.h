#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ir/IRI_BaseBuildingCustomData.h"

#define IRI_POWERLINECUSTOMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF408F0)

namespace offsets {
struct IRI_PowerLineCustomData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49438u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF408F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRI_PowerLineCustomData_TypeDefinitionIndex = 49438u;
#pragma pack(push, 1)
class IRI_PowerLineCustomData : public ::IRI_BaseBuildingCustomData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF408F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IRI_POWERLINECUSTOMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IRI_POWERLINECUSTOMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRI_PowerLineCustomData) == 0x40, "IRI_PowerLineCustomData size mismatch");
UNITYSDK_DIAG_POP
