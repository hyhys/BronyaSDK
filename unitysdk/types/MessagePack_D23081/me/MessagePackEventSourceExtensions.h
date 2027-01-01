#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKEVENTSOURCEEXTENSIONS_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET UNITYSDK_OFFSET(0x1DB3E760)

namespace MessagePack {
namespace offsets {
struct MessagePackEventSourceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FormatterDynamicallyGeneratedStop = 0x1DB3E760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackEventSourceExtensions_TypeDefinitionIndex = 7195u;
#pragma pack(push, 1)
class MessagePackEventSourceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FormatterDynamicallyGeneratedStop = ::System::Void (*)(::MessagePack::MessagePackEventSource*, ::System::Type*, const ::MethodInfo*);
    struct Hook_FormatterDynamicallyGeneratedStop { static constexpr ::std::uintptr_t rva = 0x1DB3E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatterDynamicallyGeneratedStop"; using Fn = Fn_FormatterDynamicallyGeneratedStop; };
    static ::System::Void FormatterDynamicallyGeneratedStop(::MessagePack::MessagePackEventSource* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKEVENTSOURCEEXTENSIONS_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MessagePack::MessagePackEventSource*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKEVENTSOURCEEXTENSIONS_FORMATTERDYNAMICALLYGENERATEDSTOP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackEventSourceExtensions) == 0x10, "MessagePackEventSourceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
