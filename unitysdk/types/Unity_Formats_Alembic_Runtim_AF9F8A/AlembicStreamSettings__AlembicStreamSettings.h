#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMSETTINGS_ALEMBICSTREAMSETTINGSCOPIER_CTOR_OFFSET UNITYSDK_OFFSET(0x21321430)

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct AlembicStreamSettings__AlembicStreamSettingsCopier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47718u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_abcSettings = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21321430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicStreamSettings__AlembicStreamSettingsCopier_TypeDefinitionIndex = 47718u;
#pragma pack(push, 1)
class AlembicStreamSettings__AlembicStreamSettingsCopier : public ::UnityEngine::ScriptableObject {
public:
    ::UnityEngine::Formats::Alembic::Importer::AlembicStreamSettings* abcSettings; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21321430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMSETTINGS_ALEMBICSTREAMSETTINGSCOPIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_IMPORTER_ALEMBICSTREAMSETTINGS_ALEMBICSTREAMSETTINGSCOPIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicStreamSettings__AlembicStreamSettingsCopier) == 0x20, "AlembicStreamSettings__AlembicStreamSettingsCopier size mismatch");
static_assert(offsetof(AlembicStreamSettings__AlembicStreamSettingsCopier, abcSettings) == 0x18, "AlembicStreamSettings__AlembicStreamSettingsCopier.abcSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
