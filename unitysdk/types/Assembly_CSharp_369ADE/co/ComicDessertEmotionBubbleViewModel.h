#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertCustomerBubbleViewModelBase.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE839E60)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xE83EF10)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE839E90)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xE83EF20)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertEmotionBubbleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81699u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE839E60u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xE83EF10u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE839E90u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointName = 0xE83EF20u;
    static constexpr int kSlot_get_AttachPointName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertEmotionBubbleViewModel_TypeDefinitionIndex = 81699u;
#pragma pack(push, 1)
class ComicDessertEmotionBubbleViewModel : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertCustomerBubbleViewModelBase {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE839E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xE83EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE839E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Int32 Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_SHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointName { static constexpr ::std::uintptr_t rva = 0xE83EF20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AttachPointName"; using Fn = Fn_get_AttachPointName; };
    ::System::String* get_AttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTEMOTIONBUBBLEVIEWMODEL_GET_ATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AttachPointName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertEmotionBubbleViewModel) == 0x40, "ComicDessertEmotionBubbleViewModel size mismatch");
static_assert(offsetof(ComicDessertEmotionBubbleViewModel, m_PrefabPath_k_u_BackingField) == 0x38, "ComicDessertEmotionBubbleViewModel.m_PrefabPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
