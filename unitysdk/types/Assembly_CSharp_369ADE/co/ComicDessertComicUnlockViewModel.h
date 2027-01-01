#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIJLBJIKKNJ.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE3C910)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_COMICIMGPATH_OFFSET UNITYSDK_OFFSET(0xDE3C9E0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_COMICIMGPATH_OFFSET UNITYSDK_OFFSET(0xDE3C9F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_BUBBLES_OFFSET UNITYSDK_OFFSET(0xDE3CA00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_BUBBLES_OFFSET UNITYSDK_OFFSET(0xDE3CA10)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDE3CA20)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertComicUnlockViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78352u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComicImgPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Bubbles_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CloseRequested = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE3C910u;
    static constexpr ::std::uintptr_t kRva_get_ComicImgPath = 0xDE3C9E0u;
    static constexpr ::std::uintptr_t kRva_set_ComicImgPath = 0xDE3C9F0u;
    static constexpr ::std::uintptr_t kRva_get_Bubbles = 0xDE3CA00u;
    static constexpr ::std::uintptr_t kRva_set_Bubbles = 0xDE3CA10u;
    static constexpr ::std::uintptr_t kRva_RequestClose = 0xDE3CA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertComicUnlockViewModel_TypeDefinitionIndex = 78352u;
#pragma pack(push, 1)
class ComicDessertComicUnlockViewModel : public ::Il2CppObject {
public:
    ::System::String* m_ComicImgPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Bubbles_k_u_BackingField; // 0x18
    ::System::Action* m_CloseRequested; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OIJLBJIKKNJ, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE3C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OIJLBJIKKNJ a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJLBJIKKNJ, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ComicImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicImgPath { static constexpr ::std::uintptr_t rva = 0xDE3C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicImgPath"; using Fn = Fn_get_ComicImgPath; };
    ::System::String* get_ComicImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_COMICIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_COMICIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComicImgPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ComicImgPath { static constexpr ::std::uintptr_t rva = 0xDE3C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComicImgPath"; using Fn = Fn_set_ComicImgPath; };
    ::System::Void set_ComicImgPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_COMICIMGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_COMICIMGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bubbles = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bubbles { static constexpr ::std::uintptr_t rva = 0xDE3CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bubbles"; using Fn = Fn_get_Bubbles; };
    ::Il2CppObject* get_Bubbles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_BUBBLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_GET_BUBBLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Bubbles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Bubbles { static constexpr ::std::uintptr_t rva = 0xDE3CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Bubbles"; using Fn = Fn_set_Bubbles; };
    ::System::Void set_Bubbles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_BUBBLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_SET_BUBBLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestClose { static constexpr ::std::uintptr_t rva = 0xDE3CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestClose"; using Fn = Fn_RequestClose; };
    ::System::Void RequestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCOMICUNLOCKVIEWMODEL_REQUESTCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertComicUnlockViewModel) == 0x28, "ComicDessertComicUnlockViewModel size mismatch");
static_assert(offsetof(ComicDessertComicUnlockViewModel, m_ComicImgPath_k_u_BackingField) == 0x10, "ComicDessertComicUnlockViewModel.m_ComicImgPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertComicUnlockViewModel, m_Bubbles_k_u_BackingField) == 0x18, "ComicDessertComicUnlockViewModel.m_Bubbles_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertComicUnlockViewModel, m_CloseRequested) == 0x20, "ComicDessertComicUnlockViewModel.m_CloseRequested offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
