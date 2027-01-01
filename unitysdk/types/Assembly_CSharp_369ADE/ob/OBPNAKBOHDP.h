#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OBPNAKBOHDP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE70620)
#define OBPNAKBOHDP_CCTOR_OFFSET UNITYSDK_OFFSET(0xCE706A0)
#define OBPNAKBOHDP_OBHPFBFHEJI_OFFSET UNITYSDK_OFFSET(0xCE6FA00)
#define OBPNAKBOHDP_FNOGLOMKMEI_OFFSET UNITYSDK_OFFSET(0xCE6FE40)
#define OBPNAKBOHDP_JIPBBMPODME_OFFSET UNITYSDK_OFFSET(0xCE6FD70)
#define OBPNAKBOHDP_JIPBBMPODME_OFFSET_2 UNITYSDK_OFFSET(0xCE70590)
#define OBPNAKBOHDP_IECAPCJPFND_OFFSET UNITYSDK_OFFSET(0xCE70400)
#define OBPNAKBOHDP_PLLPHNAFIBC_OFFSET UNITYSDK_OFFSET(0xCE70220)
#define OBPNAKBOHDP_NMOAEMBFGBD_OFFSET UNITYSDK_OFFSET(0xCE6FED0)
#define OBPNAKBOHDP_ILLKFEJAEFD_OFFSET UNITYSDK_OFFSET(0xCE6FF80)
#define OBPNAKBOHDP_GGCFIOKNNGN_OFFSET UNITYSDK_OFFSET(0xCE70090)
#define OBPNAKBOHDP_EMDNMNCDCAH_OFFSET UNITYSDK_OFFSET(0xCE6FCC0)

namespace offsets {
struct OBPNAKBOHDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75185u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFGECJDNLBL = 0x10u;
    static constexpr ::std::uint32_t kStatic_HPLCEADCOMD = 0x52F70u;
    static constexpr ::std::uint32_t kStatic_LOFNDIPFOCC = 0x52F78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE70620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCE706A0u;
    static constexpr ::std::uintptr_t kRva_OBHPFBFHEJI = 0xCE6FA00u;
    static constexpr ::std::uintptr_t kRva_FNOGLOMKMEI = 0xCE6FE40u;
    static constexpr ::std::uintptr_t kRva_JIPBBMPODME = 0xCE6FD70u;
    static constexpr ::std::uintptr_t kRva_JIPBBMPODME_2 = 0xCE70590u;
    static constexpr ::std::uintptr_t kRva_IECAPCJPFND = 0xCE70400u;
    static constexpr ::std::uintptr_t kRva_PLLPHNAFIBC = 0xCE70220u;
    static constexpr ::std::uintptr_t kRva_NMOAEMBFGBD = 0xCE6FED0u;
    static constexpr ::std::uintptr_t kRva_ILLKFEJAEFD = 0xCE6FF80u;
    static constexpr ::std::uintptr_t kRva_GGCFIOKNNGN = 0xCE70090u;
    static constexpr ::std::uintptr_t kRva_EMDNMNCDCAH = 0xCE6FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBPNAKBOHDP_TypeDefinitionIndex = 75185u;
#pragma pack(push, 1)
class OBPNAKBOHDP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::SkillType, ::RPG::Client::BattleSkillCustomToastParam*>* NFGECJDNLBL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_HPLCEADCOMD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OBPNAKBOHDP_TypeDefinitionIndex, 0x52F70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LOFNDIPFOCC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(OBPNAKBOHDP_TypeDefinitionIndex, 0x52F78u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE70620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCE706A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OBHPFBFHEJI = ::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OBHPFBFHEJI { static constexpr ::std::uintptr_t rva = 0xCE6FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBHPFBFHEJI"; using Fn = Fn_OBHPFBFHEJI; };
    ::System::Void OBHPFBFHEJI(::RPG::GameCore::SkillData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_OBHPFBFHEJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_OBHPFBFHEJI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNOGLOMKMEI = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*);
    struct Hook_FNOGLOMKMEI { static constexpr ::std::uintptr_t rva = 0xCE6FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNOGLOMKMEI"; using Fn = Fn_FNOGLOMKMEI; };
    ::System::Void FNOGLOMKMEI(::Il2CppArray<::RPG::GameCore::SkillType>* a1, ::RPG::GameCore::SkillTextDialogType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_FNOGLOMKMEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_FNOGLOMKMEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JIPBBMPODME = ::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*);
    struct Hook_JIPBBMPODME { static constexpr ::std::uintptr_t rva = 0xCE6FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPBBMPODME"; using Fn = Fn_JIPBBMPODME; };
    static ::System::Void JIPBBMPODME(::RPG::Client::TextID a1, ::System::Boolean a2, ::RPG::Client::BattleSkillCustomToastParam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_JIPBBMPODME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_JIPBBMPODME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JIPBBMPODME_2 = ::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*);
    struct Hook_JIPBBMPODME_2 { static constexpr ::std::uintptr_t rva = 0xCE70590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPBBMPODME"; using Fn = Fn_JIPBBMPODME_2; };
    static ::System::Void JIPBBMPODME_2(::RPG::Client::TextID a1, ::System::Boolean a2, ::RPG::GameCore::SkillTextDialogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_JIPBBMPODME_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_JIPBBMPODME_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IECAPCJPFND = ::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IECAPCJPFND { static constexpr ::std::uintptr_t rva = 0xCE70400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECAPCJPFND"; using Fn = Fn_IECAPCJPFND; };
    static ::System::Void IECAPCJPFND(::RPG::Client::TextID a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_IECAPCJPFND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_IECAPCJPFND_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLLPHNAFIBC = ::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*);
    struct Hook_PLLPHNAFIBC { static constexpr ::std::uintptr_t rva = 0xCE70220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLLPHNAFIBC"; using Fn = Fn_PLLPHNAFIBC; };
    static ::System::Void PLLPHNAFIBC(::RPG::Client::TextID a1, ::System::Boolean a2, ::RPG::Client::BattleSkillCustomToastParam* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_PLLPHNAFIBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TextID, ::System::Boolean, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_PLLPHNAFIBC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NMOAEMBFGBD = ::RPG::Client::BattleSkillCustomToastParam* (*)(::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*);
    struct Hook_NMOAEMBFGBD { static constexpr ::std::uintptr_t rva = 0xCE6FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOAEMBFGBD"; using Fn = Fn_NMOAEMBFGBD; };
    static ::RPG::Client::BattleSkillCustomToastParam* NMOAEMBFGBD(::RPG::GameCore::SkillTextDialogType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_NMOAEMBFGBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillCustomToastParam* (*)(::RPG::GameCore::SkillTextDialogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_NMOAEMBFGBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILLKFEJAEFD = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*);
    struct Hook_ILLKFEJAEFD { static constexpr ::std::uintptr_t rva = 0xCE6FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLKFEJAEFD"; using Fn = Fn_ILLKFEJAEFD; };
    ::System::Void ILLKFEJAEFD(::Il2CppArray<::RPG::GameCore::SkillType>* a1, ::RPG::Client::BattleSkillCustomToastParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_ILLKFEJAEFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, ::RPG::Client::BattleSkillCustomToastParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_ILLKFEJAEFD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GGCFIOKNNGN = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, const ::MethodInfo*);
    struct Hook_GGCFIOKNNGN { static constexpr ::std::uintptr_t rva = 0xCE70090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGCFIOKNNGN"; using Fn = Fn_GGCFIOKNNGN; };
    ::System::Void GGCFIOKNNGN(::Il2CppArray<::RPG::GameCore::SkillType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_GGCFIOKNNGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::SkillType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_GGCFIOKNNGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMDNMNCDCAH = ::RPG::Client::BattleSkillCustomToastParam* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*);
    struct Hook_EMDNMNCDCAH { static constexpr ::std::uintptr_t rva = 0xCE6FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMDNMNCDCAH"; using Fn = Fn_EMDNMNCDCAH; };
    ::RPG::Client::BattleSkillCustomToastParam* EMDNMNCDCAH(::RPG::GameCore::SkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBPNAKBOHDP_EMDNMNCDCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSkillCustomToastParam* (*)(void*, ::RPG::GameCore::SkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBPNAKBOHDP_EMDNMNCDCAH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBPNAKBOHDP) == 0x18, "OBPNAKBOHDP size mismatch");
static_assert(offsetof(OBPNAKBOHDP, NFGECJDNLBL) == 0x10, "OBPNAKBOHDP.NFGECJDNLBL offset mismatch");
UNITYSDK_DIAG_POP
