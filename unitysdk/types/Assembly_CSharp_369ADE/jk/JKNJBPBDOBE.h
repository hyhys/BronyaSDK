#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNJBPBDOBE_HJKIEKODDAL_OFFSET UNITYSDK_OFFSET(0xC13EB00)

namespace offsets {
struct JKNJBPBDOBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HJKIEKODDAL = 0xC13EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNJBPBDOBE_TypeDefinitionIndex = 73880u;
#pragma pack(push, 1)
class JKNJBPBDOBE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HJKIEKODDAL = ::System::Boolean (*)(::RPG::Client::MultiLightEffectMatBlockType, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*);
    struct Hook_HJKIEKODDAL { static constexpr ::std::uintptr_t rva = 0xC13EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKIEKODDAL"; using Fn = Fn_HJKIEKODDAL; };
    static ::System::Boolean HJKIEKODDAL(::RPG::Client::MultiLightEffectMatBlockType a1, ::RPG::Client::MultiLightEffectMatBlockType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNJBPBDOBE_HJKIEKODDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MultiLightEffectMatBlockType, ::RPG::Client::MultiLightEffectMatBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNJBPBDOBE_HJKIEKODDAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNJBPBDOBE) == 0x10, "JKNJBPBDOBE size mismatch");
UNITYSDK_DIAG_POP
