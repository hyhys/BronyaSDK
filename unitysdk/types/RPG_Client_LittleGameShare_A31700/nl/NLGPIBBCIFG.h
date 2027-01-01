#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhysicsRigidBodyType.h"

#define NLGPIBBCIFG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E761ED0)
#define NLGPIBBCIFG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E761E80)

namespace offsets {
struct NLGPIBBCIFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38423u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LONMALFCKOI = 0x10u;
    static constexpr ::std::size_t kField_GECBBOEPHFC = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E761ED0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E761E80u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLGPIBBCIFG_TypeDefinitionIndex = 38423u;
#pragma pack(push, 1)
class NLGPIBBCIFG : public ::Il2CppObject {
public:
    ::CAHLPKGIABH* LONMALFCKOI; // 0x10
    ::System::Boolean GECBBOEPHFC; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::PhysicsRigidBodyType GMPGDEINODK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E761ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGPIBBCIFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGPIBBCIFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E761E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLGPIBBCIFG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLGPIBBCIFG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLGPIBBCIFG) == 0x20, "NLGPIBBCIFG size mismatch");
static_assert(offsetof(NLGPIBBCIFG, LONMALFCKOI) == 0x10, "NLGPIBBCIFG.LONMALFCKOI offset mismatch");
static_assert(offsetof(NLGPIBBCIFG, GECBBOEPHFC) == 0x18, "NLGPIBBCIFG.GECBBOEPHFC offset mismatch");
static_assert(offsetof(NLGPIBBCIFG, GMPGDEINODK) == 0x1C, "NLGPIBBCIFG.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
