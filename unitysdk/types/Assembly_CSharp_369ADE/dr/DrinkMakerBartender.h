#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARTENDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE032880)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETCUPS_OFFSET UNITYSDK_OFFSET(0xE0335B0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETICES_OFFSET UNITYSDK_OFFSET(0xE033880)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETCUP_OFFSET UNITYSDK_OFFSET(0xE033B50)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETICE_OFFSET UNITYSDK_OFFSET(0xE033C50)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETINGREDIENT_OFFSET UNITYSDK_OFFSET(0xE033D50)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GETDECORATION_OFFSET UNITYSDK_OFFSET(0xE033E50)
#define RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xE033F50)
#define RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET_2 UNITYSDK_OFFSET(0xE033FB0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTEXP_OFFSET UNITYSDK_OFFSET(0xE034020)
#define RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTEXP_OFFSET UNITYSDK_OFFSET(0xE034030)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVEL_OFFSET UNITYSDK_OFFSET(0xE034040)
#define RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTLEVEL_OFFSET UNITYSDK_OFFSET(0xE034050)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_CUREXP_OFFSET UNITYSDK_OFFSET(0xE034060)
#define RPG_CLIENT_DRINKMAKERBARTENDER_SET_CUREXP_OFFSET UNITYSDK_OFFSET(0xE034070)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0xE034080)
#define RPG_CLIENT_DRINKMAKERBARTENDER_SET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0xE034090)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE0340A0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVELROW_OFFSET UNITYSDK_OFFSET(0xE0341C0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVELROW_OFFSET UNITYSDK_OFFSET(0xE034220)
#define RPG_CLIENT_DRINKMAKERBARTENDER_CREATECUPS_OFFSET UNITYSDK_OFFSET(0xE032940)
#define RPG_CLIENT_DRINKMAKERBARTENDER_CREATEICES_OFFSET UNITYSDK_OFFSET(0xE032BC0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_CREATEINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xE0330C0)
#define RPG_CLIENT_DRINKMAKERBARTENDER_CREATEDECORATIONS_OFFSET UNITYSDK_OFFSET(0xE032E40)
#define RPG_CLIENT_DRINKMAKERBARTENDER_CREATECHEERSINGREDIENTS_OFFSET UNITYSDK_OFFSET(0xE033340)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartender_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66227u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllDecorations = 0x10u;
    static constexpr ::std::size_t kField_m_AllCups = 0x18u;
    static constexpr ::std::size_t kField_m_AllIces = 0x20u;
    static constexpr ::std::size_t kField_m_AllIngredients = 0x28u;
    static constexpr ::std::size_t kField_m_CurExp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LastExp_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CurLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastLevel_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE032880u;
    static constexpr ::std::uintptr_t kRva_GetCups = 0xE0335B0u;
    static constexpr ::std::uintptr_t kRva_GetIces = 0xE033880u;
    static constexpr ::std::uintptr_t kRva_GetCup = 0xE033B50u;
    static constexpr ::std::uintptr_t kRva_GetIce = 0xE033C50u;
    static constexpr ::std::uintptr_t kRva_GetIngredient = 0xE033D50u;
    static constexpr ::std::uintptr_t kRva_GetDecoration = 0xE033E50u;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xE033F50u;
    static constexpr ::std::uintptr_t kRva_UpdateData_2 = 0xE033FB0u;
    static constexpr ::std::uintptr_t kRva_get_LastExp = 0xE034020u;
    static constexpr ::std::uintptr_t kRva_set_LastExp = 0xE034030u;
    static constexpr ::std::uintptr_t kRva_get_LastLevel = 0xE034040u;
    static constexpr ::std::uintptr_t kRva_set_LastLevel = 0xE034050u;
    static constexpr ::std::uintptr_t kRva_get_CurExp = 0xE034060u;
    static constexpr ::std::uintptr_t kRva_set_CurExp = 0xE034070u;
    static constexpr ::std::uintptr_t kRva_get_CurLevel = 0xE034080u;
    static constexpr ::std::uintptr_t kRva_set_CurLevel = 0xE034090u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE0340A0u;
    static constexpr ::std::uintptr_t kRva_get_LastLevelRow = 0xE0341C0u;
    static constexpr ::std::uintptr_t kRva_get_CurLevelRow = 0xE034220u;
    static constexpr ::std::uintptr_t kRva_m_CreateCups = 0xE032940u;
    static constexpr ::std::uintptr_t kRva_m_CreateIces = 0xE032BC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateIngredients = 0xE0330C0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDecorations = 0xE032E40u;
    static constexpr ::std::uintptr_t kRva_m_CreateCheersIngredients = 0xE033340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartender_TypeDefinitionIndex = 66227u;
#pragma pack(push, 1)
class DrinkMakerBartender : public ::Il2CppObject {
public:
    using Cup = ::RPG::Client::DrinkMakerBartender__Cup;
    using Ingredient = ::RPG::Client::DrinkMakerBartender__Ingredient;
    using Ice = ::RPG::Client::DrinkMakerBartender__Ice;
    using Decoration = ::RPG::Client::DrinkMakerBartender__Decoration;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::DrinkMakerBartender__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::DrinkMakerBartender__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::DrinkMakerBartender__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::DrinkMakerBartender__u_u_c_u_DisplayClass9_0;
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Decoration*>* m_AllDecorations; // 0x10
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Cup*>* m_AllCups; // 0x18
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Ice*>* m_AllIces; // 0x20
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Ingredient*>* m_AllIngredients; // 0x28
    ::System::UInt32 m_CurExp_k_u_BackingField; // 0x30
    ::System::UInt32 m_LastExp_k_u_BackingField; // 0x34
    ::System::UInt32 m_CurLevel_k_u_BackingField; // 0x38
    ::System::UInt32 m_LastLevel_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE032880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCups = ::Il2CppList<::RPG::Client::DrinkMakerBartender__Cup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCups { static constexpr ::std::uintptr_t rva = 0xE0335B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCups"; using Fn = Fn_GetCups; };
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Cup*>* GetCups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETCUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerBartender__Cup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETCUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIces = ::Il2CppList<::RPG::Client::DrinkMakerBartender__Ice*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIces { static constexpr ::std::uintptr_t rva = 0xE033880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIces"; using Fn = Fn_GetIces; };
    ::Il2CppList<::RPG::Client::DrinkMakerBartender__Ice*>* GetIces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DrinkMakerBartender__Ice*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCup = ::RPG::Client::DrinkMakerBartender__Cup* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCup { static constexpr ::std::uintptr_t rva = 0xE033B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCup"; using Fn = Fn_GetCup; };
    ::RPG::Client::DrinkMakerBartender__Cup* GetCup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETCUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartender__Cup* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETCUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIce = ::RPG::Client::DrinkMakerBartender__Ice* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIce { static constexpr ::std::uintptr_t rva = 0xE033C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIce"; using Fn = Fn_GetIce; };
    ::RPG::Client::DrinkMakerBartender__Ice* GetIce(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartender__Ice* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIngredient = ::RPG::Client::DrinkMakerBartender__Ingredient* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIngredient { static constexpr ::std::uintptr_t rva = 0xE033D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIngredient"; using Fn = Fn_GetIngredient; };
    ::RPG::Client::DrinkMakerBartender__Ingredient* GetIngredient(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETINGREDIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartender__Ingredient* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETINGREDIENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDecoration = ::RPG::Client::DrinkMakerBartender__Decoration* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDecoration { static constexpr ::std::uintptr_t rva = 0xE033E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDecoration"; using Fn = Fn_GetDecoration; };
    ::RPG::Client::DrinkMakerBartender__Decoration* GetDecoration(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GETDECORATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartender__Decoration* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GETDECORATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, ::JPDFANKBJNO*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xE033F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(::JPDFANKBJNO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPDFANKBJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateData_2 = ::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*);
    struct Hook_UpdateData_2 { static constexpr ::std::uintptr_t rva = 0xE033FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData_2; };
    ::System::Void UpdateData_2(::JALACKKFDEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JALACKKFDEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_UPDATEDATA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastExp { static constexpr ::std::uintptr_t rva = 0xE034020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastExp"; using Fn = Fn_get_LastExp; };
    ::System::UInt32 get_LastExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastExp { static constexpr ::std::uintptr_t rva = 0xE034030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastExp"; using Fn = Fn_set_LastExp; };
    ::System::Void set_LastExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevel { static constexpr ::std::uintptr_t rva = 0xE034040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevel"; using Fn = Fn_get_LastLevel; };
    ::System::UInt32 get_LastLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastLevel { static constexpr ::std::uintptr_t rva = 0xE034050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLevel"; using Fn = Fn_set_LastLevel; };
    ::System::Void set_LastLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_SET_LASTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurExp { static constexpr ::std::uintptr_t rva = 0xE034060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurExp"; using Fn = Fn_get_CurExp; };
    ::System::UInt32 get_CurExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_CUREXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_CUREXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurExp { static constexpr ::std::uintptr_t rva = 0xE034070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurExp"; using Fn = Fn_set_CurExp; };
    ::System::Void set_CurExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_SET_CUREXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_SET_CUREXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevel { static constexpr ::std::uintptr_t rva = 0xE034080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevel"; using Fn = Fn_get_CurLevel; };
    ::System::UInt32 get_CurLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurLevel { static constexpr ::std::uintptr_t rva = 0xE034090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurLevel"; using Fn = Fn_set_CurLevel; };
    ::System::Void set_CurLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_SET_CURLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_SET_CURLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE0340A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastLevelRow = ::RPG::GameCore::DrinkMakerLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastLevelRow { static constexpr ::std::uintptr_t rva = 0xE0341C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLevelRow"; using Fn = Fn_get_LastLevelRow; };
    ::RPG::GameCore::DrinkMakerLevelRow* get_LastLevelRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_LASTLEVELROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurLevelRow = ::RPG::GameCore::DrinkMakerLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevelRow { static constexpr ::std::uintptr_t rva = 0xE034220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevelRow"; using Fn = Fn_get_CurLevelRow; };
    ::RPG::GameCore::DrinkMakerLevelRow* get_CurLevelRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVELROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_GET_CURLEVELROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCups { static constexpr ::std::uintptr_t rva = 0xE032940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCups"; using Fn = Fn_m_CreateCups; };
    ::System::Void m_CreateCups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CREATECUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CREATECUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateIces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateIces { static constexpr ::std::uintptr_t rva = 0xE032BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateIces"; using Fn = Fn_m_CreateIces; };
    ::System::Void m_CreateIces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CREATEICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CREATEICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateIngredients { static constexpr ::std::uintptr_t rva = 0xE0330C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateIngredients"; using Fn = Fn_m_CreateIngredients; };
    ::System::Void m_CreateIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CREATEINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CREATEINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateDecorations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateDecorations { static constexpr ::std::uintptr_t rva = 0xE032E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDecorations"; using Fn = Fn_m_CreateDecorations; };
    ::System::Void m_CreateDecorations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CREATEDECORATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CREATEDECORATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateCheersIngredients = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCheersIngredients { static constexpr ::std::uintptr_t rva = 0xE033340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCheersIngredients"; using Fn = Fn_m_CreateCheersIngredients; };
    ::System::Void m_CreateCheersIngredients(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDER_CREATECHEERSINGREDIENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDER_CREATECHEERSINGREDIENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartender) == 0x40, "DrinkMakerBartender size mismatch");
static_assert(offsetof(DrinkMakerBartender, m_AllDecorations) == 0x10, "DrinkMakerBartender.m_AllDecorations offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_AllCups) == 0x18, "DrinkMakerBartender.m_AllCups offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_AllIces) == 0x20, "DrinkMakerBartender.m_AllIces offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_AllIngredients) == 0x28, "DrinkMakerBartender.m_AllIngredients offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_CurExp_k_u_BackingField) == 0x30, "DrinkMakerBartender.m_CurExp_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_LastExp_k_u_BackingField) == 0x34, "DrinkMakerBartender.m_LastExp_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_CurLevel_k_u_BackingField) == 0x38, "DrinkMakerBartender.m_CurLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(DrinkMakerBartender, m_LastLevel_k_u_BackingField) == 0x3C, "DrinkMakerBartender.m_LastLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
