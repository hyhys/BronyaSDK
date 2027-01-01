#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23EAD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_PATH_OFFSET UNITYSDK_OFFSET(0xE23EB00)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_PATH_OFFSET UNITYSDK_OFFSET(0xE23EB10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_TEXT_OFFSET UNITYSDK_OFFSET(0xE23EB20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_TEXT_OFFSET UNITYSDK_OFFSET(0xE23EB30)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinSpecialMarkTextNodeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Path_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Text_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23EAD0u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0xE23EB00u;
    static constexpr ::std::uintptr_t kRva_set_Path = 0xE23EB10u;
    static constexpr ::std::uintptr_t kRva_get_Text = 0xE23EB20u;
    static constexpr ::std::uintptr_t kRva_set_Text = 0xE23EB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinSpecialMarkTextNodeViewModel_TypeDefinitionIndex = 85579u;
#pragma pack(push, 1)
class FateRinSpecialMarkTextNodeViewModel : public ::Il2CppObject {
public:
    ::System::String* m_Path_k_u_BackingField; // 0x10
    ::System::String* m_Text_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NGALEEPIHJP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NGALEEPIHJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGALEEPIHJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0xE23EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Path { static constexpr ::std::uintptr_t rva = 0xE23EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Path"; using Fn = Fn_set_Path; };
    ::System::Void set_Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Text { static constexpr ::std::uintptr_t rva = 0xE23EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Text"; using Fn = Fn_get_Text; };
    ::System::String* get_Text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Text { static constexpr ::std::uintptr_t rva = 0xE23EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Text"; using Fn = Fn_set_Text; };
    ::System::Void set_Text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINSPECIALMARKTEXTNODEVIEWMODEL_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinSpecialMarkTextNodeViewModel) == 0x20, "FateRinSpecialMarkTextNodeViewModel size mismatch");
static_assert(offsetof(FateRinSpecialMarkTextNodeViewModel, m_Path_k_u_BackingField) == 0x10, "FateRinSpecialMarkTextNodeViewModel.m_Path_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinSpecialMarkTextNodeViewModel, m_Text_k_u_BackingField) == 0x18, "FateRinSpecialMarkTextNodeViewModel.m_Text_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
