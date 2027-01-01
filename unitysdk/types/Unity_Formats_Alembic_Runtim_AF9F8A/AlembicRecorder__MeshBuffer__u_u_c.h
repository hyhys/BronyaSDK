#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2132C850)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2132C890)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_DISPOSE_B_14_0_OFFSET UNITYSDK_OFFSET(0x2132C8A0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__MeshBuffer__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62300u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x62308u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2132C850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132C890u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_b_u_14_0 = 0x2132C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__MeshBuffer__u_u_c_TypeDefinitionIndex = 47620u;
#pragma pack(push, 1)
class AlembicRecorder__MeshBuffer__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Formats::Alembic::Util::AlembicRecorder__MeshBuffer__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AlembicRecorder__MeshBuffer__u_u_c_TypeDefinitionIndex, 0x62300u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AlembicRecorder__MeshBuffer__u_u_c_TypeDefinitionIndex, 0x62308u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2132C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Dispose_b_u_14_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Dispose_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x2132C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dispose>b__14_0"; using Fn = Fn_m_Dispose_b_u_14_0; };
    ::System::Void m_Dispose_b_u_14_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_DISPOSE_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_MESHBUFFER_U_U_C_DISPOSE_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__MeshBuffer__u_u_c) == 0x10, "AlembicRecorder__MeshBuffer__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
