#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2132BB00)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_0_OFFSET UNITYSDK_OFFSET(0x2132BDF0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_1_OFFSET UNITYSDK_OFFSET(0x2132BE30)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_2_OFFSET UNITYSDK_OFFSET(0x2132BE70)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47625u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mesh = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132BB00u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_0 = 0x2132BDF0u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_1 = 0x2132BE30u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_2 = 0x2132BE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 47625u;
#pragma pack(push, 1)
class AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Mesh* mesh; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Capture_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2132BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__0"; using Fn = Fn_m_Capture_b_u_0; };
    ::System::Void m_Capture_b_u_0(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Capture_b_u_1 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_1 { static constexpr ::std::uintptr_t rva = 0x2132BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__1"; using Fn = Fn_m_Capture_b_u_1; };
    ::System::Void m_Capture_b_u_1(::Il2CppList<::UnityEngine::Vector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Capture_b_u_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_2 { static constexpr ::std::uintptr_t rva = 0x2132BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__2"; using Fn = Fn_m_Capture_b_u_2; };
    ::System::Void m_Capture_b_u_2(::Il2CppList<::UnityEngine::Color>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CLOTHBUFFER_U_U_C_U_DISPLAYCLASS6_0_CAPTURE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0) == 0x18, "AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0, mesh) == 0x10, "AlembicRecorder__ClothBuffer__u_u_c_u_DisplayClass6_0.mesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
