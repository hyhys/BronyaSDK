#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFPREPAREMODELMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE100CB0)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE105850)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0FF440)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_REFRESHRECIPEMODELS_OFFSET UNITYSDK_OFFSET(0xE105A10)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_RELEASEALLMODEL_OFFSET UNITYSDK_OFFSET(0xE105890)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_GETRECIPEANCHORINFO_OFFSET UNITYSDK_OFFSET(0xE1060D0)
#define RPG_CLIENT_ELFPREPAREMODELMANAGER_GET_MONOEFFECTMANAGERREF_OFFSET UNITYSDK_OFFSET(0xE106220)

namespace RPG::Client {
namespace offsets {
struct ElfPrepareModelManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66336u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecipeIDs = 0x10u;
    static constexpr ::std::size_t kField_m_RecipeModels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE100CB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE105850u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0FF440u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshRecipeModels = 0xE105A10u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseAllModel = 0xE105890u;
    static constexpr ::std::uintptr_t kRva_m_GetRecipeAnchorInfo = 0xE1060D0u;
    static constexpr ::std::uintptr_t kRva_get_u_MonoEffectManagerRef = 0xE106220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfPrepareModelManager_TypeDefinitionIndex = 66336u;
#pragma pack(push, 1)
class ElfPrepareModelManager : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RecipeIDs; // 0x10
    ::Il2CppList<::KLKMCNOECAL*>* m_RecipeModels; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE100CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE105850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0FF440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshRecipeModels = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_RefreshRecipeModels { static constexpr ::std::uintptr_t rva = 0xE105A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRecipeModels"; using Fn = Fn_RefreshRecipeModels; };
    ::System::Void RefreshRecipeModels(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_REFRESHRECIPEMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_REFRESHRECIPEMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReleaseAllModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseAllModel { static constexpr ::std::uintptr_t rva = 0xE105890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseAllModel"; using Fn = Fn_m_ReleaseAllModel; };
    ::System::Void m_ReleaseAllModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_RELEASEALLMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_RELEASEALLMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRecipeAnchorInfo = ::RPG::GameCore::AnchorInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRecipeAnchorInfo { static constexpr ::std::uintptr_t rva = 0xE1060D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecipeAnchorInfo"; using Fn = Fn_m_GetRecipeAnchorInfo; };
    ::RPG::GameCore::AnchorInfo* m_GetRecipeAnchorInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_GETRECIPEANCHORINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnchorInfo* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_GETRECIPEANCHORINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_MonoEffectManagerRef = ::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MonoEffectManagerRef { static constexpr ::std::uintptr_t rva = 0xE106220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MonoEffectManagerRef"; using Fn = Fn_get_u_MonoEffectManagerRef; };
    ::RPG::Client::MonoEffectManager* get_u_MonoEffectManagerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPREPAREMODELMANAGER_GET_MONOEFFECTMANAGERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPREPAREMODELMANAGER_GET_MONOEFFECTMANAGERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfPrepareModelManager) == 0x20, "ElfPrepareModelManager size mismatch");
static_assert(offsetof(ElfPrepareModelManager, m_RecipeIDs) == 0x10, "ElfPrepareModelManager.m_RecipeIDs offset mismatch");
static_assert(offsetof(ElfPrepareModelManager, m_RecipeModels) == 0x18, "ElfPrepareModelManager.m_RecipeModels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
