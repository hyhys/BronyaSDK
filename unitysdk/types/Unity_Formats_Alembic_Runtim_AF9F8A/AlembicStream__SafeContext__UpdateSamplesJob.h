#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiContext.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_UPDATESAMPLESJOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x3EFDEC0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStream__SafeContext__UpdateSamplesJob_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x0u;
    static constexpr ::std::size_t kField_time_ = 0x8u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x3EFDEC0u;
    static constexpr int kSlot_Execute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStream__SafeContext__UpdateSamplesJob_TypeDefinitionIndex = 47721u;
#pragma pack(push, 1)
struct AlembicStream__SafeContext__UpdateSamplesJob {
    ::UnityEngine::Formats::Alembic::Sdk::aiContext context; // 0x0
    ::System::Double time_; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x3EFDEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_UPDATESAMPLESJOB_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAM_SAFECONTEXT_UPDATESAMPLESJOB_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStream__SafeContext__UpdateSamplesJob) == 0x10, "AlembicStream__SafeContext__UpdateSamplesJob size mismatch");
static_assert(offsetof(AlembicStream__SafeContext__UpdateSamplesJob, context) == 0x0, "AlembicStream__SafeContext__UpdateSamplesJob.context offset mismatch");
static_assert(offsetof(AlembicStream__SafeContext__UpdateSamplesJob, time_) == 0x8, "AlembicStream__SafeContext__UpdateSamplesJob.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
