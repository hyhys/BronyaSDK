#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GIHHAHEAIHD_CTOR_OFFSET UNITYSDK_OFFSET(0x174CC440)
#define GIHHAHEAIHD_ONBIND_OFFSET UNITYSDK_OFFSET(0x174CACD0)
#define GIHHAHEAIHD_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x174CAD10)
#define GIHHAHEAIHD_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x174CADA0)
#define GIHHAHEAIHD_DFGLPGCNBKC_OFFSET UNITYSDK_OFFSET(0x174CAF70)
#define GIHHAHEAIHD_CFPPPIMJMFH_OFFSET UNITYSDK_OFFSET(0x174CBAC0)
#define GIHHAHEAIHD_EJPHKAJJCOG_OFFSET UNITYSDK_OFFSET(0x174CBEF0)
#define GIHHAHEAIHD_HAGJAPDDPBC_OFFSET UNITYSDK_OFFSET(0x174CBF90)
#define GIHHAHEAIHD_EAAJKKOGGEE_OFFSET UNITYSDK_OFFSET(0x174CC160)
#define GIHHAHEAIHD_MBFBIBPKMFO_OFFSET UNITYSDK_OFFSET(0x174CC1B0)
#define GIHHAHEAIHD_MBFBIBPKMFO_OFFSET_2 UNITYSDK_OFFSET(0x174CB600)
#define GIHHAHEAIHD_PLPGKAKPEED_OFFSET UNITYSDK_OFFSET(0x174CB4B0)

namespace offsets {
struct GIHHAHEAIHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75489u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174CC440u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x174CACD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x174CAD10u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x174CADA0u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_DFGLPGCNBKC = 0x174CAF70u;
    static constexpr ::std::uintptr_t kRva_CFPPPIMJMFH = 0x174CBAC0u;
    static constexpr ::std::uintptr_t kRva_EJPHKAJJCOG = 0x174CBEF0u;
    static constexpr ::std::uintptr_t kRva_HAGJAPDDPBC = 0x174CBF90u;
    static constexpr ::std::uintptr_t kRva_EAAJKKOGGEE = 0x174CC160u;
    static constexpr ::std::uintptr_t kRva_MBFBIBPKMFO = 0x174CC1B0u;
    static constexpr ::std::uintptr_t kRva_MBFBIBPKMFO_2 = 0x174CB600u;
    static constexpr ::std::uintptr_t kRva_PLPGKAKPEED = 0x174CB4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIHHAHEAIHD_TypeDefinitionIndex = 75489u;
#pragma pack(push, 1)
class GIHHAHEAIHD : public ::FMPCODLIOLG {
public:
    using KKHLGBALILJ = ::GIHHAHEAIHD__KKHLGBALILJ;
    using u_u_c_u_DisplayClass5_0 = ::GIHHAHEAIHD__u_u_c_u_DisplayClass5_0;
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174CC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x174CACD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x174CAD10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x174CADA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DFGLPGCNBKC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DFGLPGCNBKC { static constexpr ::std::uintptr_t rva = 0x174CAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFGLPGCNBKC"; using Fn = Fn_DFGLPGCNBKC; };
    ::System::Void DFGLPGCNBKC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_DFGLPGCNBKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_DFGLPGCNBKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFPPPIMJMFH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFPPPIMJMFH { static constexpr ::std::uintptr_t rva = 0x174CBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPPPIMJMFH"; using Fn = Fn_CFPPPIMJMFH; };
    ::System::Void CFPPPIMJMFH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_CFPPPIMJMFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_CFPPPIMJMFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJPHKAJJCOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJPHKAJJCOG { static constexpr ::std::uintptr_t rva = 0x174CBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPHKAJJCOG"; using Fn = Fn_EJPHKAJJCOG; };
    ::System::Void EJPHKAJJCOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_EJPHKAJJCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_EJPHKAJJCOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAGJAPDDPBC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HAGJAPDDPBC { static constexpr ::std::uintptr_t rva = 0x174CBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGJAPDDPBC"; using Fn = Fn_HAGJAPDDPBC; };
    ::System::Void HAGJAPDDPBC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_HAGJAPDDPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_HAGJAPDDPBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAAJKKOGGEE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EAAJKKOGGEE { static constexpr ::std::uintptr_t rva = 0x174CC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAAJKKOGGEE"; using Fn = Fn_EAAJKKOGGEE; };
    ::System::String* EAAJKKOGGEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_EAAJKKOGGEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_EAAJKKOGGEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBFBIBPKMFO = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBFBIBPKMFO { static constexpr ::std::uintptr_t rva = 0x174CC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFBIBPKMFO"; using Fn = Fn_MBFBIBPKMFO; };
    ::System::Void MBFBIBPKMFO(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_MBFBIBPKMFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_MBFBIBPKMFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBFBIBPKMFO_2 = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*);
    struct Hook_MBFBIBPKMFO_2 { static constexpr ::std::uintptr_t rva = 0x174CB600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFBIBPKMFO"; using Fn = Fn_MBFBIBPKMFO_2; };
    ::System::Void MBFBIBPKMFO_2(::RPG::GameCore::AvatarRowData* a1, ::RPG::GameCore::ICharacterSkillRowData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_MBFBIBPKMFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRowData*, ::RPG::GameCore::ICharacterSkillRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_MBFBIBPKMFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PLPGKAKPEED = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AvatarDataComponent**, const ::MethodInfo*);
    struct Hook_PLPGKAKPEED { static constexpr ::std::uintptr_t rva = 0x174CB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLPGKAKPEED"; using Fn = Fn_PLPGKAKPEED; };
    ::System::Boolean PLPGKAKPEED(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AvatarDataComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHHAHEAIHD_PLPGKAKPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AvatarDataComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHHAHEAIHD_PLPGKAKPEED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIHHAHEAIHD) == 0x70, "GIHHAHEAIHD size mismatch");
static_assert(offsetof(GIHHAHEAIHD, IFKCCHIFMOC) == 0x68, "GIHHAHEAIHD.IFKCCHIFMOC offset mismatch");
UNITYSDK_DIAG_POP
