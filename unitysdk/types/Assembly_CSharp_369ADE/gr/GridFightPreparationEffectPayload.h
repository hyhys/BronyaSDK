#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTPAYLOAD_CTOR_OFFSET UNITYSDK_OFFSET(0xE5D8EC0)

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationEffectPayload_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserObject = 0x10u;
    static constexpr ::std::size_t kField_EffectSource = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5D8EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPreparationEffectPayload_TypeDefinitionIndex = 67213u;
#pragma pack(push, 1)
class GridFightPreparationEffectPayload : public ::Il2CppObject {
public:
    ::Il2CppObject* UserObject; // 0x10
    ::RPG::Client::GridFightPreparationEffectSource* EffectSource; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5D8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTPAYLOAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPREPARATIONEFFECTPAYLOAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPreparationEffectPayload) == 0x20, "GridFightPreparationEffectPayload size mismatch");
static_assert(offsetof(GridFightPreparationEffectPayload, UserObject) == 0x10, "GridFightPreparationEffectPayload.UserObject offset mismatch");
static_assert(offsetof(GridFightPreparationEffectPayload, EffectSource) == 0x18, "GridFightPreparationEffectPayload.EffectSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
