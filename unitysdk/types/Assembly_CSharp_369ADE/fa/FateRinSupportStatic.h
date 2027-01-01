#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_FATERINSUPPORTSTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE26F5F0)

namespace RPG::Client::FateRin {
namespace offsets {
struct FateRinSupportStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsGuideVideoAvailable = 0xE26F5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinSupportStatic_TypeDefinitionIndex = 85340u;
#pragma pack(push, 1)
class FateRinSupportStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsGuideVideoAvailable = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGuideVideoAvailable { static constexpr ::std::uintptr_t rva = 0xE26F5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGuideVideoAvailable"; using Fn = Fn_IsGuideVideoAvailable; };
    static ::System::Boolean IsGuideVideoAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_FATERINSUPPORTSTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_FATERINSUPPORTSTATIC_ISGUIDEVIDEOAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinSupportStatic) == 0x10, "FateRinSupportStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
