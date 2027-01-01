#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMEPPCDKIMC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC4A0F60)

namespace offsets {
struct KMEPPCDKIMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MCGNIENJOOA = 0x45110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC4A0F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMEPPCDKIMC_TypeDefinitionIndex = 61476u;
#pragma pack(push, 1)
class KMEPPCDKIMC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::RPG::GameCore::HoyoTag*>** StaticGet_MCGNIENJOOA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::RPG::GameCore::HoyoTag*>**>(::Il2CppClass::GetStaticFieldFromIndex(KMEPPCDKIMC_TypeDefinitionIndex, 0x45110u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC4A0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMEPPCDKIMC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMEPPCDKIMC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMEPPCDKIMC) == 0x10, "KMEPPCDKIMC size mismatch");
UNITYSDK_DIAG_POP
