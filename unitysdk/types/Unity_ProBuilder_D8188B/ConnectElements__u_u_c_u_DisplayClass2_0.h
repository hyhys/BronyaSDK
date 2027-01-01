#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x213BDBC0)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_0_OFFSET UNITYSDK_OFFSET(0x213C1650)
#define UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_3_OFFSET UNITYSDK_OFFSET(0x213C16C0)

namespace UnityEngine::ProBuilder::MeshOperations {
namespace offsets {
struct ConnectElements__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46390u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lookup = 0x10u;
    static constexpr ::std::size_t kField_mesh = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213BDBC0u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_0 = 0x213C1650u;
    static constexpr ::std::uintptr_t kRva_m_Connect_b_u_3 = 0x213C16C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConnectElements__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 46390u;
#pragma pack(push, 1)
class ConnectElements__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* lookup; // 0x10
    ::UnityEngine::ProBuilder::ProBuilderMesh* mesh; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213BDBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Connect_b_u_0 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_0 { static constexpr ::std::uintptr_t rva = 0x213C1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__0"; using Fn = Fn_m_Connect_b_u_0; };
    ::System::Int32 m_Connect_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Connect_b_u_3 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_Connect_b_u_3 { static constexpr ::std::uintptr_t rva = 0x213C16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Connect>b__3"; using Fn = Fn_m_Connect_b_u_3; };
    ::System::Int32 m_Connect_b_u_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_MESHOPERATIONS_CONNECTELEMENTS_U_U_C_U_DISPLAYCLASS2_0_CONNECT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConnectElements__u_u_c_u_DisplayClass2_0) == 0x20, "ConnectElements__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(ConnectElements__u_u_c_u_DisplayClass2_0, lookup) == 0x10, "ConnectElements__u_u_c_u_DisplayClass2_0.lookup offset mismatch");
static_assert(offsetof(ConnectElements__u_u_c_u_DisplayClass2_0, mesh) == 0x18, "ConnectElements__u_u_c_u_DisplayClass2_0.mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::MeshOperations
