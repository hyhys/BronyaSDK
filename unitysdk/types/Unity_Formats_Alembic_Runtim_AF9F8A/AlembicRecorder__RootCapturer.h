#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/ComponentCapturer.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aeObject.h"

#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CTOR_OFFSET UNITYSDK_OFFSET(0x213296C0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_SETUP_OFFSET UNITYSDK_OFFSET(0x2132D6D0)
#define UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CAPTURE_OFFSET UNITYSDK_OFFSET(0x2132D6E0)

namespace UnityEngine::Formats::Alembic::Util {
namespace offsets {
struct AlembicRecorder__RootCapturer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47626u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x213296C0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x2132D6D0u;
    static constexpr int kSlot_Setup = 4;
    static constexpr ::std::uintptr_t kRva_Capture = 0x2132D6E0u;
    static constexpr int kSlot_Capture = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlembicRecorder__RootCapturer_TypeDefinitionIndex = 47626u;
#pragma pack(push, 1)
class AlembicRecorder__RootCapturer : public ::UnityEngine::Formats::Alembic::Util::ComponentCapturer {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x213296C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Formats::Alembic::Util::AlembicRecorder* a1, ::UnityEngine::Formats::Alembic::Sdk::aeObject a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Util::AlembicRecorder*, ::UnityEngine::Formats::Alembic::Sdk::aeObject, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x2132D6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_SETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Setup(::UnityEngine::Component* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Capture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Capture { static constexpr ::std::uintptr_t rva = 0x2132D6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Capture"; using Fn = Fn_Capture; };
    ::System::Void Capture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CAPTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_UTIL_ALEMBICRECORDER_ROOTCAPTURER_CAPTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Capture() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlembicRecorder__RootCapturer) == 0x30, "AlembicRecorder__RootCapturer size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Util
