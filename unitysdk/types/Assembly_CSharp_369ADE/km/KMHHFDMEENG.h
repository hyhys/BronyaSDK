#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMHHFDMEENG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4A9070)
#define KMHHFDMEENG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4A8B30)
#define KMHHFDMEENG_NBBMINIOAIP_OFFSET UNITYSDK_OFFSET(0xC4A8F40)

namespace offsets {
struct KMHHFDMEENG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64396u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4A9070u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4A8B30u;
    static constexpr ::std::uintptr_t kRva_NBBMINIOAIP = 0xC4A8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMHHFDMEENG_TypeDefinitionIndex = 64396u;
#pragma pack(push, 1)
class KMHHFDMEENG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4A9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHHFDMEENG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHHFDMEENG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::CommonActivityLightConeRewardData* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4A8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::CommonActivityLightConeRewardData* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHHFDMEENG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHHFDMEENG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NBBMINIOAIP = ::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::MusicRhythmOpticalRow*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_NBBMINIOAIP { static constexpr ::std::uintptr_t rva = 0xC4A8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBMINIOAIP"; using Fn = Fn_NBBMINIOAIP; };
    static ::RPG::Client::CommonActivityLightConeRewardGroup* NBBMINIOAIP(::RPG::GameCore::MusicRhythmOpticalRow* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMHHFDMEENG_NBBMINIOAIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardGroup* (*)(::RPG::GameCore::MusicRhythmOpticalRow*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMHHFDMEENG_NBBMINIOAIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMHHFDMEENG) == 0x10, "KMHHFDMEENG size mismatch");
UNITYSDK_DIAG_POP
