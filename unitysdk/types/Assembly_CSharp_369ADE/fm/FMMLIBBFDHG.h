#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define FMMLIBBFDHG_CTOR_OFFSET UNITYSDK_OFFSET(0x172CA240)
#define FMMLIBBFDHG_GET_DISHID_OFFSET UNITYSDK_OFFSET(0x172CA120)
#define FMMLIBBFDHG_SET_DISHID_OFFSET UNITYSDK_OFFSET(0x172CA130)
#define FMMLIBBFDHG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x172CA140)
#define FMMLIBBFDHG_SET_PRICE_OFFSET UNITYSDK_OFFSET(0x172CA150)
#define FMMLIBBFDHG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x172CA160)
#define FMMLIBBFDHG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x172CA170)
#define FMMLIBBFDHG_GET_BASE_OFFSET UNITYSDK_OFFSET(0x172CA180)
#define FMMLIBBFDHG_SET_BASE_OFFSET UNITYSDK_OFFSET(0x172CA190)
#define FMMLIBBFDHG_GET_FILLINGS_OFFSET UNITYSDK_OFFSET(0x172CA1A0)
#define FMMLIBBFDHG_SET_FILLINGS_OFFSET UNITYSDK_OFFSET(0x172CA1B0)
#define FMMLIBBFDHG_GET_DECORATION_OFFSET UNITYSDK_OFFSET(0x172CA1C0)
#define FMMLIBBFDHG_SET_DECORATION_OFFSET UNITYSDK_OFFSET(0x172CA1D0)
#define FMMLIBBFDHG_GET_ISORDEREDRECIPE_OFFSET UNITYSDK_OFFSET(0x172CA1E0)
#define FMMLIBBFDHG_SET_ISORDEREDRECIPE_OFFSET UNITYSDK_OFFSET(0x172CA1F0)
#define FMMLIBBFDHG_GET_ISSINGLESHOW_OFFSET UNITYSDK_OFFSET(0x172CA200)
#define FMMLIBBFDHG_SET_ISSINGLESHOW_OFFSET UNITYSDK_OFFSET(0x172CA210)
#define FMMLIBBFDHG_GET_GREEDYORDERBUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x172CA220)
#define FMMLIBBFDHG_SET_GREEDYORDERBUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x172CA230)

namespace offsets {
struct FMMLIBBFDHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78256u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Fillings_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DishId_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Base_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsOrderedRecipe_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsSingleShow_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_GreedyOrderBubbleWidth_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Decoration_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CA240u;
    static constexpr ::std::uintptr_t kRva_get_DishId = 0x172CA120u;
    static constexpr ::std::uintptr_t kRva_set_DishId = 0x172CA130u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0x172CA140u;
    static constexpr ::std::uintptr_t kRva_set_Price = 0x172CA150u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x172CA160u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x172CA170u;
    static constexpr ::std::uintptr_t kRva_get_Base = 0x172CA180u;
    static constexpr ::std::uintptr_t kRva_set_Base = 0x172CA190u;
    static constexpr ::std::uintptr_t kRva_get_Fillings = 0x172CA1A0u;
    static constexpr ::std::uintptr_t kRva_set_Fillings = 0x172CA1B0u;
    static constexpr ::std::uintptr_t kRva_get_Decoration = 0x172CA1C0u;
    static constexpr ::std::uintptr_t kRva_set_Decoration = 0x172CA1D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOrderedRecipe = 0x172CA1E0u;
    static constexpr ::std::uintptr_t kRva_set_IsOrderedRecipe = 0x172CA1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleShow = 0x172CA200u;
    static constexpr ::std::uintptr_t kRva_set_IsSingleShow = 0x172CA210u;
    static constexpr ::std::uintptr_t kRva_get_GreedyOrderBubbleWidth = 0x172CA220u;
    static constexpr ::std::uintptr_t kRva_set_GreedyOrderBubbleWidth = 0x172CA230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMMLIBBFDHG_TypeDefinitionIndex = 78256u;
#pragma pack(push, 1)
class FMMLIBBFDHG : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Fillings_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::UInt32 m_DishId_k_u_BackingField; // 0x20
    ::RPG::GameCore::IngredientKind m_Base_k_u_BackingField; // 0x24
    ::System::Boolean m_IsOrderedRecipe_k_u_BackingField; // 0x28
    ::System::Boolean m_IsSingleShow_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_GreedyOrderBubbleWidth_k_u_BackingField; // 0x2C
    ::RPG::GameCore::IngredientKind m_Decoration_k_u_BackingField; // 0x30
    ::System::UInt32 m_Price_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishId { static constexpr ::std::uintptr_t rva = 0x172CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishId"; using Fn = Fn_get_DishId; };
    ::System::UInt32 get_DishId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_DISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_DISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DishId { static constexpr ::std::uintptr_t rva = 0x172CA130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishId"; using Fn = Fn_set_DishId; };
    ::System::Void set_DishId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_DISHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_DISHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0x172CA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Price = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Price { static constexpr ::std::uintptr_t rva = 0x172CA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Price"; using Fn = Fn_set_Price; };
    ::System::Void set_Price(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_PRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_PRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x172CA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x172CA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Base = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Base { static constexpr ::std::uintptr_t rva = 0x172CA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Base"; using Fn = Fn_get_Base; };
    ::RPG::GameCore::IngredientKind get_Base(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_BASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_BASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Base = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Base { static constexpr ::std::uintptr_t rva = 0x172CA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Base"; using Fn = Fn_set_Base; };
    ::System::Void set_Base(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_BASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_BASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fillings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fillings { static constexpr ::std::uintptr_t rva = 0x172CA1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fillings"; using Fn = Fn_get_Fillings; };
    ::Il2CppObject* get_Fillings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_FILLINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_FILLINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fillings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Fillings { static constexpr ::std::uintptr_t rva = 0x172CA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fillings"; using Fn = Fn_set_Fillings; };
    ::System::Void set_Fillings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_FILLINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_FILLINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Decoration = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decoration { static constexpr ::std::uintptr_t rva = 0x172CA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decoration"; using Fn = Fn_get_Decoration; };
    ::RPG::GameCore::IngredientKind get_Decoration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_DECORATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_DECORATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Decoration = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Decoration { static constexpr ::std::uintptr_t rva = 0x172CA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Decoration"; using Fn = Fn_set_Decoration; };
    ::System::Void set_Decoration(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_DECORATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_DECORATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOrderedRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOrderedRecipe { static constexpr ::std::uintptr_t rva = 0x172CA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOrderedRecipe"; using Fn = Fn_get_IsOrderedRecipe; };
    ::System::Boolean get_IsOrderedRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_ISORDEREDRECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_ISORDEREDRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOrderedRecipe = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOrderedRecipe { static constexpr ::std::uintptr_t rva = 0x172CA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOrderedRecipe"; using Fn = Fn_set_IsOrderedRecipe; };
    ::System::Void set_IsOrderedRecipe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_ISORDEREDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_ISORDEREDRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSingleShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleShow { static constexpr ::std::uintptr_t rva = 0x172CA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleShow"; using Fn = Fn_get_IsSingleShow; };
    ::System::Boolean get_IsSingleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_ISSINGLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_ISSINGLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSingleShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSingleShow { static constexpr ::std::uintptr_t rva = 0x172CA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSingleShow"; using Fn = Fn_set_IsSingleShow; };
    ::System::Void set_IsSingleShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_ISSINGLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_ISSINGLESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GreedyOrderBubbleWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GreedyOrderBubbleWidth { static constexpr ::std::uintptr_t rva = 0x172CA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GreedyOrderBubbleWidth"; using Fn = Fn_get_GreedyOrderBubbleWidth; };
    ::System::UInt32 get_GreedyOrderBubbleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_GET_GREEDYORDERBUBBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_GET_GREEDYORDERBUBBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GreedyOrderBubbleWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GreedyOrderBubbleWidth { static constexpr ::std::uintptr_t rva = 0x172CA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GreedyOrderBubbleWidth"; using Fn = Fn_set_GreedyOrderBubbleWidth; };
    ::System::Void set_GreedyOrderBubbleWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMMLIBBFDHG_SET_GREEDYORDERBUBBLEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMMLIBBFDHG_SET_GREEDYORDERBUBBLEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMMLIBBFDHG) == 0x38, "FMMLIBBFDHG size mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_Fillings_k_u_BackingField) == 0x10, "FMMLIBBFDHG.m_Fillings_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_IconPath_k_u_BackingField) == 0x18, "FMMLIBBFDHG.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_DishId_k_u_BackingField) == 0x20, "FMMLIBBFDHG.m_DishId_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_Base_k_u_BackingField) == 0x24, "FMMLIBBFDHG.m_Base_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_IsOrderedRecipe_k_u_BackingField) == 0x28, "FMMLIBBFDHG.m_IsOrderedRecipe_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_IsSingleShow_k_u_BackingField) == 0x29, "FMMLIBBFDHG.m_IsSingleShow_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_GreedyOrderBubbleWidth_k_u_BackingField) == 0x2C, "FMMLIBBFDHG.m_GreedyOrderBubbleWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_Decoration_k_u_BackingField) == 0x30, "FMMLIBBFDHG.m_Decoration_k_u_BackingField offset mismatch");
static_assert(offsetof(FMMLIBBFDHG, m_Price_k_u_BackingField) == 0x34, "FMMLIBBFDHG.m_Price_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
