#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET UNITYSDK_OFFSET(0x2132C140)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CAPTURE_B_5_OFFSET UNITYSDK_OFFSET(0x2132CCE0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47622u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_smi = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132C140u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_5 = 0x2132CCE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1_TypeDefinitionIndex = 47622u;
#pragma pack(push, 1)
class AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1 : public ::Il2CppObject {
public:
    ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 smi; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Capture_b_u_5 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_5 { static constexpr ::std::uintptr_t rva = 0x2132CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__5"; using Fn = Fn_m_Capture_b_u_5; };
    ::System::Void m_Capture_b_u_5(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CAPTURE_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_U_DISPLAYCLASS10_1_CAPTURE_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1) == 0x20, "AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1 size mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1, CS_u_8_u_locals1) == 0x10, "AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1, smi) == 0x18, "AlembicRecorder__MeshBuffer__u_u_c_u_DisplayClass10_1.smi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
