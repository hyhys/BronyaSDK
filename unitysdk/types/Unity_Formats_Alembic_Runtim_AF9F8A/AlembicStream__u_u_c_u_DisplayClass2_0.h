#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21319F70)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_DISCONNECTSTREAMSWITHPATH_B_0_OFFSET UNITYSDK_OFFSET(0x2131DF80)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47723u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21319F70u;
    static constexpr ::std::uintptr_t kRva_m_DisconnectStreamsWithPath_b_u_0 = 0x2131DF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 47723u;
#pragma pack(push, 1)
class AlembicStream__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::System::String* path; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21319F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisconnectStreamsWithPath_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*);
    struct Hook_m_DisconnectStreamsWithPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2131DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DisconnectStreamsWithPath>b__0"; using Fn = Fn_m_DisconnectStreamsWithPath_b_u_0; };
    ::System::Void m_DisconnectStreamsWithPath_b_u_0(::UnityEngine::Formats::Alembic::Importer::AlembicStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_DISCONNECTSTREAMSWITHPATH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS2_0_DISCONNECTSTREAMSWITHPATH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream__u_u_c_u_DisplayClass2_0) == 0x18, "AlembicStream__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(AlembicStream__u_u_c_u_DisplayClass2_0, path) == 0x10, "AlembicStream__u_u_c_u_DisplayClass2_0.path offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
