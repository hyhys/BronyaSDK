#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMGKNAKEHKO__GINPGFNBLOC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define HMGKNAKEHKO_CTOR_OFFSET UNITYSDK_OFFSET(0x17857CC0)
#define HMGKNAKEHKO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17857CF0)
#define HMGKNAKEHKO_OHPOKECFHDK_OFFSET UNITYSDK_OFFSET(0x17857FA0)
#define HMGKNAKEHKO_BJCIJDIOFEC_OFFSET UNITYSDK_OFFSET(0x17859690)
#define HMGKNAKEHKO_MMMPBKJBBCK_OFFSET UNITYSDK_OFFSET(0x17859860)
#define HMGKNAKEHKO_IODNKAMHCMA_OFFSET UNITYSDK_OFFSET(0x17858E20)
#define HMGKNAKEHKO_LJFEHKLPKJA_OFFSET UNITYSDK_OFFSET(0x1785A0B0)
#define HMGKNAKEHKO_HLIBJCBCLLJ_OFFSET UNITYSDK_OFFSET(0x1785A1E0)
#define HMGKNAKEHKO_CLPBEDKHGKG_OFFSET UNITYSDK_OFFSET(0x1785A440)
#define HMGKNAKEHKO_COPPLGAFOKI_OFFSET UNITYSDK_OFFSET(0x1785B8B0)
#define HMGKNAKEHKO_LABODAMKALC_OFFSET UNITYSDK_OFFSET(0x1785ABD0)
#define HMGKNAKEHKO_LBCACKLNMHP_OFFSET UNITYSDK_OFFSET(0x1785BF80)
#define HMGKNAKEHKO_EECLPFKGGDE_OFFSET UNITYSDK_OFFSET(0x178599E0)
#define HMGKNAKEHKO_IILBPDHMHHK_OFFSET UNITYSDK_OFFSET(0x1785AF80)
#define HMGKNAKEHKO_OKECDBKGFJH_OFFSET UNITYSDK_OFFSET(0x1785C1D0)

namespace offsets {
struct HMGKNAKEHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56229u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FONENOEEOBG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17857CC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17857CF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OHPOKECFHDK = 0x17857FA0u;
    static constexpr ::std::uintptr_t kRva_BJCIJDIOFEC = 0x17859690u;
    static constexpr ::std::uintptr_t kRva_MMMPBKJBBCK = 0x17859860u;
    static constexpr ::std::uintptr_t kRva_IODNKAMHCMA = 0x17858E20u;
    static constexpr ::std::uintptr_t kRva_LJFEHKLPKJA = 0x1785A0B0u;
    static constexpr ::std::uintptr_t kRva_HLIBJCBCLLJ = 0x1785A1E0u;
    static constexpr ::std::uintptr_t kRva_CLPBEDKHGKG = 0x1785A440u;
    static constexpr ::std::uintptr_t kRva_COPPLGAFOKI = 0x1785B8B0u;
    static constexpr ::std::uintptr_t kRva_LABODAMKALC = 0x1785ABD0u;
    static constexpr ::std::uintptr_t kRva_LBCACKLNMHP = 0x1785BF80u;
    static constexpr ::std::uintptr_t kRva_EECLPFKGGDE = 0x178599E0u;
    static constexpr ::std::uintptr_t kRva_IILBPDHMHHK = 0x1785AF80u;
    static constexpr ::std::uintptr_t kRva_OKECDBKGFJH = 0x1785C1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGKNAKEHKO_TypeDefinitionIndex = 56229u;
#pragma pack(push, 1)
class HMGKNAKEHKO : public ::Il2CppObject {
public:
    using GINPGFNBLOC = ::HMGKNAKEHKO__GINPGFNBLOC;
    using FJENFAMFFLI = ::HMGKNAKEHKO__FJENFAMFFLI;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* FONENOEEOBG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtSkillSetTargetPos*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17857CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtSkillSetTargetPos* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtSkillSetTargetPos*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17857CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OHPOKECFHDK = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_OHPOKECFHDK { static constexpr ::std::uintptr_t rva = 0x17857FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHPOKECFHDK"; using Fn = Fn_OHPOKECFHDK; };
    ::System::Void OHPOKECFHDK(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_OHPOKECFHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_OHPOKECFHDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJCIJDIOFEC = ::RPG::MVector3 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_BJCIJDIOFEC { static constexpr ::std::uintptr_t rva = 0x17859690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJCIJDIOFEC"; using Fn = Fn_BJCIJDIOFEC; };
    ::RPG::MVector3 BJCIJDIOFEC(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_BJCIJDIOFEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_BJCIJDIOFEC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMMPBKJBBCK = ::System::Single (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_MMMPBKJBBCK { static constexpr ::std::uintptr_t rva = 0x17859860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMPBKJBBCK"; using Fn = Fn_MMMPBKJBBCK; };
    ::System::Single MMMPBKJBBCK(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_MMMPBKJBBCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_MMMPBKJBBCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IODNKAMHCMA = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_IODNKAMHCMA { static constexpr ::std::uintptr_t rva = 0x17858E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IODNKAMHCMA"; using Fn = Fn_IODNKAMHCMA; };
    ::System::Void IODNKAMHCMA(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_IODNKAMHCMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_IODNKAMHCMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJFEHKLPKJA = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_LJFEHKLPKJA { static constexpr ::std::uintptr_t rva = 0x1785A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFEHKLPKJA"; using Fn = Fn_LJFEHKLPKJA; };
    ::System::Void LJFEHKLPKJA(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::MVector3 a2, ::RPG::MQuaternion a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_LJFEHKLPKJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_LJFEHKLPKJA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HLIBJCBCLLJ = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_HLIBJCBCLLJ { static constexpr ::std::uintptr_t rva = 0x1785A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLIBJCBCLLJ"; using Fn = Fn_HLIBJCBCLLJ; };
    ::System::Void HLIBJCBCLLJ(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::MVector3 a3, ::RPG::MQuaternion a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_HLIBJCBCLLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntity*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_HLIBJCBCLLJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CLPBEDKHGKG = ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* (*)(void*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*);
    struct Hook_CLPBEDKHGKG { static constexpr ::std::uintptr_t rva = 0x1785A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPBEDKHGKG"; using Fn = Fn_CLPBEDKHGKG; };
    ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* CLPBEDKHGKG(::RPG::MVector3 a1, ::RPG::MQuaternion a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_CLPBEDKHGKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* (*)(void*, ::RPG::MVector3, ::RPG::MQuaternion, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_CLPBEDKHGKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_COPPLGAFOKI = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, const ::MethodInfo*);
    struct Hook_COPPLGAFOKI { static constexpr ::std::uintptr_t rva = 0x1785B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COPPLGAFOKI"; using Fn = Fn_COPPLGAFOKI; };
    ::System::Void COPPLGAFOKI(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_COPPLGAFOKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_COPPLGAFOKI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LABODAMKALC = ::System::Void (*)(void*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LABODAMKALC { static constexpr ::std::uintptr_t rva = 0x1785ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LABODAMKALC"; using Fn = Fn_LABODAMKALC; };
    ::System::Void LABODAMKALC(::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_LABODAMKALC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_LABODAMKALC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBCACKLNMHP = ::System::Void (*)(void*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LBCACKLNMHP { static constexpr ::std::uintptr_t rva = 0x1785BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBCACKLNMHP"; using Fn = Fn_LBCACKLNMHP; };
    ::System::Void LBCACKLNMHP(::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_LBCACKLNMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_LBCACKLNMHP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_EECLPFKGGDE = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_EECLPFKGGDE { static constexpr ::std::uintptr_t rva = 0x178599E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EECLPFKGGDE"; using Fn = Fn_EECLPFKGGDE; };
    ::System::Void EECLPFKGGDE(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_EECLPFKGGDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_EECLPFKGGDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IILBPDHMHHK = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_IILBPDHMHHK { static constexpr ::std::uintptr_t rva = 0x1785AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILBPDHMHHK"; using Fn = Fn_IILBPDHMHHK; };
    ::System::Void IILBPDHMHHK(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_IILBPDHMHHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::HMGKNAKEHKO__GINPGFNBLOC>*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_IILBPDHMHHK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OKECDBKGFJH = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::HMGKNAKEHKO__GINPGFNBLOC, ::HMGKNAKEHKO__GINPGFNBLOC, ::System::Single, const ::MethodInfo*);
    struct Hook_OKECDBKGFJH { static constexpr ::std::uintptr_t rva = 0x1785C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKECDBKGFJH"; using Fn = Fn_OKECDBKGFJH; };
    ::RPG::MVector3 OKECDBKGFJH(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::HMGKNAKEHKO__GINPGFNBLOC a3, ::HMGKNAKEHKO__GINPGFNBLOC a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMGKNAKEHKO_OKECDBKGFJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::HMGKNAKEHKO__GINPGFNBLOC, ::HMGKNAKEHKO__GINPGFNBLOC, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMGKNAKEHKO_OKECDBKGFJH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGKNAKEHKO) == 0x30, "HMGKNAKEHKO size mismatch");
static_assert(offsetof(HMGKNAKEHKO, FONENOEEOBG) == 0x28, "HMGKNAKEHKO.FONENOEEOBG offset mismatch");
UNITYSDK_DIAG_POP
