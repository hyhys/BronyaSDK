#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_UNITYTIMETOOL_JAJBOLFGJOI_OFFSET UNITYSDK_OFFSET(0x20DCBC10)
#define RPG_UNITYTIMETOOL_INIT_OFFSET UNITYSDK_OFFSET(0x20DCBC80)
#define RPG_UNITYTIMETOOL_MEJHHMGCPHL_OFFSET UNITYSDK_OFFSET(0x20DCBE40)
#define RPG_UNITYTIMETOOL_KPKCFBCFKHH_OFFSET UNITYSDK_OFFSET(0x20DCBCC0)

namespace RPG {
namespace offsets {
struct UnityTimeTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LOOEBDMMDGI = 0x64A0u;
    static constexpr ::std::uintptr_t kRva_JAJBOLFGJOI = 0x20DCBC10u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0x20DCBC80u;
    static constexpr ::std::uintptr_t kRva_MEJHHMGCPHL = 0x20DCBE40u;
    static constexpr ::std::uintptr_t kRva_KPKCFBCFKHH = 0x20DCBCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTimeTool_TypeDefinitionIndex = 36863u;
#pragma pack(push, 1)
class UnityTimeTool : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::UnityTimeTool__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_LOOEBDMMDGI() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(UnityTimeTool_TypeDefinitionIndex, 0x64A0u));
    }
    using Fn_JAJBOLFGJOI = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_JAJBOLFGJOI { static constexpr ::std::uintptr_t rva = 0x20DCBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAJBOLFGJOI"; using Fn = Fn_JAJBOLFGJOI; };
    static ::System::Single JAJBOLFGJOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UNITYTIMETOOL_JAJBOLFGJOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UNITYTIMETOOL_JAJBOLFGJOI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0x20DCBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    static ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UNITYTIMETOOL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UNITYTIMETOOL_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MEJHHMGCPHL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MEJHHMGCPHL { static constexpr ::std::uintptr_t rva = 0x20DCBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEJHHMGCPHL"; using Fn = Fn_MEJHHMGCPHL; };
    static ::System::Void MEJHHMGCPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UNITYTIMETOOL_MEJHHMGCPHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UNITYTIMETOOL_MEJHHMGCPHL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPKCFBCFKHH = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPKCFBCFKHH { static constexpr ::std::uintptr_t rva = 0x20DCBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFBCFKHH"; using Fn = Fn_KPKCFBCFKHH; };
    static ::System::Void KPKCFBCFKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UNITYTIMETOOL_KPKCFBCFKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UNITYTIMETOOL_KPKCFBCFKHH_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTimeTool) == 0x10, "UnityTimeTool size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
