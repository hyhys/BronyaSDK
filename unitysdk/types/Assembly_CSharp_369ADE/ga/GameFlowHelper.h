#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEFLOWHELPER_TRYGOTOGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B3AF0)
#define RPG_CLIENT_GAMEFLOWHELPER_CHECKCANGOTOGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B4EA0)
#define RPG_CLIENT_GAMEFLOWHELPER_CREATEGOTOPARAMS_OFFSET UNITYSDK_OFFSET(0xE3B4120)
#define RPG_CLIENT_GAMEFLOWHELPER_CHECKPARAMVALID_OFFSET UNITYSDK_OFFSET(0xE3B3FB0)

namespace RPG::Client {
namespace offsets {
struct GameFlowHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66987u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryGotoGameFlow = 0xE3B3AF0u;
    static constexpr ::std::uintptr_t kRva_CheckCanGotoGameFlow = 0xE3B4EA0u;
    static constexpr ::std::uintptr_t kRva_m_CreateGotoParams = 0xE3B4120u;
    static constexpr ::std::uintptr_t kRva_m_CheckParamValid = 0xE3B3FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameFlowHelper_TypeDefinitionIndex = 66987u;
#pragma pack(push, 1)
class GameFlowHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryGotoGameFlow = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryGotoGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGotoGameFlow"; using Fn = Fn_TryGotoGameFlow; };
    static ::System::Boolean TryGotoGameFlow(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWHELPER_TRYGOTOGAMEFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWHELPER_TRYGOTOGAMEFLOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckCanGotoGameFlow = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckCanGotoGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanGotoGameFlow"; using Fn = Fn_CheckCanGotoGameFlow; };
    static ::System::Boolean CheckCanGotoGameFlow(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWHELPER_CHECKCANGOTOGAMEFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWHELPER_CHECKCANGOTOGAMEFLOW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateGotoParams = ::NDNBAKIOMIC* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CreateGotoParams { static constexpr ::std::uintptr_t rva = 0xE3B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGotoParams"; using Fn = Fn_m_CreateGotoParams; };
    static ::NDNBAKIOMIC* m_CreateGotoParams(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWHELPER_CREATEGOTOPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDNBAKIOMIC* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWHELPER_CREATEGOTOPARAMS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CheckParamValid = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckParamValid { static constexpr ::std::uintptr_t rva = 0xE3B3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckParamValid"; using Fn = Fn_m_CheckParamValid; };
    static ::System::Boolean m_CheckParamValid(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWHELPER_CHECKPARAMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWHELPER_CHECKPARAMVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameFlowHelper) == 0x10, "GameFlowHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
