#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMANALYTICS_SENDANALYTICS_OFFSET UNITYSDK_OFFSET(0x2131ECD0)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamAnalytics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SendAnalytics = 0x2131ECD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStreamAnalytics_TypeDefinitionIndex = 47706u;
#pragma pack(push, 1)
class AlembicStreamAnalytics : public ::Il2CppObject {
public:
    using AlembicChangeStreamEvent = ::UnityEngine::Formats::Alembic::Importer::AlembicStreamAnalytics__AlembicChangeStreamEvent;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendAnalytics = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SendAnalytics { static constexpr ::std::uintptr_t rva = 0x2131ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAnalytics"; using Fn = Fn_SendAnalytics; };
    static ::System::Void SendAnalytics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMANALYTICS_SENDANALYTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMANALYTICS_SENDANALYTICS_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStreamAnalytics) == 0x10, "AlembicStreamAnalytics size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
