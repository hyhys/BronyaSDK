#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fd/FDRIStateMaskEnum.h"

#define RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPINGVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6FB30)

namespace RPG::Client::Mono {
namespace offsets {
struct FiveDimRenderingItemStateMappingValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79598u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_FDRIState = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6FB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingItemStateMappingValue_TypeDefinitionIndex = 79598u;
#pragma pack(push, 1)
class FiveDimRenderingItemStateMappingValue : public ::Il2CppObject {
public:
    ::System::String* StateName; // 0x10
    ::RPG::GameCore::FDRIStateMaskEnum FDRIState; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6FB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPINGVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONO_FIVEDIMRENDERINGITEMSTATEMAPPINGVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingItemStateMappingValue) == 0x20, "FiveDimRenderingItemStateMappingValue size mismatch");
static_assert(offsetof(FiveDimRenderingItemStateMappingValue, StateName) == 0x10, "FiveDimRenderingItemStateMappingValue.StateName offset mismatch");
static_assert(offsetof(FiveDimRenderingItemStateMappingValue, FDRIState) == 0x18, "FiveDimRenderingItemStateMappingValue.FDRIState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Mono
