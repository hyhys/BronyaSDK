#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2789F0)
#define RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_GET_TALENTS_OFFSET UNITYSDK_OFFSET(0xE278CB0)

namespace RPG::Client::FateRin::Talent {
namespace offsets {
struct FateRinTalentViewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85435u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Talents = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2789F0u;
    static constexpr ::std::uintptr_t kRva_get_Talents = 0xE278CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinTalentViewViewModel_TypeDefinitionIndex = 85435u;
#pragma pack(push, 1)
class FateRinTalentViewViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::FateRin::Talent::FateRinTalentViewModel*>* m_Talents; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFBIFEGDJMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2789F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFBIFEGDJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFBIFEGDJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Talents = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Talents { static constexpr ::std::uintptr_t rva = 0xE278CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Talents"; using Fn = Fn_get_Talents; };
    ::Il2CppObject* get_Talents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_GET_TALENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_TALENT_FATERINTALENTVIEWVIEWMODEL_GET_TALENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinTalentViewViewModel) == 0x28, "FateRinTalentViewViewModel size mismatch");
static_assert(offsetof(FateRinTalentViewViewModel, m_Talents) == 0x20, "FateRinTalentViewViewModel.m_Talents offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Talent
