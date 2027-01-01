#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertCustomerBubbleViewModelBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertTalkBubbleType.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE8391C0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE84A0F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE84A100)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SET_TEXTID_OFFSET UNITYSDK_OFFSET(0xE84A110)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SHOW_OFFSET UNITYSDK_OFFSET(0xE839170)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_RESOLVEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0xE84A060)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertTalkBubbleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81716u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8391C0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE84A0F0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xE84A100u;
    static constexpr ::std::uintptr_t kRva_set_TextID = 0xE84A110u;
    static constexpr ::std::uintptr_t kRva_Show = 0xE839170u;
    static constexpr ::std::uintptr_t kRva_m_ResolveAttachPoint = 0xE84A060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertTalkBubbleViewModel_TypeDefinitionIndex = 81716u;
#pragma pack(push, 1)
class ComicDessertTalkBubbleViewModel : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertCustomerBubbleViewModelBase {
public:
    ::System::String* m_TextID_k_u_BackingField; // 0x38
    ::RPG::GameCore::ComicDessertTalkBubbleType m_Type_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComicDessertTalkBubbleType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8391C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::ComicDessertTalkBubbleType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ComicDessertTalkBubbleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::ComicDessertTalkBubbleType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE84A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::ComicDessertTalkBubbleType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ComicDessertTalkBubbleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xE84A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::System::String* get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TextID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_TextID { static constexpr ::std::uintptr_t rva = 0xE84A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TextID"; using Fn = Fn_set_TextID; };
    ::System::Void set_TextID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SET_TEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SET_TEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xE839170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Int32 Show(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_SHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveAttachPoint = ::System::String* (*)(::RPG::GameCore::ComicDessertTalkBubbleType, const ::MethodInfo*);
    struct Hook_m_ResolveAttachPoint { static constexpr ::std::uintptr_t rva = 0xE84A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveAttachPoint"; using Fn = Fn_m_ResolveAttachPoint; };
    static ::System::String* m_ResolveAttachPoint(::RPG::GameCore::ComicDessertTalkBubbleType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_RESOLVEATTACHPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ComicDessertTalkBubbleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTTALKBUBBLEVIEWMODEL_RESOLVEATTACHPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertTalkBubbleViewModel) == 0x48, "ComicDessertTalkBubbleViewModel size mismatch");
static_assert(offsetof(ComicDessertTalkBubbleViewModel, m_TextID_k_u_BackingField) == 0x38, "ComicDessertTalkBubbleViewModel.m_TextID_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertTalkBubbleViewModel, m_Type_k_u_BackingField) == 0x40, "ComicDessertTalkBubbleViewModel.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
