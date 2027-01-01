#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PODJDAMJIPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA16D40)
#define PODJDAMJIPK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA16C30)
#define PODJDAMJIPK_PHEMNJKGMDD_OFFSET UNITYSDK_OFFSET(0x1EA16C80)

namespace offsets {
struct PODJDAMJIPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43719u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLLOLLEDHAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA16D40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA16C30u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_PHEMNJKGMDD = 0x1EA16C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PODJDAMJIPK_TypeDefinitionIndex = 43719u;
#pragma pack(push, 1)
class PODJDAMJIPK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* GLLOLLEDHAD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA16D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODJDAMJIPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODJDAMJIPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA16C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODJDAMJIPK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODJDAMJIPK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PHEMNJKGMDD = ::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantEmployeeAbility, const ::MethodInfo*);
    struct Hook_PHEMNJKGMDD { static constexpr ::std::uintptr_t rva = 0x1EA16C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHEMNJKGMDD"; using Fn = Fn_PHEMNJKGMDD; };
    ::System::Boolean PHEMNJKGMDD(::RPG::GameCore::RestaurantEmployeeAbility a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODJDAMJIPK_PHEMNJKGMDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantEmployeeAbility, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODJDAMJIPK_PHEMNJKGMDD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PODJDAMJIPK) == 0x18, "PODJDAMJIPK size mismatch");
static_assert(offsetof(PODJDAMJIPK, GLLOLLEDHAD) == 0x10, "PODJDAMJIPK.GLLOLLEDHAD offset mismatch");
UNITYSDK_DIAG_POP
