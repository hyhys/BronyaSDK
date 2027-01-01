#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KIEDNKBBOBP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A5FB0)
#define KIEDNKBBOBP_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xC3A5ED0)
#define KIEDNKBBOBP_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0xC3A6000)
#define KIEDNKBBOBP_GAMHCJHMGHM_OFFSET UNITYSDK_OFFSET(0xC3A6050)
#define KIEDNKBBOBP_CGAGPKIMGCC_OFFSET UNITYSDK_OFFSET(0xC3A60C0)
#define KIEDNKBBOBP_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0xC3A6110)
#define KIEDNKBBOBP_IHEFFDKFAOA_OFFSET UNITYSDK_OFFSET(0xC3A6160)

namespace offsets {
struct KIEDNKBBOBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_CHEHGJHAADO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A5FB0u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xC3A5ED0u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0xC3A6000u;
    static constexpr ::std::uintptr_t kRva_GAMHCJHMGHM = 0xC3A6050u;
    static constexpr ::std::uintptr_t kRva_CGAGPKIMGCC = 0xC3A60C0u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0xC3A6110u;
    static constexpr ::std::uintptr_t kRva_IHEFFDKFAOA = 0xC3A6160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIEDNKBBOBP_TypeDefinitionIndex = 67091u;
#pragma pack(push, 1)
class KIEDNKBBOBP : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightOrbConfigRow* IBPBJBOKKMF; // 0x10
    ::RPG::GameCore::GridFightOrbTypeRow* CHEHGJHAADO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightOrbConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::KIEDNKBBOBP* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xC3A5ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::KIEDNKBBOBP* FLFLCMEJEPM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIEDNKBBOBP* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0xC3A6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GAMHCJHMGHM = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GAMHCJHMGHM { static constexpr ::std::uintptr_t rva = 0xC3A6050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAMHCJHMGHM"; using Fn = Fn_GAMHCJHMGHM; };
    ::RPG::Client::TextID GAMHCJHMGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_GAMHCJHMGHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_GAMHCJHMGHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGAGPKIMGCC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_CGAGPKIMGCC { static constexpr ::std::uintptr_t rva = 0xC3A60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGAGPKIMGCC"; using Fn = Fn_CGAGPKIMGCC; };
    ::System::UInt32 CGAGPKIMGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_CGAGPKIMGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_CGAGPKIMGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0xC3A6110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::RPG::GameCore::GridFightOrbType JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_JBIOGKPHKKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightOrbType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHEFFDKFAOA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_IHEFFDKFAOA { static constexpr ::std::uintptr_t rva = 0xC3A6160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHEFFDKFAOA"; using Fn = Fn_IHEFFDKFAOA; };
    ::System::String* IHEFFDKFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEDNKBBOBP_IHEFFDKFAOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEDNKBBOBP_IHEFFDKFAOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIEDNKBBOBP) == 0x20, "KIEDNKBBOBP size mismatch");
static_assert(offsetof(KIEDNKBBOBP, IBPBJBOKKMF) == 0x10, "KIEDNKBBOBP.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(KIEDNKBBOBP, CHEHGJHAADO) == 0x18, "KIEDNKBBOBP.CHEHGJHAADO offset mismatch");
UNITYSDK_DIAG_POP
