#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ol/OLBAIJKEIBM.h"

#define KCAAPPKILJM_CTOR_OFFSET UNITYSDK_OFFSET(0xC29CC50)
#define KCAAPPKILJM_EDGLFNBMGPD_OFFSET UNITYSDK_OFFSET(0xC29CC60)

namespace offsets {
struct KCAAPPKILJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78686u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC29CC50u;
    static constexpr ::std::uintptr_t kRva_EDGLFNBMGPD = 0xC29CC60u;
    static constexpr int kSlot_EDGLFNBMGPD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCAAPPKILJM_TypeDefinitionIndex = 78686u;
#pragma pack(push, 1)
class KCAAPPKILJM : public ::OLBAIJKEIBM {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC29CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCAAPPKILJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCAAPPKILJM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDGLFNBMGPD = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_EDGLFNBMGPD { static constexpr ::std::uintptr_t rva = 0xC29CC60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EDGLFNBMGPD"; using Fn = Fn_EDGLFNBMGPD; };
    ::System::Boolean EDGLFNBMGPD(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCAAPPKILJM_EDGLFNBMGPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCAAPPKILJM_EDGLFNBMGPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDGLFNBMGPD(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCAAPPKILJM) == 0x18, "KCAAPPKILJM size mismatch");
UNITYSDK_DIAG_POP
