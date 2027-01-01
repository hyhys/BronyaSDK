#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKCEDNAABGN_CTOR_OFFSET UNITYSDK_OFFSET(0x17241410)
#define FKCEDNAABGN_GKKDODPDBLA_OFFSET UNITYSDK_OFFSET(0x17241590)
#define FKCEDNAABGN_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0x17241850)
#define FKCEDNAABGN_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x172418B0)
#define FKCEDNAABGN_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17241910)
#define FKCEDNAABGN_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0x172416D0)
#define FKCEDNAABGN_EOLELOKHKHG_OFFSET UNITYSDK_OFFSET(0x17241C30)

namespace offsets {
struct FKCEDNAABGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67028u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x10u;
    static constexpr ::std::size_t kField_FAGBIGDLJGA = 0x18u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x20u;
    static constexpr ::std::size_t kField_KMDPIALJFHP = 0x28u;
    static constexpr ::std::size_t kField_HEJEGOGBFMP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17241410u;
    static constexpr ::std::uintptr_t kRva_GKKDODPDBLA = 0x17241590u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0x17241850u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x172418B0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17241910u;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0x172416D0u;
    static constexpr ::std::uintptr_t kRva_EOLELOKHKHG = 0x17241C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKCEDNAABGN_TypeDefinitionIndex = 67028u;
#pragma pack(push, 1)
class FKCEDNAABGN : public ::Il2CppObject {
public:
    ::IPFNLCFACJH* DCJCONLGILD; // 0x10
    ::GIDHOABFFFP* FAGBIGDLJGA; // 0x18
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* KMDPIALJFHP; // 0x28
    ::MGLBNNIPDMC* HEJEGOGBFMP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MGLBNNIPDMC*, ::GIDHOABFFFP*, ::AJHEFPNNKKC*, ::IPFNLCFACJH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17241410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGLBNNIPDMC* a1, ::GIDHOABFFFP* a2, ::AJHEFPNNKKC* a3, ::IPFNLCFACJH* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGLBNNIPDMC*, ::GIDHOABFFFP*, ::AJHEFPNNKKC*, ::IPFNLCFACJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GKKDODPDBLA = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GKKDODPDBLA { static constexpr ::std::uintptr_t rva = 0x17241590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKKDODPDBLA"; using Fn = Fn_GKKDODPDBLA; };
    ::RPG::AvatarSystem::IAvatar* GKKDODPDBLA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_GKKDODPDBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_GKKDODPDBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0x17241850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::System::UInt32 a1, ::RPG::AvatarSystem::IAvatar** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::AvatarSystem::IAvatar**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x172418B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17241910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBOJEIPJBBJ = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0x172416D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    ::RPG::AvatarSystem::IAvatar* OBOJEIPJBBJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOLELOKHKHG = ::NNOALJAEMCG* (*)(void*, const ::MethodInfo*);
    struct Hook_EOLELOKHKHG { static constexpr ::std::uintptr_t rva = 0x17241C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOLELOKHKHG"; using Fn = Fn_EOLELOKHKHG; };
    ::NNOALJAEMCG* EOLELOKHKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKCEDNAABGN_EOLELOKHKHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNOALJAEMCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKCEDNAABGN_EOLELOKHKHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKCEDNAABGN) == 0x38, "FKCEDNAABGN size mismatch");
static_assert(offsetof(FKCEDNAABGN, DCJCONLGILD) == 0x10, "FKCEDNAABGN.DCJCONLGILD offset mismatch");
static_assert(offsetof(FKCEDNAABGN, FAGBIGDLJGA) == 0x18, "FKCEDNAABGN.FAGBIGDLJGA offset mismatch");
static_assert(offsetof(FKCEDNAABGN, MOHKEEEHFOB) == 0x20, "FKCEDNAABGN.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(FKCEDNAABGN, KMDPIALJFHP) == 0x28, "FKCEDNAABGN.KMDPIALJFHP offset mismatch");
static_assert(offsetof(FKCEDNAABGN, HEJEGOGBFMP) == 0x30, "FKCEDNAABGN.HEJEGOGBFMP offset mismatch");
UNITYSDK_DIAG_POP
