#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CABLEPROCEDURAL_CABLEDATA_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0xF46E0)

namespace RPG::Client {
namespace offsets {
struct CableProcedural__CableData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73571u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startPoint = 0x0u;
    static constexpr ::std::size_t kField_endPoint = 0x8u;
    static constexpr ::std::size_t kField_lineRenderer = 0x10u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0xF46E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CableProcedural__CableData_TypeDefinitionIndex = 73571u;
#pragma pack(push, 1)
struct CableProcedural__CableData {
    ::UnityEngine::Transform* startPoint; // 0x0
    ::UnityEngine::Transform* endPoint; // 0x8
    ::UnityEngine::LineRenderer* lineRenderer; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0xF46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CABLEPROCEDURAL_CABLEDATA_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CABLEPROCEDURAL_CABLEDATA_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CableProcedural__CableData) == 0x18, "CableProcedural__CableData size mismatch");
static_assert(offsetof(CableProcedural__CableData, startPoint) == 0x0, "CableProcedural__CableData.startPoint offset mismatch");
static_assert(offsetof(CableProcedural__CableData, endPoint) == 0x8, "CableProcedural__CableData.endPoint offset mismatch");
static_assert(offsetof(CableProcedural__CableData, lineRenderer) == 0x10, "CableProcedural__CableData.lineRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
