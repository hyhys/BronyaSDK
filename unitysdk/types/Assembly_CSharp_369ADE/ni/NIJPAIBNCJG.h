#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NIJPAIBNCJG_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC7D900)

namespace offsets {
struct NIJPAIBNCJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56122u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JMKIHPJPPMI = 0x23E50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC7D900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIJPAIBNCJG_TypeDefinitionIndex = 56122u;
#pragma pack(push, 1)
class NIJPAIBNCJG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_JMKIHPJPPMI() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(NIJPAIBNCJG_TypeDefinitionIndex, 0x23E50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC7D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJPAIBNCJG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJPAIBNCJG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIJPAIBNCJG) == 0x10, "NIJPAIBNCJG size mismatch");
UNITYSDK_DIAG_POP
