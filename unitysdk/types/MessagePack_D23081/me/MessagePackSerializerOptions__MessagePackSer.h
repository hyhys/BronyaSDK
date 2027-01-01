#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_MESSAGEPACKSERIALIZEROPTIONSDEFAULTSETTINGSLAZYINITIALIZATIONHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB6FD20)

namespace MessagePack {
namespace offsets {
struct MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7255u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Standard = 0x38D30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB6FD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper_TypeDefinitionIndex = 7255u;
#pragma pack(push, 1)
class MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::MessagePackSerializerOptions** StaticGet_Standard() noexcept {
        return reinterpret_cast<::MessagePack::MessagePackSerializerOptions**>(::Il2CppClass::GetStaticFieldFromIndex(MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper_TypeDefinitionIndex, 0x38D30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB6FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_MESSAGEPACKSERIALIZEROPTIONSDEFAULTSETTINGSLAZYINITIALIZATIONHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MESSAGEPACKSERIALIZEROPTIONS_MESSAGEPACKSERIALIZEROPTIONSDEFAULTSETTINGSLAZYINITIALIZATIONHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper) == 0x10, "MessagePackSerializerOptions__MessagePackSerializerOptionsDefaultSettingsLazyInitializationHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
