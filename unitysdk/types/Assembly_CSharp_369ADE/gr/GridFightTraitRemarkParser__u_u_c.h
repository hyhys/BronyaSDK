#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE68D900)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE68D940)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_GETSHOWINGLINEPARSERS_B_3_0_OFFSET UNITYSDK_OFFSET(0xE68D950)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkParser__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x231A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x231A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE68D900u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68D940u;
    static constexpr ::std::uintptr_t kRva_u_u_GetShowingLineParsers_b_u_3_0 = 0xE68D950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkParser__u_u_c_TypeDefinitionIndex = 68578u;
#pragma pack(push, 1)
class GridFightTraitRemarkParser__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitRemarkParser__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitRemarkParser__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitRemarkParser__u_u_c_TypeDefinitionIndex, 0x231A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitRemarkParser__u_u_c_TypeDefinitionIndex, 0x231A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE68D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetShowingLineParsers_b_u_3_0 = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitRemarkLineEffectBase*, const ::MethodInfo*);
    struct Hook_u_u_GetShowingLineParsers_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xE68D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetShowingLineParsers>b__3_0"; using Fn = Fn_u_u_GetShowingLineParsers_b_u_3_0; };
    ::System::UInt32 u_u_GetShowingLineParsers_b_u_3_0(::RPG::Client::GridFightTraitRemarkLineEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_GETSHOWINGLINEPARSERS_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightTraitRemarkLineEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKPARSER_U_U_C_GETSHOWINGLINEPARSERS_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkParser__u_u_c) == 0x10, "GridFightTraitRemarkParser__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
