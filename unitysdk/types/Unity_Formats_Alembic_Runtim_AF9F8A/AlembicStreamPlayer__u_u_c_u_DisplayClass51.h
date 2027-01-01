#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21320530)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_INITIALIZEAFTERLOAD_B_0_OFFSET UNITYSDK_OFFSET(0x21320F80)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamPlayer__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47729u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_defaultMat = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21320530u;
    static constexpr ::std::uintptr_t kRva_m_InitializeAfterLoad_b_u_0 = 0x21320F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStreamPlayer__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 47729u;
#pragma pack(push, 1)
class AlembicStreamPlayer__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Material* defaultMat; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21320530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitializeAfterLoad_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_InitializeAfterLoad_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21320F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitializeAfterLoad>b__0"; using Fn = Fn_m_InitializeAfterLoad_b_u_0; };
    ::System::Void m_InitializeAfterLoad_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_INITIALIZEAFTERLOAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMPLAYER_U_U_C_U_DISPLAYCLASS51_0_INITIALIZEAFTERLOAD_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStreamPlayer__u_u_c_u_DisplayClass51_0) == 0x18, "AlembicStreamPlayer__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(AlembicStreamPlayer__u_u_c_u_DisplayClass51_0, defaultMat) == 0x10, "AlembicStreamPlayer__u_u_c_u_DisplayClass51_0.defaultMat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
