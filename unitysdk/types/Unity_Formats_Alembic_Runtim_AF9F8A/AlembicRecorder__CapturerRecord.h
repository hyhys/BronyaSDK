#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURERRECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x21328CA0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__CapturerRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47633u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_enabled = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21328CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__CapturerRecord_TypeDefinitionIndex = 47633u;
#pragma pack(push, 1)
class AlembicRecorder__CapturerRecord : public ::Il2CppObject {
public:
    ::System::Type* type; // 0x10
    ::System::Boolean enabled; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21328CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURERRECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_CAPTURERRECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__CapturerRecord) == 0x20, "AlembicRecorder__CapturerRecord size mismatch");
static_assert(offsetof(AlembicRecorder__CapturerRecord, type) == 0x10, "AlembicRecorder__CapturerRecord.type offset mismatch");
static_assert(offsetof(AlembicRecorder__CapturerRecord, enabled) == 0x18, "AlembicRecorder__CapturerRecord.enabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
