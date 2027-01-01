#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingFes3DIncomePreviewViewModel__State.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCCB3B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCCA010)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCCB3D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHINCOME_OFFSET UNITYSDK_OFFSET(0xDCCB100)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xDCCB5C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SETTOPRANKCELLCHECKER_OFFSET UNITYSDK_OFFSET(0xDCCA100)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GETINCOM_OFFSET UNITYSDK_OFFSET(0xDCCB490)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CELLENTITY_OFFSET UNITYSDK_OFFSET(0xDCCB840)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CELLENTITY_OFFSET UNITYSDK_OFFSET(0xDCCB850)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCCB860)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCCB880)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_INCOME_OFFSET UNITYSDK_OFFSET(0xDCCB1C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_INCOME_OFFSET UNITYSDK_OFFSET(0xDCCB530)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xDCCB890)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xDCCB7B0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFes3DIncomePreviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86806u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TopRankCellChecker = 0x20u;
    static constexpr ::std::size_t kField_m_CellEntity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x30u;
    static constexpr ::std::size_t kField_m_CurState = 0x38u;
    static constexpr ::std::size_t kField_m_Income = 0x3Cu;
    static constexpr ::std::size_t kField_m_WorldPosition_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCCB3B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCCA010u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCCB3D0u;
    static constexpr ::std::uintptr_t kRva_RefreshIncome = 0xDCCB100u;
    static constexpr ::std::uintptr_t kRva_m_RefreshState = 0xDCCB5C0u;
    static constexpr ::std::uintptr_t kRva_SetTopRankCellChecker = 0xDCCA100u;
    static constexpr ::std::uintptr_t kRva_m_GetIncom = 0xDCCB490u;
    static constexpr ::std::uintptr_t kRva_get_CellEntity = 0xDCCB840u;
    static constexpr ::std::uintptr_t kRva_set_CellEntity = 0xDCCB850u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0xDCCB860u;
    static constexpr ::std::uintptr_t kRva_set_WorldPosition = 0xDCCB880u;
    static constexpr ::std::uintptr_t kRva_get_Income = 0xDCCB1C0u;
    static constexpr ::std::uintptr_t kRva_set_Income = 0xDCCB530u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xDCCB890u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0xDCCB7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFes3DIncomePreviewViewModel_TypeDefinitionIndex = 86806u;
#pragma pack(push, 1)
class ChenLingFes3DIncomePreviewViewModel : public ::Sofa::BaseViewModel {
public:
    using State = ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State;
    ::Il2CppObject* m_TopRankCellChecker; // 0x20
    ::NGFHCJIAOLH* m_CellEntity_k_u_BackingField; // 0x28
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x30
    ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State m_CurState; // 0x38
    ::System::Int32 m_Income; // 0x3C
    ::UnityEngine::Vector3 m_WorldPosition_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCCB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* (*)(::NGFHCJIAOLH*, ::UnityEngine::Vector3, ::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCCA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* Create(::NGFHCJIAOLH* a1, ::UnityEngine::Vector3 a2, ::HJPJAKIIOCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel* (*)(::NGFHCJIAOLH*, ::UnityEngine::Vector3, ::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCCB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshIncome = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIncome { static constexpr ::std::uintptr_t rva = 0xDCCB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshIncome"; using Fn = Fn_RefreshIncome; };
    ::System::Void RefreshIncome(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHINCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHINCOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshState { static constexpr ::std::uintptr_t rva = 0xDCCB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshState"; using Fn = Fn_m_RefreshState; };
    ::System::Void m_RefreshState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_REFRESHSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTopRankCellChecker = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTopRankCellChecker { static constexpr ::std::uintptr_t rva = 0xDCCA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTopRankCellChecker"; using Fn = Fn_SetTopRankCellChecker; };
    ::System::Void SetTopRankCellChecker(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SETTOPRANKCELLCHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SETTOPRANKCELLCHECKER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIncom = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIncom { static constexpr ::std::uintptr_t rva = 0xDCCB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIncom"; using Fn = Fn_m_GetIncom; };
    ::System::Int32 m_GetIncom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GETINCOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GETINCOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CellEntity = ::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CellEntity { static constexpr ::std::uintptr_t rva = 0xDCCB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CellEntity"; using Fn = Fn_get_CellEntity; };
    ::NGFHCJIAOLH* get_CellEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CELLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGFHCJIAOLH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CELLENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CellEntity = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_set_CellEntity { static constexpr ::std::uintptr_t rva = 0xDCCB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CellEntity"; using Fn = Fn_set_CellEntity; };
    ::System::Void set_CellEntity(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CELLENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CELLENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0xDCCB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorldPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_WorldPosition { static constexpr ::std::uintptr_t rva = 0xDCCB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorldPosition"; using Fn = Fn_set_WorldPosition; };
    ::System::Void set_WorldPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_WORLDPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_WORLDPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Income = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Income { static constexpr ::std::uintptr_t rva = 0xDCCB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Income"; using Fn = Fn_get_Income; };
    ::System::Int32 get_Income(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_INCOME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_INCOME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Income = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Income { static constexpr ::std::uintptr_t rva = 0xDCCB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Income"; using Fn = Fn_set_Income; };
    ::System::Void set_Income(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_INCOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_INCOME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xDCCB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0xDCCB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DINCOMEPREVIEWVIEWMODEL_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFes3DIncomePreviewViewModel) == 0x50, "ChenLingFes3DIncomePreviewViewModel size mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_TopRankCellChecker) == 0x20, "ChenLingFes3DIncomePreviewViewModel.m_TopRankCellChecker offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_CellEntity_k_u_BackingField) == 0x28, "ChenLingFes3DIncomePreviewViewModel.m_CellEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_GameplayBridge) == 0x30, "ChenLingFes3DIncomePreviewViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_CurState) == 0x38, "ChenLingFes3DIncomePreviewViewModel.m_CurState offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_Income) == 0x3C, "ChenLingFes3DIncomePreviewViewModel.m_Income offset mismatch");
static_assert(offsetof(ChenLingFes3DIncomePreviewViewModel, m_WorldPosition_k_u_BackingField) == 0x40, "ChenLingFes3DIncomePreviewViewModel.m_WorldPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
