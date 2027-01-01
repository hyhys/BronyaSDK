#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/AlembicExporterAnalytics__AlembicExporterAna.h"

#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_SENDANALYTICS_OFFSET UNITYSDK_OFFSET(0x2130D3E0)
#define UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_CREATEEVENT_OFFSET UNITYSDK_OFFSET(0x2130E3F0)

namespace UnityEngine::Formats::Alembic::Exporter {
namespace offsets {
struct AlembicExporterAnalytics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47747u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SendAnalytics = 0x2130D3E0u;
    static constexpr ::std::uintptr_t kRva_CreateEvent_ = 0x2130E3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicExporterAnalytics_TypeDefinitionIndex = 47747u;
#pragma pack(push, 1)
class AlembicExporterAnalytics : public ::Il2CppObject {
public:
    using AlembicExporterAnalyticsEvent = ::UnityEngine::Formats::Alembic::Exporter::AlembicExporterAnalytics__AlembicExporterAnalyticsEvent;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SendAnalytics = ::System::Void (*)(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_SendAnalytics { static constexpr ::std::uintptr_t rva = 0x2130D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendAnalytics"; using Fn = Fn_SendAnalytics; };
    static ::System::Void SendAnalytics(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_SENDANALYTICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_SENDANALYTICS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEvent_ = ::UnityEngine::Formats::Alembic::Exporter::AlembicExporterAnalytics__AlembicExporterAnalyticsEvent (*)(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*);
    struct Hook_CreateEvent_ { static constexpr ::std::uintptr_t rva = 0x2130E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEvent"; using Fn = Fn_CreateEvent_; };
    static ::UnityEngine::Formats::Alembic::Exporter::AlembicExporterAnalytics__AlembicExporterAnalyticsEvent CreateEvent_(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_CREATEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Exporter::AlembicExporterAnalytics__AlembicExporterAnalyticsEvent (*)(::UnityEngine::Formats::Alembic::Util::AlembicRecorderSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_EXPORTER_ALEMBICEXPORTERANALYTICS_CREATEEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicExporterAnalytics) == 0x10, "AlembicExporterAnalytics size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Exporter
