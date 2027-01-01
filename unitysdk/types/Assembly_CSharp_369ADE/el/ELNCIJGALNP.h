#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define ELNCIJGALNP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F366E0)
#define ELNCIJGALNP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F367E0)
#define ELNCIJGALNP_EFPHPFCKCIH_OFFSET UNITYSDK_OFFSET(0x16F36920)
#define ELNCIJGALNP_CDPLPLCHGJE_OFFSET UNITYSDK_OFFSET(0x16F369B0)
#define ELNCIJGALNP_GET_CLICKCLOSE_OFFSET UNITYSDK_OFFSET(0x16F36A20)
#define ELNCIJGALNP_SET_CLICKCLOSE_OFFSET UNITYSDK_OFFSET(0x16F36A30)
#define ELNCIJGALNP_GET_CLICKBUFF_OFFSET UNITYSDK_OFFSET(0x16F36A40)
#define ELNCIJGALNP_SET_CLICKBUFF_OFFSET UNITYSDK_OFFSET(0x16F36A50)
#define ELNCIJGALNP_ADD_ONREFRESH_OFFSET UNITYSDK_OFFSET(0x16F36A60)
#define ELNCIJGALNP_REMOVE_ONREFRESH_OFFSET UNITYSDK_OFFSET(0x16F36AC0)
#define ELNCIJGALNP_GET_LEADERAVATAR_OFFSET UNITYSDK_OFFSET(0x16F36B20)
#define ELNCIJGALNP_SET_LEADERAVATAR_OFFSET UNITYSDK_OFFSET(0x16F36B30)
#define ELNCIJGALNP_DABLLOOBBGA_OFFSET UNITYSDK_OFFSET(0x16F36B40)
#define ELNCIJGALNP_MOBDJIMPDCF_OFFSET UNITYSDK_OFFSET(0x16F36C40)
#define ELNCIJGALNP_GET_CURRENTBUFF_OFFSET UNITYSDK_OFFSET(0x16F36C90)
#define ELNCIJGALNP_SET_CURRENTBUFF_OFFSET UNITYSDK_OFFSET(0x16F36CA0)
#define ELNCIJGALNP_DDANNDHNEOI_OFFSET UNITYSDK_OFFSET(0x16F36CB0)
#define ELNCIJGALNP_GET_AVATARFEVERDESC_OFFSET UNITYSDK_OFFSET(0x16F36DB0)
#define ELNCIJGALNP_SET_AVATARFEVERDESC_OFFSET UNITYSDK_OFFSET(0x16F36DC0)

namespace offsets {
struct ELNCIJGALNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87635u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarFeverDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentBuff_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LeaderAvatar_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ClickClose_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_NKHCILGCGHE = 0x48u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x50u;
    static constexpr ::std::size_t kField_m_ClickBuff_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_GPALAPHKDIK = 0x60u;
    static constexpr ::std::size_t kField_OnRefresh = 0x68u;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F366E0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F367E0u;
    static constexpr ::std::uintptr_t kRva_EFPHPFCKCIH = 0x16F36920u;
    static constexpr ::std::uintptr_t kRva_CDPLPLCHGJE = 0x16F369B0u;
    static constexpr ::std::uintptr_t kRva_get_ClickClose = 0x16F36A20u;
    static constexpr ::std::uintptr_t kRva_set_ClickClose = 0x16F36A30u;
    static constexpr ::std::uintptr_t kRva_get_ClickBuff = 0x16F36A40u;
    static constexpr ::std::uintptr_t kRva_set_ClickBuff = 0x16F36A50u;
    static constexpr ::std::uintptr_t kRva_add_OnRefresh = 0x16F36A60u;
    static constexpr ::std::uintptr_t kRva_remove_OnRefresh = 0x16F36AC0u;
    static constexpr ::std::uintptr_t kRva_get_LeaderAvatar = 0x16F36B20u;
    static constexpr ::std::uintptr_t kRva_set_LeaderAvatar = 0x16F36B30u;
    static constexpr ::std::uintptr_t kRva_DABLLOOBBGA = 0x16F36B40u;
    static constexpr ::std::uintptr_t kRva_MOBDJIMPDCF = 0x16F36C40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuff = 0x16F36C90u;
    static constexpr ::std::uintptr_t kRva_set_CurrentBuff = 0x16F36CA0u;
    static constexpr ::std::uintptr_t kRva_DDANNDHNEOI = 0x16F36CB0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarFeverDesc = 0x16F36DB0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarFeverDesc = 0x16F36DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELNCIJGALNP_TypeDefinitionIndex = 87635u;
#pragma pack(push, 1)
class ELNCIJGALNP : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::COPMGEHDGNP* LBNAGLIGKIO; // 0x20
    ::System::String* m_AvatarFeverDesc_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* m_CurrentBuff_k_u_BackingField; // 0x30
    ::RPG::AvatarSystem::IAvatar* m_LeaderAvatar_k_u_BackingField; // 0x38
    ::Sofa::Core::SimpleCommand* m_ClickClose_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*>* NKHCILGCGHE; // 0x48
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x50
    ::Il2CppObject* m_ClickBuff_k_u_BackingField; // 0x58
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GPALAPHKDIK; // 0x60
    ::System::Action* OnRefresh; // 0x68
    ::HNJNCGPBEJB* ADJNOFMEIKM; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F366E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F367E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::MNBCPGLOMIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNBCPGLOMIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFPHPFCKCIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFPHPFCKCIH { static constexpr ::std::uintptr_t rva = 0x16F36920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFPHPFCKCIH"; using Fn = Fn_EFPHPFCKCIH; };
    ::System::Void EFPHPFCKCIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_EFPHPFCKCIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_EFPHPFCKCIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDPLPLCHGJE = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*);
    struct Hook_CDPLPLCHGJE { static constexpr ::std::uintptr_t rva = 0x16F369B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDPLPLCHGJE"; using Fn = Fn_CDPLPLCHGJE; };
    ::System::Void CDPLPLCHGJE(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_CDPLPLCHGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_CDPLPLCHGJE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickClose = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickClose { static constexpr ::std::uintptr_t rva = 0x16F36A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickClose"; using Fn = Fn_get_ClickClose; };
    ::Sofa::Core::SimpleCommand* get_ClickClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_GET_CLICKCLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_GET_CLICKCLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickClose = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickClose { static constexpr ::std::uintptr_t rva = 0x16F36A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickClose"; using Fn = Fn_set_ClickClose; };
    ::System::Void set_ClickClose(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_SET_CLICKCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_SET_CLICKCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickBuff = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickBuff { static constexpr ::std::uintptr_t rva = 0x16F36A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickBuff"; using Fn = Fn_get_ClickBuff; };
    ::Il2CppObject* get_ClickBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_GET_CLICKBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_GET_CLICKBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickBuff = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ClickBuff { static constexpr ::std::uintptr_t rva = 0x16F36A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickBuff"; using Fn = Fn_set_ClickBuff; };
    ::System::Void set_ClickBuff(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_SET_CLICKBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_SET_CLICKBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnRefresh = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnRefresh { static constexpr ::std::uintptr_t rva = 0x16F36A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnRefresh"; using Fn = Fn_add_OnRefresh; };
    ::System::Void add_OnRefresh(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_ADD_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_ADD_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnRefresh = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnRefresh { static constexpr ::std::uintptr_t rva = 0x16F36AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnRefresh"; using Fn = Fn_remove_OnRefresh; };
    ::System::Void remove_OnRefresh(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_REMOVE_ONREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_REMOVE_ONREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeaderAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeaderAvatar { static constexpr ::std::uintptr_t rva = 0x16F36B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeaderAvatar"; using Fn = Fn_get_LeaderAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_LeaderAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_GET_LEADERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_GET_LEADERAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeaderAvatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_LeaderAvatar { static constexpr ::std::uintptr_t rva = 0x16F36B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeaderAvatar"; using Fn = Fn_set_LeaderAvatar; };
    ::System::Void set_LeaderAvatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_SET_LEADERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_SET_LEADERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DABLLOOBBGA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DABLLOOBBGA { static constexpr ::std::uintptr_t rva = 0x16F36B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABLLOOBBGA"; using Fn = Fn_DABLLOOBBGA; };
    ::Il2CppObject* DABLLOOBBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_DABLLOOBBGA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_DABLLOOBBGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MOBDJIMPDCF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MOBDJIMPDCF { static constexpr ::std::uintptr_t rva = 0x16F36C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOBDJIMPDCF"; using Fn = Fn_MOBDJIMPDCF; };
    ::System::Boolean MOBDJIMPDCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_MOBDJIMPDCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_MOBDJIMPDCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBuff = ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuff { static constexpr ::std::uintptr_t rva = 0x16F36C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBuff"; using Fn = Fn_get_CurrentBuff; };
    ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* get_CurrentBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_GET_CURRENTBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_GET_CURRENTBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentBuff = ::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*);
    struct Hook_set_CurrentBuff { static constexpr ::std::uintptr_t rva = 0x16F36CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentBuff"; using Fn = Fn_set_CurrentBuff; };
    ::System::Void set_CurrentBuff(::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_SET_CURRENTBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityFinalityBattle::Level::FinalityBattleMazeBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_SET_CURRENTBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDANNDHNEOI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DDANNDHNEOI { static constexpr ::std::uintptr_t rva = 0x16F36CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDANNDHNEOI"; using Fn = Fn_DDANNDHNEOI; };
    ::Il2CppObject* DDANNDHNEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_DDANNDHNEOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_DDANNDHNEOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarFeverDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarFeverDesc { static constexpr ::std::uintptr_t rva = 0x16F36DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarFeverDesc"; using Fn = Fn_get_AvatarFeverDesc; };
    ::System::String* get_AvatarFeverDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_GET_AVATARFEVERDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_GET_AVATARFEVERDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarFeverDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AvatarFeverDesc { static constexpr ::std::uintptr_t rva = 0x16F36DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarFeverDesc"; using Fn = Fn_set_AvatarFeverDesc; };
    ::System::Void set_AvatarFeverDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELNCIJGALNP_SET_AVATARFEVERDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELNCIJGALNP_SET_AVATARFEVERDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELNCIJGALNP) == 0x78, "ELNCIJGALNP size mismatch");
static_assert(offsetof(ELNCIJGALNP, LBNAGLIGKIO) == 0x20, "ELNCIJGALNP.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(ELNCIJGALNP, m_AvatarFeverDesc_k_u_BackingField) == 0x28, "ELNCIJGALNP.m_AvatarFeverDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(ELNCIJGALNP, m_CurrentBuff_k_u_BackingField) == 0x30, "ELNCIJGALNP.m_CurrentBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(ELNCIJGALNP, m_LeaderAvatar_k_u_BackingField) == 0x38, "ELNCIJGALNP.m_LeaderAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(ELNCIJGALNP, m_ClickClose_k_u_BackingField) == 0x40, "ELNCIJGALNP.m_ClickClose_k_u_BackingField offset mismatch");
static_assert(offsetof(ELNCIJGALNP, NKHCILGCGHE) == 0x48, "ELNCIJGALNP.NKHCILGCGHE offset mismatch");
static_assert(offsetof(ELNCIJGALNP, GJALMBBNNOF) == 0x50, "ELNCIJGALNP.GJALMBBNNOF offset mismatch");
static_assert(offsetof(ELNCIJGALNP, m_ClickBuff_k_u_BackingField) == 0x58, "ELNCIJGALNP.m_ClickBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(ELNCIJGALNP, GPALAPHKDIK) == 0x60, "ELNCIJGALNP.GPALAPHKDIK offset mismatch");
static_assert(offsetof(ELNCIJGALNP, OnRefresh) == 0x68, "ELNCIJGALNP.OnRefresh offset mismatch");
static_assert(offsetof(ELNCIJGALNP, ADJNOFMEIKM) == 0x70, "ELNCIJGALNP.ADJNOFMEIKM offset mismatch");
UNITYSDK_DIAG_POP
