#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DishCategoryKind.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE8449D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_KIND_OFFSET UNITYSDK_OFFSET(0xE844970)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_DISHIDS_OFFSET UNITYSDK_OFFSET(0xE844980)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_ICONPATHS_OFFSET UNITYSDK_OFFSET(0xE844990)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_SERVEDFLAGS_OFFSET UNITYSDK_OFFSET(0xE8449A0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_BUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xE8449B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_SET_BUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xE8449C0)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertOrderDishCategoryViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DishIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ServedFlags_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPaths_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Kind_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BubbleWidth_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8449D0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xE844970u;
    static constexpr ::std::uintptr_t kRva_get_DishIDs = 0xE844980u;
    static constexpr ::std::uintptr_t kRva_get_IconPaths = 0xE844990u;
    static constexpr ::std::uintptr_t kRva_get_ServedFlags = 0xE8449A0u;
    static constexpr ::std::uintptr_t kRva_get_BubbleWidth = 0xE8449B0u;
    static constexpr ::std::uintptr_t kRva_set_BubbleWidth = 0xE8449C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertOrderDishCategoryViewModel_TypeDefinitionIndex = 81711u;
#pragma pack(push, 1)
class ComicDessertOrderDishCategoryViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_DishIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::System::Boolean>* m_ServedFlags_k_u_BackingField; // 0x18
    ::Il2CppList<::System::String*>* m_IconPaths_k_u_BackingField; // 0x20
    ::RPG::Client::LittleGame::ComicDessert::DishCategoryKind m_Kind_k_u_BackingField; // 0x28
    ::System::Int32 m_BubbleWidth_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::DishCategoryKind, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8449D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::ComicDessert::DishCategoryKind a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::DishCategoryKind, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Kind = ::RPG::Client::LittleGame::ComicDessert::DishCategoryKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xE844970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPG::Client::LittleGame::ComicDessert::DishCategoryKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::DishCategoryKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishIDs { static constexpr ::std::uintptr_t rva = 0xE844980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishIDs"; using Fn = Fn_get_DishIDs; };
    ::Il2CppList<::System::UInt32>* get_DishIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_DISHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_DISHIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPaths = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPaths { static constexpr ::std::uintptr_t rva = 0xE844990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPaths"; using Fn = Fn_get_IconPaths; };
    ::Il2CppList<::System::String*>* get_IconPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_ICONPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_ICONPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServedFlags = ::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServedFlags { static constexpr ::std::uintptr_t rva = 0xE8449A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServedFlags"; using Fn = Fn_get_ServedFlags; };
    ::Il2CppList<::System::Boolean>* get_ServedFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_SERVEDFLAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_SERVEDFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BubbleWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BubbleWidth { static constexpr ::std::uintptr_t rva = 0xE8449B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BubbleWidth"; using Fn = Fn_get_BubbleWidth; };
    ::System::Int32 get_BubbleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_BUBBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_GET_BUBBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BubbleWidth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BubbleWidth { static constexpr ::std::uintptr_t rva = 0xE8449C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BubbleWidth"; using Fn = Fn_set_BubbleWidth; };
    ::System::Void set_BubbleWidth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_SET_BUBBLEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTORDERDISHCATEGORYVIEWMODEL_SET_BUBBLEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertOrderDishCategoryViewModel) == 0x30, "ComicDessertOrderDishCategoryViewModel size mismatch");
static_assert(offsetof(ComicDessertOrderDishCategoryViewModel, m_DishIDs_k_u_BackingField) == 0x10, "ComicDessertOrderDishCategoryViewModel.m_DishIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertOrderDishCategoryViewModel, m_ServedFlags_k_u_BackingField) == 0x18, "ComicDessertOrderDishCategoryViewModel.m_ServedFlags_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertOrderDishCategoryViewModel, m_IconPaths_k_u_BackingField) == 0x20, "ComicDessertOrderDishCategoryViewModel.m_IconPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertOrderDishCategoryViewModel, m_Kind_k_u_BackingField) == 0x28, "ComicDessertOrderDishCategoryViewModel.m_Kind_k_u_BackingField offset mismatch");
static_assert(offsetof(ComicDessertOrderDishCategoryViewModel, m_BubbleWidth_k_u_BackingField) == 0x2C, "ComicDessertOrderDishCategoryViewModel.m_BubbleWidth_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
