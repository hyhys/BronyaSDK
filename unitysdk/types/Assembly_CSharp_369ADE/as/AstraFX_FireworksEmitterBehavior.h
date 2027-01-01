#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0x176B1D90)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_GET_OWNEREMITTER_OFFSET UNITYSDK_OFFSET(0x176B1CB0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176B1D30)

namespace AstraFX::Fireworks {
namespace offsets {
struct AstraFX_FireworksEmitterBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50961u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B1D90u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerEmitter = 0x176B1CB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176B1D30u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_FireworksEmitterBehavior_TypeDefinitionIndex = 50961u;
#pragma pack(push, 1)
class AstraFX_FireworksEmitterBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerEmitter = ::AstraFX::Fireworks::AstraFX_FireworksEmitter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerEmitter { static constexpr ::std::uintptr_t rva = 0x176B1CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerEmitter"; using Fn = Fn_get_u_OwnerEmitter; };
    ::AstraFX::Fireworks::AstraFX_FireworksEmitter* get_u_OwnerEmitter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_GET_OWNEREMITTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AstraFX::Fireworks::AstraFX_FireworksEmitter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_GET_OWNEREMITTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176B1D30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_FireworksEmitterBehavior) == 0x38, "AstraFX_FireworksEmitterBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
