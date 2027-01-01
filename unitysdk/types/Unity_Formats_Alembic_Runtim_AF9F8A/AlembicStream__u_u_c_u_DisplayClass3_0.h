#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2131A160)
#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_REMAPSTREAMSWITHPATH_B_0_OFFSET UNITYSDK_OFFSET(0x2131E100)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47724u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_newPath = 0x10u;
    static constexpr ::std::size_t kField_oldPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2131A160u;
    static constexpr ::std::uintptr_t kRva_m_RemapStreamsWithPath_b_u_0 = 0x2131E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 47724u;
#pragma pack(push, 1)
class AlembicStream__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::System::String* newPath; // 0x10
    ::System::String* oldPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2131A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemapStreamsWithPath_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*);
    struct Hook_m_RemapStreamsWithPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2131E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RemapStreamsWithPath>b__0"; using Fn = Fn_m_RemapStreamsWithPath_b_u_0; };
    ::System::Void m_RemapStreamsWithPath_b_u_0(::UnityEngine::Formats::Alembic::Importer::AlembicStream* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_REMAPSTREAMSWITHPATH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Importer::AlembicStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_U_U_C_U_DISPLAYCLASS3_0_REMAPSTREAMSWITHPATH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream__u_u_c_u_DisplayClass3_0) == 0x20, "AlembicStream__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(AlembicStream__u_u_c_u_DisplayClass3_0, newPath) == 0x10, "AlembicStream__u_u_c_u_DisplayClass3_0.newPath offset mismatch");
static_assert(offsetof(AlembicStream__u_u_c_u_DisplayClass3_0, oldPath) == 0x18, "AlembicStream__u_u_c_u_DisplayClass3_0.oldPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
