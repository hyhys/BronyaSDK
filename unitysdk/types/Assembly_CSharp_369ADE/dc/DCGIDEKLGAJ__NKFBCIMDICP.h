#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCGIDEKLGAJ__ForceKillMarkPanelType.h"

#define DCGIDEKLGAJ_NKFBCIMDICP_CTOR_OFFSET UNITYSDK_OFFSET(0xF866B00)

namespace offsets {
struct DCGIDEKLGAJ__NKFBCIMDICP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74883u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALFPNBPHAPK = 0x10u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x18u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x20u;
    static constexpr ::std::size_t kField_OPDIIFPICPB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF866B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCGIDEKLGAJ__NKFBCIMDICP_TypeDefinitionIndex = 74883u;
#pragma pack(push, 1)
class DCGIDEKLGAJ__NKFBCIMDICP : public ::Il2CppObject {
public:
    ::HKJDDODAIAE* ALFPNBPHAPK; // 0x10
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
    ::UnityEngine::Transform* DHIPFJBEJPI; // 0x20
    ::DCGIDEKLGAJ__ForceKillMarkPanelType OPDIIFPICPB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HKJDDODAIAE*, ::DCGIDEKLGAJ__ForceKillMarkPanelType, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF866B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HKJDDODAIAE* a1, ::DCGIDEKLGAJ__ForceKillMarkPanelType a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGIDEKLGAJ_NKFBCIMDICP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKJDDODAIAE*, ::DCGIDEKLGAJ__ForceKillMarkPanelType, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGIDEKLGAJ_NKFBCIMDICP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCGIDEKLGAJ__NKFBCIMDICP) == 0x30, "DCGIDEKLGAJ__NKFBCIMDICP size mismatch");
static_assert(offsetof(DCGIDEKLGAJ__NKFBCIMDICP, ALFPNBPHAPK) == 0x10, "DCGIDEKLGAJ__NKFBCIMDICP.ALFPNBPHAPK offset mismatch");
static_assert(offsetof(DCGIDEKLGAJ__NKFBCIMDICP, GGKGFABFGFE) == 0x18, "DCGIDEKLGAJ__NKFBCIMDICP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(DCGIDEKLGAJ__NKFBCIMDICP, DHIPFJBEJPI) == 0x20, "DCGIDEKLGAJ__NKFBCIMDICP.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(DCGIDEKLGAJ__NKFBCIMDICP, OPDIIFPICPB) == 0x28, "DCGIDEKLGAJ__NKFBCIMDICP.OPDIIFPICPB offset mismatch");
UNITYSDK_DIAG_POP
