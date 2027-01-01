#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKCLHMNONOD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define NKLAJLPIJCF_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCCBF0)
#define NKLAJLPIJCF_GET_DISHID_OFFSET UNITYSDK_OFFSET(0xCCCCA90)
#define NKLAJLPIJCF_SET_DISHID_OFFSET UNITYSDK_OFFSET(0xCCCCAA0)
#define NKLAJLPIJCF_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCCCCAB0)
#define NKLAJLPIJCF_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCCCCAC0)
#define NKLAJLPIJCF_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xCCCCAD0)
#define NKLAJLPIJCF_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xCCCCAE0)
#define NKLAJLPIJCF_GET_UNLOCKCYCLE_OFFSET UNITYSDK_OFFSET(0xCCCCAF0)
#define NKLAJLPIJCF_SET_UNLOCKCYCLE_OFFSET UNITYSDK_OFFSET(0xCCCCB00)
#define NKLAJLPIJCF_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xCCCCB10)
#define NKLAJLPIJCF_SET_PRICE_OFFSET UNITYSDK_OFFSET(0xCCCCB20)
#define NKLAJLPIJCF_GET_BASE_OFFSET UNITYSDK_OFFSET(0xCCCCB30)
#define NKLAJLPIJCF_SET_BASE_OFFSET UNITYSDK_OFFSET(0xCCCCB40)
#define NKLAJLPIJCF_GET_FILLINGS_OFFSET UNITYSDK_OFFSET(0xCCCCB50)
#define NKLAJLPIJCF_SET_FILLINGS_OFFSET UNITYSDK_OFFSET(0xCCCCB60)
#define NKLAJLPIJCF_GET_DECORATION_OFFSET UNITYSDK_OFFSET(0xCCCCB70)
#define NKLAJLPIJCF_SET_DECORATION_OFFSET UNITYSDK_OFFSET(0xCCCCB80)
#define NKLAJLPIJCF_GET_ISORDEREDRECIPE_OFFSET UNITYSDK_OFFSET(0xCCCCB90)
#define NKLAJLPIJCF_SET_ISORDEREDRECIPE_OFFSET UNITYSDK_OFFSET(0xCCCCBA0)
#define NKLAJLPIJCF_GET_ISSINGLESHOW_OFFSET UNITYSDK_OFFSET(0xCCCCBB0)
#define NKLAJLPIJCF_SET_ISSINGLESHOW_OFFSET UNITYSDK_OFFSET(0xCCCCBC0)
#define NKLAJLPIJCF_GET_GREEDYORDERBUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xCCCCBD0)
#define NKLAJLPIJCF_SET_GREEDYORDERBUBBLEWIDTH_OFFSET UNITYSDK_OFFSET(0xCCCCBE0)

namespace offsets {
struct NKLAJLPIJCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78300u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModelPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Fillings_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GreedyOrderBubbleWidth_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockCycle_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Base_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DishId_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_IsSingleShow_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsOrderedRecipe_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Decoration_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCCBF0u;
    static constexpr ::std::uintptr_t kRva_get_DishId = 0xCCCCA90u;
    static constexpr ::std::uintptr_t kRva_set_DishId = 0xCCCCAA0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xCCCCAB0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xCCCCAC0u;
    static constexpr ::std::uintptr_t kRva_get_ModelPath = 0xCCCCAD0u;
    static constexpr ::std::uintptr_t kRva_set_ModelPath = 0xCCCCAE0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockCycle = 0xCCCCAF0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockCycle = 0xCCCCB00u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xCCCCB10u;
    static constexpr ::std::uintptr_t kRva_set_Price = 0xCCCCB20u;
    static constexpr ::std::uintptr_t kRva_get_Base = 0xCCCCB30u;
    static constexpr ::std::uintptr_t kRva_set_Base = 0xCCCCB40u;
    static constexpr ::std::uintptr_t kRva_get_Fillings = 0xCCCCB50u;
    static constexpr ::std::uintptr_t kRva_set_Fillings = 0xCCCCB60u;
    static constexpr ::std::uintptr_t kRva_get_Decoration = 0xCCCCB70u;
    static constexpr ::std::uintptr_t kRva_set_Decoration = 0xCCCCB80u;
    static constexpr ::std::uintptr_t kRva_get_IsOrderedRecipe = 0xCCCCB90u;
    static constexpr ::std::uintptr_t kRva_set_IsOrderedRecipe = 0xCCCCBA0u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleShow = 0xCCCCBB0u;
    static constexpr ::std::uintptr_t kRva_set_IsSingleShow = 0xCCCCBC0u;
    static constexpr ::std::uintptr_t kRva_get_GreedyOrderBubbleWidth = 0xCCCCBD0u;
    static constexpr ::std::uintptr_t kRva_set_GreedyOrderBubbleWidth = 0xCCCCBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKLAJLPIJCF_TypeDefinitionIndex = 78300u;
#pragma pack(push, 1)
class NKLAJLPIJCF : public ::Il2CppObject {
public:
    ::System::String* m_ModelPath_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Fillings_k_u_BackingField; // 0x20
    ::System::UInt32 m_GreedyOrderBubbleWidth_k_u_BackingField; // 0x28
    ::System::UInt32 m_UnlockCycle_k_u_BackingField; // 0x2C
    ::RPG::GameCore::IngredientKind m_Base_k_u_BackingField; // 0x30
    ::AKCLHMNONOD m_DishId_k_u_BackingField; // 0x34
    ::System::Boolean m_IsSingleShow_k_u_BackingField; // 0x38
    ::System::Boolean m_IsOrderedRecipe_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 m_Price_k_u_BackingField; // 0x3C
    ::RPG::GameCore::IngredientKind m_Decoration_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DishId = ::AKCLHMNONOD (*)(void*, const ::MethodInfo*);
    struct Hook_get_DishId { static constexpr ::std::uintptr_t rva = 0xCCCCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DishId"; using Fn = Fn_get_DishId; };
    ::AKCLHMNONOD get_DishId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_DISHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKCLHMNONOD (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_DISHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DishId = ::System::Void (*)(void*, ::AKCLHMNONOD, const ::MethodInfo*);
    struct Hook_set_DishId { static constexpr ::std::uintptr_t rva = 0xCCCCAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DishId"; using Fn = Fn_set_DishId; };
    ::System::Void set_DishId(::AKCLHMNONOD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_DISHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKCLHMNONOD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_DISHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xCCCCAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xCCCCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModelPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPath { static constexpr ::std::uintptr_t rva = 0xCCCCAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPath"; using Fn = Fn_get_ModelPath; };
    ::System::String* get_ModelPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_MODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_MODELPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModelPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModelPath { static constexpr ::std::uintptr_t rva = 0xCCCCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModelPath"; using Fn = Fn_set_ModelPath; };
    ::System::Void set_ModelPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_MODELPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_MODELPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockCycle = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockCycle { static constexpr ::std::uintptr_t rva = 0xCCCCAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockCycle"; using Fn = Fn_get_UnlockCycle; };
    ::System::UInt32 get_UnlockCycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_UNLOCKCYCLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_UNLOCKCYCLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockCycle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockCycle { static constexpr ::std::uintptr_t rva = 0xCCCCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockCycle"; using Fn = Fn_set_UnlockCycle; };
    ::System::Void set_UnlockCycle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_UNLOCKCYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_UNLOCKCYCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xCCCCB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Price = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Price { static constexpr ::std::uintptr_t rva = 0xCCCCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Price"; using Fn = Fn_set_Price; };
    ::System::Void set_Price(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_PRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_PRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Base = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Base { static constexpr ::std::uintptr_t rva = 0xCCCCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Base"; using Fn = Fn_get_Base; };
    ::RPG::GameCore::IngredientKind get_Base(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_BASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_BASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Base = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Base { static constexpr ::std::uintptr_t rva = 0xCCCCB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Base"; using Fn = Fn_set_Base; };
    ::System::Void set_Base(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_BASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_BASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fillings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fillings { static constexpr ::std::uintptr_t rva = 0xCCCCB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fillings"; using Fn = Fn_get_Fillings; };
    ::Il2CppObject* get_Fillings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_FILLINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_FILLINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fillings = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Fillings { static constexpr ::std::uintptr_t rva = 0xCCCCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fillings"; using Fn = Fn_set_Fillings; };
    ::System::Void set_Fillings(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_FILLINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_FILLINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Decoration = ::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decoration { static constexpr ::std::uintptr_t rva = 0xCCCCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decoration"; using Fn = Fn_get_Decoration; };
    ::RPG::GameCore::IngredientKind get_Decoration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_DECORATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IngredientKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_DECORATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Decoration = ::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_set_Decoration { static constexpr ::std::uintptr_t rva = 0xCCCCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Decoration"; using Fn = Fn_set_Decoration; };
    ::System::Void set_Decoration(::RPG::GameCore::IngredientKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_DECORATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_DECORATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOrderedRecipe = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOrderedRecipe { static constexpr ::std::uintptr_t rva = 0xCCCCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOrderedRecipe"; using Fn = Fn_get_IsOrderedRecipe; };
    ::System::Boolean get_IsOrderedRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_ISORDEREDRECIPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_ISORDEREDRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOrderedRecipe = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOrderedRecipe { static constexpr ::std::uintptr_t rva = 0xCCCCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOrderedRecipe"; using Fn = Fn_set_IsOrderedRecipe; };
    ::System::Void set_IsOrderedRecipe(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_ISORDEREDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_ISORDEREDRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSingleShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleShow { static constexpr ::std::uintptr_t rva = 0xCCCCBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleShow"; using Fn = Fn_get_IsSingleShow; };
    ::System::Boolean get_IsSingleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_ISSINGLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_ISSINGLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSingleShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSingleShow { static constexpr ::std::uintptr_t rva = 0xCCCCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSingleShow"; using Fn = Fn_set_IsSingleShow; };
    ::System::Void set_IsSingleShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_ISSINGLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_ISSINGLESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GreedyOrderBubbleWidth = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GreedyOrderBubbleWidth { static constexpr ::std::uintptr_t rva = 0xCCCCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GreedyOrderBubbleWidth"; using Fn = Fn_get_GreedyOrderBubbleWidth; };
    ::System::UInt32 get_GreedyOrderBubbleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_GET_GREEDYORDERBUBBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_GET_GREEDYORDERBUBBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GreedyOrderBubbleWidth = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GreedyOrderBubbleWidth { static constexpr ::std::uintptr_t rva = 0xCCCCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GreedyOrderBubbleWidth"; using Fn = Fn_set_GreedyOrderBubbleWidth; };
    ::System::Void set_GreedyOrderBubbleWidth(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKLAJLPIJCF_SET_GREEDYORDERBUBBLEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKLAJLPIJCF_SET_GREEDYORDERBUBBLEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKLAJLPIJCF) == 0x48, "NKLAJLPIJCF size mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_ModelPath_k_u_BackingField) == 0x10, "NKLAJLPIJCF.m_ModelPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_IconPath_k_u_BackingField) == 0x18, "NKLAJLPIJCF.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_Fillings_k_u_BackingField) == 0x20, "NKLAJLPIJCF.m_Fillings_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_GreedyOrderBubbleWidth_k_u_BackingField) == 0x28, "NKLAJLPIJCF.m_GreedyOrderBubbleWidth_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_UnlockCycle_k_u_BackingField) == 0x2C, "NKLAJLPIJCF.m_UnlockCycle_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_Base_k_u_BackingField) == 0x30, "NKLAJLPIJCF.m_Base_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_DishId_k_u_BackingField) == 0x34, "NKLAJLPIJCF.m_DishId_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_IsSingleShow_k_u_BackingField) == 0x38, "NKLAJLPIJCF.m_IsSingleShow_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_IsOrderedRecipe_k_u_BackingField) == 0x39, "NKLAJLPIJCF.m_IsOrderedRecipe_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_Price_k_u_BackingField) == 0x3C, "NKLAJLPIJCF.m_Price_k_u_BackingField offset mismatch");
static_assert(offsetof(NKLAJLPIJCF, m_Decoration_k_u_BackingField) == 0x40, "NKLAJLPIJCF.m_Decoration_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
