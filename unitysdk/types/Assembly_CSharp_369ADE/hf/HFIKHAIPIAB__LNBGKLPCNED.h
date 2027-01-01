#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFIKHAIPIAB_LNBGKLPCNED_CTOR_OFFSET UNITYSDK_OFFSET(0x177379D0)
#define HFIKHAIPIAB_LNBGKLPCNED_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0x177379E0)

namespace offsets {
struct HFIKHAIPIAB__LNBGKLPCNED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIJOBDPINJM = 0x10u;
    static constexpr ::std::size_t kField_BBBMGEAKHEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177379D0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0x177379E0u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIKHAIPIAB__LNBGKLPCNED_TypeDefinitionIndex = 68649u;
#pragma pack(push, 1)
class HFIKHAIPIAB__LNBGKLPCNED : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* OIJOBDPINJM; // 0x10
    ::RPG::AvatarSystem::IAvatar* BBBMGEAKHEB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177379D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_LNBGKLPCNED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_LNBGKLPCNED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0x177379E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_LNBGKLPCNED_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_LNBGKLPCNED_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIKHAIPIAB__LNBGKLPCNED) == 0x20, "HFIKHAIPIAB__LNBGKLPCNED size mismatch");
static_assert(offsetof(HFIKHAIPIAB__LNBGKLPCNED, OIJOBDPINJM) == 0x10, "HFIKHAIPIAB__LNBGKLPCNED.OIJOBDPINJM offset mismatch");
static_assert(offsetof(HFIKHAIPIAB__LNBGKLPCNED, BBBMGEAKHEB) == 0x18, "HFIKHAIPIAB__LNBGKLPCNED.BBBMGEAKHEB offset mismatch");
UNITYSDK_DIAG_POP
