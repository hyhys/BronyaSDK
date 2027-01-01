#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSampleSelector.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x2131C2F0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream__ImportContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47722u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_alembicTreeNode = 0x10u;
    static constexpr ::std::size_t kField_ss = 0x18u;
    static constexpr ::std::size_t kField_createMissingNodes = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2131C2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream__ImportContext_TypeDefinitionIndex = 47722u;
#pragma pack(push, 1)
class AlembicStream__ImportContext : public ::Il2CppObject {
public:
    ::UnityEngine::Formats::Alembic::Importer::AlembicTreeNode* alembicTreeNode; // 0x10
    ::UnityEngine::Formats::Alembic::Sdk::aiSampleSelector ss; // 0x18
    ::System::Boolean createMissingNodes; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2131C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_IMPORTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream__ImportContext) == 0x38, "AlembicStream__ImportContext size mismatch");
static_assert(offsetof(AlembicStream__ImportContext, alembicTreeNode) == 0x10, "AlembicStream__ImportContext.alembicTreeNode offset mismatch");
static_assert(offsetof(AlembicStream__ImportContext, ss) == 0x18, "AlembicStream__ImportContext.ss offset mismatch");
static_assert(offsetof(AlembicStream__ImportContext, createMissingNodes) == 0x30, "AlembicStream__ImportContext.createMissingNodes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
