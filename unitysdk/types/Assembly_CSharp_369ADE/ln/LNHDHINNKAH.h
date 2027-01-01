#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNHDHINNKAH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7ABA30)
#define LNHDHINNKAH_FHGCBEFKCMO_OFFSET UNITYSDK_OFFSET(0xC7AB5D0)
#define LNHDHINNKAH_NPEAIDBJFLL_OFFSET UNITYSDK_OFFSET(0xC7AB6E0)

namespace offsets {
struct LNHDHINNKAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7ABA30u;
    static constexpr ::std::uintptr_t kRva_FHGCBEFKCMO = 0xC7AB5D0u;
    static constexpr ::std::uintptr_t kRva_NPEAIDBJFLL = 0xC7AB6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNHDHINNKAH_TypeDefinitionIndex = 65728u;
#pragma pack(push, 1)
class LNHDHINNKAH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7ABA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHDHINNKAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHDHINNKAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHGCBEFKCMO = ::RPG::Client::BaseChallengeTargetData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FHGCBEFKCMO { static constexpr ::std::uintptr_t rva = 0xC7AB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGCBEFKCMO"; using Fn = Fn_FHGCBEFKCMO; };
    static ::RPG::Client::BaseChallengeTargetData* FHGCBEFKCMO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHDHINNKAH_FHGCBEFKCMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseChallengeTargetData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHDHINNKAH_FHGCBEFKCMO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPEAIDBJFLL = ::RPG::Client::BaseChallengeTargetData* (*)(::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*);
    struct Hook_NPEAIDBJFLL { static constexpr ::std::uintptr_t rva = 0xC7AB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPEAIDBJFLL"; using Fn = Fn_NPEAIDBJFLL; };
    static ::RPG::Client::BaseChallengeTargetData* NPEAIDBJFLL(::RPG::GameCore::ChallengeTargetConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNHDHINNKAH_NPEAIDBJFLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseChallengeTargetData* (*)(::RPG::GameCore::ChallengeTargetConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNHDHINNKAH_NPEAIDBJFLL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNHDHINNKAH) == 0x10, "LNHDHINNKAH size mismatch");
UNITYSDK_DIAG_POP
