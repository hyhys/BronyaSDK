#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3E820)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDE3E840)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_ISGREEDYLEVEL_OFFSET UNITYSDK_OFFSET(0xDE3E850)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_DATETEXT_OFFSET UNITYSDK_OFFSET(0xDE3E860)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASNEWCOMIC_OFFSET UNITYSDK_OFFSET(0xDE3E870)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASFORUM_OFFSET UNITYSDK_OFFSET(0xDE3E880)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertDateItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78355u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DateText_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasNewComic_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_HasForum_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_IsGreedyLevel_k_u_BackingField = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3E820u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDE3E840u;
    static constexpr ::std::uintptr_t kRva_get_IsGreedyLevel = 0xDE3E850u;
    static constexpr ::std::uintptr_t kRva_get_DateText = 0xDE3E860u;
    static constexpr ::std::uintptr_t kRva_get_HasNewComic = 0xDE3E870u;
    static constexpr ::std::uintptr_t kRva_get_HasForum = 0xDE3E880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDateItemViewModel_TypeDefinitionIndex = 78355u;
#pragma pack(push, 1)
class ComicDessertDateItemViewModel : public ::Il2CppObject {
public:
    ::System::String* m_State_k_u_BackingField; // 0x10
    ::System::String* m_DateText_k_u_BackingField; // 0x18
    ::System::Boolean m_HasNewComic_k_u_BackingField; // 0x20
    ::System::Boolean m_HasForum_k_u_BackingField; // 0x21
    ::System::Boolean m_IsGreedyLevel_k_u_BackingField; // 0x22
    ::std::uint8_t _tail_pad_0x23[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Boolean a2, ::System::String* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_State = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDE3E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::System::String* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGreedyLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGreedyLevel { static constexpr ::std::uintptr_t rva = 0xDE3E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGreedyLevel"; using Fn = Fn_get_IsGreedyLevel; };
    ::System::Boolean get_IsGreedyLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_ISGREEDYLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_ISGREEDYLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateText { static constexpr ::std::uintptr_t rva = 0xDE3E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateText"; using Fn = Fn_get_DateText; };
    ::System::String* get_DateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_DATETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_DATETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNewComic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNewComic { static constexpr ::std::uintptr_t rva = 0xDE3E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNewComic"; using Fn = Fn_get_HasNewComic; };
    ::System::Boolean get_HasNewComic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASNEWCOMIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASNEWCOMIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasForum = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasForum { static constexpr ::std::uintptr_t rva = 0xDE3E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasForum"; using Fn = Fn_get_HasForum; };
    ::System::Boolean get_HasForum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASFORUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTDATEITEMVIEWMODEL_GET_HASFORUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDateItemViewModel) == 0x28, "ComicDessertDateItemViewModel size mismatch");
static_assert(offsetof(ComicDessertDateItemViewModel, m_State_k_u_BackingField) == 0x10, "ComicDessertDateItemViewModel.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateItemViewModel, m_DateText_k_u_BackingField) == 0x18, "ComicDessertDateItemViewModel.m_DateText_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateItemViewModel, m_HasNewComic_k_u_BackingField) == 0x20, "ComicDessertDateItemViewModel.m_HasNewComic_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateItemViewModel, m_HasForum_k_u_BackingField) == 0x21, "ComicDessertDateItemViewModel.m_HasForum_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertDateItemViewModel, m_IsGreedyLevel_k_u_BackingField) == 0x22, "ComicDessertDateItemViewModel.m_IsGreedyLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
