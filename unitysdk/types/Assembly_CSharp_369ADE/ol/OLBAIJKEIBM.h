#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLBAIJKEIBM_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF50E0)
#define OLBAIJKEIBM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCFF5040)

namespace offsets {
struct OLBAIJKEIBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78684u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HAPGIAOEMEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF50E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCFF5040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLBAIJKEIBM_TypeDefinitionIndex = 78684u;
#pragma pack(push, 1)
class OLBAIJKEIBM : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData* HAPGIAOEMEC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBAIJKEIBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBAIJKEIBM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLBAIJKEIBM* (*)(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCFF5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLBAIJKEIBM* BPLPBPMEODA(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLBAIJKEIBM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLBAIJKEIBM* (*)(::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionPropertyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLBAIJKEIBM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLBAIJKEIBM) == 0x18, "OLBAIJKEIBM size mismatch");
static_assert(offsetof(OLBAIJKEIBM, HAPGIAOEMEC) == 0x10, "OLBAIJKEIBM.HAPGIAOEMEC offset mismatch");
UNITYSDK_DIAG_POP
