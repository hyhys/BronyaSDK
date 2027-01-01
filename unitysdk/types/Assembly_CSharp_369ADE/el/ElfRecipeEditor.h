#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRECIPEEDITOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE10B590)
#define RPG_CLIENT_ELFRECIPEEDITOR_INIT_OFFSET UNITYSDK_OFFSET(0xE10A480)
#define RPG_CLIENT_ELFRECIPEEDITOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE10A660)
#define RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPELIST_OFFSET UNITYSDK_OFFSET(0xE10A6F0)
#define RPG_CLIENT_ELFRECIPEEDITOR_SYNCRECIPE_OFFSET UNITYSDK_OFFSET(0xE10A9A0)
#define RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPEINDEX_OFFSET UNITYSDK_OFFSET(0xE10AB90)
#define RPG_CLIENT_ELFRECIPEEDITOR_REPLACETODAYRECIPE_OFFSET UNITYSDK_OFFSET(0xE10ACC0)
#define RPG_CLIENT_ELFRECIPEEDITOR_ADDRECIPE_OFFSET UNITYSDK_OFFSET(0xE10AD60)
#define RPG_CLIENT_ELFRECIPEEDITOR_UPDATESELECTRECIPES_OFFSET UNITYSDK_OFFSET(0xE10AAE0)
#define RPG_CLIENT_ELFRECIPEEDITOR_ISFULL_OFFSET UNITYSDK_OFFSET(0xE10B090)
#define RPG_CLIENT_ELFRECIPEEDITOR_REMOVEAT_OFFSET UNITYSDK_OFFSET(0xE10B230)
#define RPG_CLIENT_ELFRECIPEEDITOR_REMOVE_OFFSET UNITYSDK_OFFSET(0xE10B2D0)
#define RPG_CLIENT_ELFRECIPEEDITOR_CONTAINSVALUE_OFFSET UNITYSDK_OFFSET(0xE10AF20)
#define RPG_CLIENT_ELFRECIPEEDITOR_CLEARTODAYRECIPE_OFFSET UNITYSDK_OFFSET(0xE10B410)
#define RPG_CLIENT_ELFRECIPEEDITOR_INITSLOTS_OFFSET UNITYSDK_OFFSET(0xE10A4D0)
#define RPG_CLIENT_ELFRECIPEEDITOR_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0xE10B4D0)
#define RPG_CLIENT_ELFRECIPEEDITOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE10B510)
#define RPG_CLIENT_ELFRECIPEEDITOR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE10B490)

namespace RPG::Client {
namespace offsets {
struct ElfRecipeEditor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66357u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slots = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE10B590u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE10A480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE10A660u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetRecipeList = 0xE10A6F0u;
    static constexpr ::std::uintptr_t kRva_SyncRecipe = 0xE10A9A0u;
    static constexpr ::std::uintptr_t kRva_GetRecipeIndex = 0xE10AB90u;
    static constexpr ::std::uintptr_t kRva_ReplaceTodayRecipe = 0xE10ACC0u;
    static constexpr ::std::uintptr_t kRva_AddRecipe = 0xE10AD60u;
    static constexpr ::std::uintptr_t kRva_UpdateSelectRecipes = 0xE10AAE0u;
    static constexpr ::std::uintptr_t kRva_IsFull = 0xE10B090u;
    static constexpr ::std::uintptr_t kRva_RemoveAt = 0xE10B230u;
    static constexpr ::std::uintptr_t kRva_Remove = 0xE10B2D0u;
    static constexpr ::std::uintptr_t kRva_ContainsValue = 0xE10AF20u;
    static constexpr ::std::uintptr_t kRva_ClearTodayRecipe = 0xE10B410u;
    static constexpr ::std::uintptr_t kRva_m_InitSlots = 0xE10A4D0u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0xE10B4D0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE10B510u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE10B490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRecipeEditor_TypeDefinitionIndex = 66357u;
#pragma pack(push, 1)
class ElfRecipeEditor : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::IElfRecipeEditable*>* m_Slots; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE10B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE10A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE10A660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRecipeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRecipeList { static constexpr ::std::uintptr_t rva = 0xE10A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipeList"; using Fn = Fn_GetRecipeList; };
    ::Il2CppList<::System::UInt32>* GetRecipeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncRecipe = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncRecipe { static constexpr ::std::uintptr_t rva = 0xE10A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRecipe"; using Fn = Fn_SyncRecipe; };
    ::System::Void SyncRecipe(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_SYNCRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_SYNCRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecipeIndex = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecipeIndex { static constexpr ::std::uintptr_t rva = 0xE10AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecipeIndex"; using Fn = Fn_GetRecipeIndex; };
    ::System::Int32 GetRecipeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_GETRECIPEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceTodayRecipe = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReplaceTodayRecipe { static constexpr ::std::uintptr_t rva = 0xE10ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceTodayRecipe"; using Fn = Fn_ReplaceTodayRecipe; };
    ::System::Void ReplaceTodayRecipe(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_REPLACETODAYRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_REPLACETODAYRECIPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddRecipe = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddRecipe { static constexpr ::std::uintptr_t rva = 0xE10AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRecipe"; using Fn = Fn_AddRecipe; };
    ::System::Void AddRecipe(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_ADDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_ADDRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateSelectRecipes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSelectRecipes { static constexpr ::std::uintptr_t rva = 0xE10AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelectRecipes"; using Fn = Fn_UpdateSelectRecipes; };
    ::System::Void UpdateSelectRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_UPDATESELECTRECIPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_UPDATESELECTRECIPES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFull { static constexpr ::std::uintptr_t rva = 0xE10B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFull"; using Fn = Fn_IsFull; };
    ::System::Boolean IsFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_ISFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_ISFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveAt { static constexpr ::std::uintptr_t rva = 0xE10B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAt"; using Fn = Fn_RemoveAt; };
    ::System::Void RemoveAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_REMOVEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_REMOVEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0xE10B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::System::Void Remove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_REMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_REMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsValue = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsValue { static constexpr ::std::uintptr_t rva = 0xE10AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsValue"; using Fn = Fn_ContainsValue; };
    ::System::Boolean ContainsValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_CONTAINSVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_CONTAINSVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearTodayRecipe = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearTodayRecipe { static constexpr ::std::uintptr_t rva = 0xE10B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearTodayRecipe"; using Fn = Fn_ClearTodayRecipe; };
    ::System::Void ClearTodayRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_CLEARTODAYRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_CLEARTODAYRECIPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSlots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSlots { static constexpr ::std::uintptr_t rva = 0xE10A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSlots"; using Fn = Fn_m_InitSlots; };
    ::System::Void m_InitSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_INITSLOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_INITSLOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppList<::RPG::Client::IElfRecipeEditable*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0xE10B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppList<::RPG::Client::IElfRecipeEditable*>* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IElfRecipeEditable*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::IElfRecipeEditable* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE10B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::IElfRecipeEditable* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IElfRecipeEditable* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE10B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRECIPEEDITOR_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRECIPEEDITOR_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRecipeEditor) == 0x18, "ElfRecipeEditor size mismatch");
static_assert(offsetof(ElfRecipeEditor, m_Slots) == 0x10, "ElfRecipeEditor.m_Slots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
