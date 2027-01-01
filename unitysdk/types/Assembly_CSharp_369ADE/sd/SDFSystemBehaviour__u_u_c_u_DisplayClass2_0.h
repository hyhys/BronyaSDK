#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sd/SDFSectorCoord.h"

#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF94AAA0)
#define RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_ONSDFSTREAMING_B_0_OFFSET UNITYSDK_OFFSET(0xF94AFE0)

namespace RPG::CustomRP {
namespace offsets {
struct SDFSystemBehaviour__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54068u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_coord = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF94AAA0u;
    static constexpr ::std::uintptr_t kRva_m_OnSDFStreaming_b_u_0 = 0xF94AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SDFSystemBehaviour__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 54068u;
#pragma pack(push, 1)
class SDFSystemBehaviour__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::SDFSystemBehaviour* u_u_4_u_this; // 0x10
    ::UnityEngine::SDFSectorCoord coord; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF94AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSDFStreaming_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*);
    struct Hook_m_OnSDFStreaming_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF94AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnSDFStreaming>b__0"; using Fn = Fn_m_OnSDFStreaming_b_u_0; };
    ::System::Boolean m_OnSDFStreaming_b_u_0(::RPG::Client::IAssetOperation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_ONSDFSTREAMING_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IAssetOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SDFSYSTEMBEHAVIOUR_U_U_C_U_DISPLAYCLASS2_0_ONSDFSTREAMING_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SDFSystemBehaviour__u_u_c_u_DisplayClass2_0) == 0x28, "SDFSystemBehaviour__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(SDFSystemBehaviour__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "SDFSystemBehaviour__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SDFSystemBehaviour__u_u_c_u_DisplayClass2_0, coord) == 0x18, "SDFSystemBehaviour__u_u_c_u_DisplayClass2_0.coord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
