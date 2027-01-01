#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAKGBEJLKDO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB08C70)

namespace offsets {
struct NAKGBEJLKDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63596u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ICKAAJIMECL = 0x1B9A0u;
    static constexpr ::std::uint32_t kStatic_HDELBPBOCEP = 0x1B9A8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCB08C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAKGBEJLKDO_TypeDefinitionIndex = 63596u;
#pragma pack(push, 1)
class NAKGBEJLKDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::WorkNodeState>** StaticGet_ICKAAJIMECL() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::WorkNodeState>**>(::Il2CppClass::GetStaticFieldFromIndex(NAKGBEJLKDO_TypeDefinitionIndex, 0x1B9A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::RPG::Client::WorkNodeState>** StaticGet_HDELBPBOCEP() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::Client::WorkNodeState>**>(::Il2CppClass::GetStaticFieldFromIndex(NAKGBEJLKDO_TypeDefinitionIndex, 0x1B9A8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCB08C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAKGBEJLKDO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAKGBEJLKDO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAKGBEJLKDO) == 0x10, "NAKGBEJLKDO size mismatch");
UNITYSDK_DIAG_POP
