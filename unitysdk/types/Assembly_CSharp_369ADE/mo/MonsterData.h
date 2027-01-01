#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC21B0)
#define RPG_CLIENT_MONSTERDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xECC2230)
#define RPG_CLIENT_MONSTERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xECC2270)
#define RPG_CLIENT_MONSTERDATA_GETTEMPLATEICONPATH_OFFSET UNITYSDK_OFFSET(0xECC2300)
#define RPG_CLIENT_MONSTERDATA_GETTEMPLATEROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xECC2350)
#define RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xECC23A0)
#define RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINPREFABPATH_OFFSET UNITYSDK_OFFSET(0xECC23F0)
#define RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xECC2500)
#define RPG_CLIENT_MONSTERDATA_GETMONSTERWAVESENUMERATOR_OFFSET UNITYSDK_OFFSET(0xECC2570)
#define RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMEVENTID_OFFSET UNITYSDK_OFFSET(0xECC25E0)
#define RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEROW_OFFSET UNITYSDK_OFFSET(0xECC26A0)
#define RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEID_OFFSET UNITYSDK_OFFSET(0xECC3710)
#define RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDARRAY_OFFSET UNITYSDK_OFFSET(0xECC37B0)
#define RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDLIST_OFFSET UNITYSDK_OFFSET(0xECC3860)
#define RPG_CLIENT_MONSTERDATA_GETMANIKINTEMPLATEROW_OFFSET UNITYSDK_OFFSET(0xECC2460)
#define RPG_CLIENT_MONSTERDATA_TRYADDMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xECC31A0)
#define RPG_CLIENT_MONSTERDATA_TRYADDSUMMONMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xECC3380)
#define RPG_CLIENT_MONSTERDATA_ISSUMMONSAME_OFFSET UNITYSDK_OFFSET(0xECC3B60)
#define RPG_CLIENT_MONSTERDATA_ISMONSTERWEAKNESSSAME_OFFSET UNITYSDK_OFFSET(0xECC3CE0)
#define RPG_CLIENT_MONSTERDATA_GETMONSTERIDENUMERATORBYINFINITEWAVEID_OFFSET UNITYSDK_OFFSET(0xECC3E60)

namespace RPG::Client {
namespace offsets {
struct MonsterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65761u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateRow = 0x10u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_Level = 0x20u;
    static constexpr ::std::size_t kField_MonsterID = 0x24u;
    static constexpr ::std::size_t kField_SummonDepth = 0x28u;
    static constexpr ::std::size_t kField_WaveIndex = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC21B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xECC2230u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xECC2270u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetTemplateIconPath = 0xECC2300u;
    static constexpr ::std::uintptr_t kRva_GetTemplateRoundIconPath = 0xECC2350u;
    static constexpr ::std::uintptr_t kRva_GetTemplateManikinImagePath = 0xECC23A0u;
    static constexpr ::std::uintptr_t kRva_GetTemplateManikinPrefabPath = 0xECC23F0u;
    static constexpr ::std::uintptr_t kRva_GetTemplateManikinConfigPath = 0xECC2500u;
    static constexpr ::std::uintptr_t kRva_GetMonsterWavesEnumerator = 0xECC2570u;
    static constexpr ::std::uintptr_t kRva_CreateDataListFromEventID = 0xECC25E0u;
    static constexpr ::std::uintptr_t kRva_CreateDataListFromStageRow = 0xECC26A0u;
    static constexpr ::std::uintptr_t kRva_CreateDataListFromStageID = 0xECC3710u;
    static constexpr ::std::uintptr_t kRva_CreateDataListFromIDArray = 0xECC37B0u;
    static constexpr ::std::uintptr_t kRva_CreateDataListFromIDList = 0xECC3860u;
    static constexpr ::std::uintptr_t kRva_m_GetManikinTemplateRow = 0xECC2460u;
    static constexpr ::std::uintptr_t kRva_m_TryAddMonsterData = 0xECC31A0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddSummonMonsterData = 0xECC3380u;
    static constexpr ::std::uintptr_t kRva_m_IsSummonSame = 0xECC3B60u;
    static constexpr ::std::uintptr_t kRva_m_IsMonsterWeaknessSame = 0xECC3CE0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonsterIDEnumeratorByInfiniteWaveID = 0xECC3E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterData_TypeDefinitionIndex = 65761u;
#pragma pack(push, 1)
class MonsterData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MonsterData__u_u_c;
    using m_GetMonsterWavesEnumerator_d_u_15 = ::RPG::Client::MonsterData__m_GetMonsterWavesEnumerator_d_u_15;
    using u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26 = ::RPG::Client::MonsterData__u_u_GetMonsterIDEnumeratorByInfiniteWaveID_d_u_26;
    ::RPG::GameCore::MonsterTemplateRow* TemplateRow; // 0x10
    ::RPG::GameCore::MonsterRow* Row; // 0x18
    ::System::UInt32 Level; // 0x20
    ::System::UInt32 MonsterID; // 0x24
    ::System::UInt32 SummonDepth; // 0x28
    ::System::UInt32 WaveIndex; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xECC2230u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xECC2270u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetTemplateIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateIconPath { static constexpr ::std::uintptr_t rva = 0xECC2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateIconPath"; using Fn = Fn_GetTemplateIconPath; };
    ::System::String* GetTemplateIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETTEMPLATEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETTEMPLATEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTemplateRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateRoundIconPath { static constexpr ::std::uintptr_t rva = 0xECC2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateRoundIconPath"; using Fn = Fn_GetTemplateRoundIconPath; };
    ::System::String* GetTemplateRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETTEMPLATEROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETTEMPLATEROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTemplateManikinImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateManikinImagePath { static constexpr ::std::uintptr_t rva = 0xECC23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateManikinImagePath"; using Fn = Fn_GetTemplateManikinImagePath; };
    ::System::String* GetTemplateManikinImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTemplateManikinPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateManikinPrefabPath { static constexpr ::std::uintptr_t rva = 0xECC23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateManikinPrefabPath"; using Fn = Fn_GetTemplateManikinPrefabPath; };
    ::System::String* GetTemplateManikinPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTemplateManikinConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTemplateManikinConfigPath { static constexpr ::std::uintptr_t rva = 0xECC2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTemplateManikinConfigPath"; using Fn = Fn_GetTemplateManikinConfigPath; };
    ::System::String* GetTemplateManikinConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETTEMPLATEMANIKINCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterWavesEnumerator = ::Il2CppObject* (*)(::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_GetMonsterWavesEnumerator { static constexpr ::std::uintptr_t rva = 0xECC2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterWavesEnumerator"; using Fn = Fn_GetMonsterWavesEnumerator; };
    static ::Il2CppObject* GetMonsterWavesEnumerator(::RPG::GameCore::StageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETMONSTERWAVESENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETMONSTERWAVESENUMERATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDataListFromEventID = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDataListFromEventID { static constexpr ::std::uintptr_t rva = 0xECC25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataListFromEventID"; using Fn = Fn_CreateDataListFromEventID; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* CreateDataListFromEventID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMEVENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMEVENTID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDataListFromStageRow = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::RPG::GameCore::StageRow*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDataListFromStageRow { static constexpr ::std::uintptr_t rva = 0xECC26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataListFromStageRow"; using Fn = Fn_CreateDataListFromStageRow; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* CreateDataListFromStageRow(::RPG::GameCore::StageRow* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::RPG::GameCore::StageRow*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEROW_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDataListFromStageID = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDataListFromStageID { static constexpr ::std::uintptr_t rva = 0xECC3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataListFromStageID"; using Fn = Fn_CreateDataListFromStageID; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* CreateDataListFromStageID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMSTAGEID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDataListFromIDArray = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDataListFromIDArray { static constexpr ::std::uintptr_t rva = 0xECC37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataListFromIDArray"; using Fn = Fn_CreateDataListFromIDArray; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* CreateDataListFromIDArray(::Il2CppArray<::System::UInt32>* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppArray<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateDataListFromIDList = ::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateDataListFromIDList { static constexpr ::std::uintptr_t rva = 0xECC3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDataListFromIDList"; using Fn = Fn_CreateDataListFromIDList; };
    static ::Il2CppList<::RPG::Client::MonsterData*>* CreateDataListFromIDList(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MonsterData*>* (*)(::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_CREATEDATALISTFROMIDLIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_GetManikinTemplateRow = ::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetManikinTemplateRow { static constexpr ::std::uintptr_t rva = 0xECC2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetManikinTemplateRow"; using Fn = Fn_m_GetManikinTemplateRow; };
    ::RPG::GameCore::MonsterTemplateRow* m_GetManikinTemplateRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETMANIKINTEMPLATEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterTemplateRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETMANIKINTEMPLATEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddMonsterData = ::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::Client::MonsterData*>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddMonsterData { static constexpr ::std::uintptr_t rva = 0xECC31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddMonsterData"; using Fn = Fn_m_TryAddMonsterData; };
    static ::System::Void m_TryAddMonsterData(::System::UInt32 a1, ::Il2CppList<::RPG::Client::MonsterData*>* a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_TRYADDMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppList<::RPG::Client::MonsterData*>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_TRYADDMONSTERDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_TryAddSummonMonsterData = ::System::Void (*)(::Il2CppList<::RPG::Client::MonsterData*>*, ::Il2CppList<::RPG::Client::MonsterData*>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryAddSummonMonsterData { static constexpr ::std::uintptr_t rva = 0xECC3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAddSummonMonsterData"; using Fn = Fn_m_TryAddSummonMonsterData; };
    static ::System::Void m_TryAddSummonMonsterData(::Il2CppList<::RPG::Client::MonsterData*>* a1, ::Il2CppList<::RPG::Client::MonsterData*>* a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::UInt32 a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_TRYADDSUMMONMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::MonsterData*>*, ::Il2CppList<::RPG::Client::MonsterData*>*, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_TRYADDSUMMONMONSTERDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_IsSummonSame = ::System::Boolean (*)(::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_m_IsSummonSame { static constexpr ::std::uintptr_t rva = 0xECC3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSummonSame"; using Fn = Fn_m_IsSummonSame; };
    static ::System::Boolean m_IsSummonSame(::RPG::Client::MonsterData* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_ISSUMMONSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MonsterData*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_ISSUMMONSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsMonsterWeaknessSame = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*);
    struct Hook_m_IsMonsterWeaknessSame { static constexpr ::std::uintptr_t rva = 0xECC3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMonsterWeaknessSame"; using Fn = Fn_m_IsMonsterWeaknessSame; };
    static ::System::Boolean m_IsMonsterWeaknessSame(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, ::Il2CppArray<::RPG::GameCore::AttackDamageType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_ISMONSTERWEAKNESSSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::AttackDamageType>*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_ISMONSTERWEAKNESSSAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetMonsterIDEnumeratorByInfiniteWaveID = ::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetMonsterIDEnumeratorByInfiniteWaveID { static constexpr ::std::uintptr_t rva = 0xECC3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonsterIDEnumeratorByInfiniteWaveID"; using Fn = Fn_m_GetMonsterIDEnumeratorByInfiniteWaveID; };
    static ::Il2CppObject* m_GetMonsterIDEnumeratorByInfiniteWaveID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDATA_GETMONSTERIDENUMERATORBYINFINITEWAVEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDATA_GETMONSTERIDENUMERATORBYINFINITEWAVEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterData) == 0x30, "MonsterData size mismatch");
static_assert(offsetof(MonsterData, TemplateRow) == 0x10, "MonsterData.TemplateRow offset mismatch");
static_assert(offsetof(MonsterData, Row) == 0x18, "MonsterData.Row offset mismatch");
static_assert(offsetof(MonsterData, Level) == 0x20, "MonsterData.Level offset mismatch");
static_assert(offsetof(MonsterData, MonsterID) == 0x24, "MonsterData.MonsterID offset mismatch");
static_assert(offsetof(MonsterData, SummonDepth) == 0x28, "MonsterData.SummonDepth offset mismatch");
static_assert(offsetof(MonsterData, WaveIndex) == 0x2C, "MonsterData.WaveIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
