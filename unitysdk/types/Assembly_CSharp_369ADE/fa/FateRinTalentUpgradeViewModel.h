#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE278430)
#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE2784B0)
#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_GET_TALENT_OFFSET UNITYSDK_OFFSET(0xE2788A0)
#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_SET_TALENT_OFFSET UNITYSDK_OFFSET(0xE2788B0)

namespace RPG::Client::FateRin::Talent {
namespace offsets {
struct FateRinTalentUpgradeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85433u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Service = 0x20u;
    static constexpr ::std::size_t kField_m_Talent_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE278430u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE2784B0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_get_Talent = 0xE2788A0u;
    static constexpr ::std::uintptr_t kRva_set_Talent = 0xE2788B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinTalentUpgradeViewModel_TypeDefinitionIndex = 85433u;
#pragma pack(push, 1)
class FateRinTalentUpgradeViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::AFBIFEGDJMM* m_Service; // 0x20
    ::RPG::Client::FateRin::Talent::FateRinTalentViewModel* m_Talent_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFBIFEGDJMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE278430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFBIFEGDJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFBIFEGDJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE2784B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Talent = ::RPG::Client::FateRin::Talent::FateRinTalentViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talent { static constexpr ::std::uintptr_t rva = 0xE2788A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talent"; using Fn = Fn_get_Talent; };
    ::RPG::Client::FateRin::Talent::FateRinTalentViewModel* get_Talent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_GET_TALENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Talent::FateRinTalentViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_GET_TALENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Talent = ::System::Void (*)(void*, ::RPG::Client::FateRin::Talent::FateRinTalentViewModel*, const ::MethodInfo*);
    struct Hook_set_Talent { static constexpr ::std::uintptr_t rva = 0xE2788B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Talent"; using Fn = Fn_set_Talent; };
    ::System::Void set_Talent(::RPG::Client::FateRin::Talent::FateRinTalentViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_SET_TALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Talent::FateRinTalentViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTUPGRADEVIEWMODEL_SET_TALENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinTalentUpgradeViewModel) == 0x30, "FateRinTalentUpgradeViewModel size mismatch");
static_assert(offsetof(FateRinTalentUpgradeViewModel, m_Service) == 0x20, "FateRinTalentUpgradeViewModel.m_Service offset mismatch");
static_assert(offsetof(FateRinTalentUpgradeViewModel, m_Talent_k_u_BackingField) == 0x28, "FateRinTalentUpgradeViewModel.m_Talent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Talent
