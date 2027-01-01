#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSource.h"

#define MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB56500)
#define MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB56550)
#define MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTART_OFFSET UNITYSDK_OFFSET(0x1DB3AE10)
#define MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET UNITYSDK_OFFSET(0x1DB56540)

namespace MessagePack {
namespace offsets {
struct MessagePackEventSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7193u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x358F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB56500u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB56550u;
    static constexpr ::std::uintptr_t kRva_FormatterDynamicallyGeneratedStart = 0x1DB3AE10u;
    static constexpr ::std::uintptr_t kRva_FormatterDynamicallyGeneratedStop = 0x1DB56540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackEventSource_TypeDefinitionIndex = 7193u;
#pragma pack(push, 1)
class MessagePackEventSource : public ::System::Diagnostics::Tracing::EventSource {
public:
    using Tasks = ::MessagePack::MessagePackEventSource__Tasks;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackEventSource** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackEventSource**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackEventSource_TypeDefinitionIndex, 0x358F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB56500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB56550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKEVENTSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FormatterDynamicallyGeneratedStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FormatterDynamicallyGeneratedStart { static constexpr ::std::uintptr_t rva = 0x1DB3AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatterDynamicallyGeneratedStart"; using Fn = Fn_FormatterDynamicallyGeneratedStart; };
    ::System::Void FormatterDynamicallyGeneratedStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatterDynamicallyGeneratedStop = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FormatterDynamicallyGeneratedStop { static constexpr ::std::uintptr_t rva = 0x1DB56540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatterDynamicallyGeneratedStop"; using Fn = Fn_FormatterDynamicallyGeneratedStop; };
    ::System::Void FormatterDynamicallyGeneratedStop(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKEVENTSOURCE_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackEventSource) == 0xB0, "MessagePackEventSource size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
