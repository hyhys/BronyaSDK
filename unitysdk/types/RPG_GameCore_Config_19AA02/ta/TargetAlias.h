#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"

#define RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCB21F0)
#define RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1FCB2440)
#define RPG_GAMECORE_TARGETALIAS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCB2640)
#define RPG_GAMECORE_TARGETALIAS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCB2110)
#define RPG_GAMECORE_TARGETALIAS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCB2200)
#define RPG_GAMECORE_TARGETALIAS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCB22A0)
#define RPG_GAMECORE_TARGETALIAS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCB22F0)
#define RPG_GAMECORE_TARGETALIAS_LJPCDLIEFAC_OFFSET UNITYSDK_OFFSET(0x1FC98D90)
#define RPG_GAMECORE_TARGETALIAS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FCB2450)
#define RPG_GAMECORE_TARGETALIAS_GBGAEGOPFCK_OFFSET UNITYSDK_OFFSET(0x1FCB2490)
#define RPG_GAMECORE_TARGETALIAS_DJAPJJBLLJO_OFFSET UNITYSDK_OFFSET(0x1FCB2550)

namespace RPG::GameCore {
namespace offsets {
struct TargetAlias_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24851u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alias = 0x10u;
    static constexpr ::std::uint32_t kStatic_AliasNameTable = 0x10600u;
    static constexpr ::std::uint32_t kStatic_m_PureAliasRegex = 0x10608u;
    static constexpr ::std::uint32_t kStatic_Default = 0x10610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCB21F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1FCB2440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCB2640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCB2110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCB2200u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCB22A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCB22F0u;
    static constexpr ::std::uintptr_t kRva_LJPCDLIEFAC = 0x1FC98D90u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FCB2450u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GBGAEGOPFCK = 0x1FCB2490u;
    static constexpr ::std::uintptr_t kRva_DJAPJJBLLJO = 0x1FCB2550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetAlias_TypeDefinitionIndex = 24851u;
#pragma pack(push, 1)
class TargetAlias : public ::RPG::GameCore::TargetEvaluator {
public:
    ::System::String* Alias; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetAlias*>** StaticGet_AliasNameTable() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetAlias*>**>(::Il2CppClass::GetStaticFieldFromIndex(TargetAlias_TypeDefinitionIndex, 0x10600u));
    }
    [[nodiscard]] static ::System::Text::RegularExpressions::Regex** StaticGet_m_PureAliasRegex() noexcept {
        return reinterpret_cast<::System::Text::RegularExpressions::Regex**>(::Il2CppClass::GetStaticFieldFromIndex(TargetAlias_TypeDefinitionIndex, 0x10608u));
    }
    [[nodiscard]] static ::RPG::GameCore::TargetAlias** StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::GameCore::TargetAlias**>(::Il2CppClass::GetStaticFieldFromIndex(TargetAlias_TypeDefinitionIndex, 0x10610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCB21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1FCB2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCB2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetAlias**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCB2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetAlias** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetAlias**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCB2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetAlias* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetAlias**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCB22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetAlias** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetAlias**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCB22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetAlias* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetAlias*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJPCDLIEFAC = ::RPG::GameCore::TargetAlias* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LJPCDLIEFAC { static constexpr ::std::uintptr_t rva = 0x1FC98D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJPCDLIEFAC"; using Fn = Fn_LJPCDLIEFAC; };
    static ::RPG::GameCore::TargetAlias* LJPCDLIEFAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_LJPCDLIEFAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetAlias* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_LJPCDLIEFAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FCB2450u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GBGAEGOPFCK = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GBGAEGOPFCK { static constexpr ::std::uintptr_t rva = 0x1FCB2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGAEGOPFCK"; using Fn = Fn_GBGAEGOPFCK; };
    static ::System::Boolean GBGAEGOPFCK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_GBGAEGOPFCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_GBGAEGOPFCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJAPJJBLLJO = ::RPG::GameCore::TargetAlias* (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_DJAPJJBLLJO { static constexpr ::std::uintptr_t rva = 0x1FCB2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJAPJJBLLJO"; using Fn = Fn_DJAPJJBLLJO; };
    static ::RPG::GameCore::TargetAlias* DJAPJJBLLJO(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETALIAS_DJAPJJBLLJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetAlias* (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETALIAS_DJAPJJBLLJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetAlias) == 0x18, "TargetAlias size mismatch");
static_assert(offsetof(TargetAlias, Alias) == 0x10, "TargetAlias.Alias offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
