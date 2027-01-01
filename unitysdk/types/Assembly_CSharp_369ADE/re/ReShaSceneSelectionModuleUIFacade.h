#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2735E0)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_TRYCREATECURMODULEFACADE_OFFSET UNITYSDK_OFFSET(0xF2735F0)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETROUTEDISPLAYROWS_OFFSET UNITYSDK_OFFSET(0xF2737A0)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETCURROUTEEASTEREGGCONDITIONMATCHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF2739A0)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_PLANETDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF273B10)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_CURROUTEDISPLAYID_OFFSET UNITYSDK_OFFSET(0xF273AB0)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_ISCURROUTESELECTED_OFFSET UNITYSDK_OFFSET(0xF273B70)
#define RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_REACTPROP_OFFSET UNITYSDK_OFFSET(0xF273BD0)

namespace RPG::Client {
namespace offsets {
struct ReShaSceneSelectionModuleUIFacade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62707u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Module = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2735E0u;
    static constexpr ::std::uintptr_t kRva_TryCreateCurModuleFacade = 0xF2735F0u;
    static constexpr ::std::uintptr_t kRva_GetRouteDisplayRows = 0xF2737A0u;
    static constexpr ::std::uintptr_t kRva_GetCurRouteEasterEggConditionMatchedCount = 0xF2739A0u;
    static constexpr ::std::uintptr_t kRva_get_PlanetDisplayID = 0xF273B10u;
    static constexpr ::std::uintptr_t kRva_get_CurRouteDisplayID = 0xF273AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurRouteSelected = 0xF273B70u;
    static constexpr ::std::uintptr_t kRva_get_ReactProp = 0xF273BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReShaSceneSelectionModuleUIFacade_TypeDefinitionIndex = 62707u;
#pragma pack(push, 1)
class ReShaSceneSelectionModuleUIFacade : public ::Il2CppObject {
public:
    ::FNPCCOLHBIK* m_Module; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNPCCOLHBIK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2735E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNPCCOLHBIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNPCCOLHBIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreateCurModuleFacade = ::RPG::Client::ReShaSceneSelectionModuleUIFacade* (*)(const ::MethodInfo*);
    struct Hook_TryCreateCurModuleFacade { static constexpr ::std::uintptr_t rva = 0xF2735F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateCurModuleFacade"; using Fn = Fn_TryCreateCurModuleFacade; };
    static ::RPG::Client::ReShaSceneSelectionModuleUIFacade* TryCreateCurModuleFacade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_TRYCREATECURMODULEFACADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ReShaSceneSelectionModuleUIFacade* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_TRYCREATECURMODULEFACADE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRouteDisplayRows = ::Il2CppList<::RPG::GameCore::ReShaRouteDisplayRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRouteDisplayRows { static constexpr ::std::uintptr_t rva = 0xF2737A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRouteDisplayRows"; using Fn = Fn_GetRouteDisplayRows; };
    ::Il2CppList<::RPG::GameCore::ReShaRouteDisplayRow*>* GetRouteDisplayRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETROUTEDISPLAYROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ReShaRouteDisplayRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETROUTEDISPLAYROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurRouteEasterEggConditionMatchedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurRouteEasterEggConditionMatchedCount { static constexpr ::std::uintptr_t rva = 0xF2739A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRouteEasterEggConditionMatchedCount"; using Fn = Fn_GetCurRouteEasterEggConditionMatchedCount; };
    ::System::UInt32 GetCurRouteEasterEggConditionMatchedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETCURROUTEEASTEREGGCONDITIONMATCHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GETCURROUTEEASTEREGGCONDITIONMATCHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanetDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanetDisplayID { static constexpr ::std::uintptr_t rva = 0xF273B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanetDisplayID"; using Fn = Fn_get_PlanetDisplayID; };
    ::System::UInt32 get_PlanetDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_PLANETDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_PLANETDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurRouteDisplayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRouteDisplayID { static constexpr ::std::uintptr_t rva = 0xF273AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRouteDisplayID"; using Fn = Fn_get_CurRouteDisplayID; };
    ::System::UInt32 get_CurRouteDisplayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_CURROUTEDISPLAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_CURROUTEDISPLAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurRouteSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurRouteSelected { static constexpr ::std::uintptr_t rva = 0xF273B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurRouteSelected"; using Fn = Fn_get_IsCurRouteSelected; };
    ::System::Boolean get_IsCurRouteSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_ISCURROUTESELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_ISCURROUTESELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReactProp = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReactProp { static constexpr ::std::uintptr_t rva = 0xF273BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReactProp"; using Fn = Fn_get_ReactProp; };
    ::RPG::GameCore::GameEntity* get_ReactProp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_REACTPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RESHASCENESELECTIONMODULEUIFACADE_GET_REACTPROP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReShaSceneSelectionModuleUIFacade) == 0x18, "ReShaSceneSelectionModuleUIFacade size mismatch");
static_assert(offsetof(ReShaSceneSelectionModuleUIFacade, m_Module) == 0x10, "ReShaSceneSelectionModuleUIFacade.m_Module offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
