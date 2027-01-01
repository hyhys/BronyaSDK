#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINEVARIABLESCALEPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD88B510)

namespace RPG::Client {
namespace offsets {
struct AirlineVariableScalePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62188u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connIndex = 0x10u;
    static constexpr ::std::size_t kField_scaleMultiplier = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88B510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineVariableScalePoint_TypeDefinitionIndex = 62188u;
#pragma pack(push, 1)
class AirlineVariableScalePoint : public ::Il2CppObject {
public:
    ::System::Int32 connIndex; // 0x10
    ::System::Single scaleMultiplier; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINEVARIABLESCALEPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINEVARIABLESCALEPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineVariableScalePoint) == 0x18, "AirlineVariableScalePoint size mismatch");
static_assert(offsetof(AirlineVariableScalePoint, connIndex) == 0x10, "AirlineVariableScalePoint.connIndex offset mismatch");
static_assert(offsetof(AirlineVariableScalePoint, scaleMultiplier) == 0x14, "AirlineVariableScalePoint.scaleMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
