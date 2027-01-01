#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJOHMDHHGJN_PAMMJBPMBMN_OFFSET UNITYSDK_OFFSET(0x175161F0)
#define GJOHMDHHGJN_MNAPLKEFBCE_OFFSET UNITYSDK_OFFSET(0x17516240)
#define GJOHMDHHGJN_MAKCCEPFLFK_OFFSET UNITYSDK_OFFSET(0x17516290)

namespace offsets {
struct GJOHMDHHGJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PAMMJBPMBMN = 0x175161F0u;
    static constexpr ::std::uintptr_t kRva_MNAPLKEFBCE = 0x17516240u;
    static constexpr ::std::uintptr_t kRva_MAKCCEPFLFK = 0x17516290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJOHMDHHGJN_TypeDefinitionIndex = 58266u;
#pragma pack(push, 1)
class GJOHMDHHGJN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PAMMJBPMBMN = ::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*);
    struct Hook_PAMMJBPMBMN { static constexpr ::std::uintptr_t rva = 0x175161F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAMMJBPMBMN"; using Fn = Fn_PAMMJBPMBMN; };
    static ::System::Boolean PAMMJBPMBMN(::RPG::GameCore::OnHitAnimType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOHMDHHGJN_PAMMJBPMBMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOHMDHHGJN_PAMMJBPMBMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNAPLKEFBCE = ::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*);
    struct Hook_MNAPLKEFBCE { static constexpr ::std::uintptr_t rva = 0x17516240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAPLKEFBCE"; using Fn = Fn_MNAPLKEFBCE; };
    static ::System::Boolean MNAPLKEFBCE(::RPG::GameCore::OnHitAnimType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOHMDHHGJN_MNAPLKEFBCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOHMDHHGJN_MNAPLKEFBCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MAKCCEPFLFK = ::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*);
    struct Hook_MAKCCEPFLFK { static constexpr ::std::uintptr_t rva = 0x17516290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAKCCEPFLFK"; using Fn = Fn_MAKCCEPFLFK; };
    static ::System::Boolean MAKCCEPFLFK(::RPG::GameCore::OnHitAnimType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJOHMDHHGJN_MAKCCEPFLFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::OnHitAnimType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJOHMDHHGJN_MAKCCEPFLFK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJOHMDHHGJN) == 0x10, "GJOHMDHHGJN size mismatch");
UNITYSDK_DIAG_POP
