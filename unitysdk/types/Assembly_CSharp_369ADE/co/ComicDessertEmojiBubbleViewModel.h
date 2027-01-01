#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertCustomerBubbleViewModelBase.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE838CA0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE83EE80)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE83EE90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE838C50)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xE83EEA0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertEmojiBubbleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81698u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE838CA0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE83EE80u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE83EE90u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE838C50u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointName = 0xE83EEA0u;
    static constexpr int kSlot_get_AttachPointName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertEmojiBubbleViewModel_TypeDefinitionIndex = 81698u;
#pragma pack(push, 1)
class ComicDessertEmojiBubbleViewModel : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertCustomerBubbleViewModelBase {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE838CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE83EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE83EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE838C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Int32 Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_SHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointName { static constexpr ::std::uintptr_t rva = 0xE83EEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttachPointName"; using Fn = Fn_get_AttachPointName; };
    ::System::String* get_AttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOJIBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AttachPointName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertEmojiBubbleViewModel) == 0x40, "ComicDessertEmojiBubbleViewModel size mismatch");
static_assert(offsetof(ComicDessertEmojiBubbleViewModel, m_IconPath_k_u_BackingField) == 0x38, "ComicDessertEmojiBubbleViewModel.m_IconPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
