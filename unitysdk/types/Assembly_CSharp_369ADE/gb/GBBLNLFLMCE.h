#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBBLNLFLMCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1737F340)
#define GBBLNLFLMCE_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0x1737EA30)
#define GBBLNLFLMCE_GBCADBOJDPF_OFFSET UNITYSDK_OFFSET(0x1737EF80)

namespace offsets {
struct GBBLNLFLMCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737F340u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0x1737EA30u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_GBCADBOJDPF = 0x1737EF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBBLNLFLMCE_TypeDefinitionIndex = 81292u;
#pragma pack(push, 1)
class GBBLNLFLMCE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBLNLFLMCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBLNLFLMCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0x1737EA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBLNLFLMCE_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBLNLFLMCE_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GBCADBOJDPF = ::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_GBCADBOJDPF { static constexpr ::std::uintptr_t rva = 0x1737EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBCADBOJDPF"; using Fn = Fn_GBCADBOJDPF; };
    ::RPG::Client::LittleGame::PixAir::PixAirPlaneType GBCADBOJDPF(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBLNLFLMCE_GBCADBOJDPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirPlaneType (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBLNLFLMCE_GBCADBOJDPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBBLNLFLMCE) == 0x10, "GBBLNLFLMCE size mismatch");
UNITYSDK_DIAG_POP
