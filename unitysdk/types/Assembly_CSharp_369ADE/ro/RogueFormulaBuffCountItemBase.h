#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF36D760)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEID_OFFSET UNITYSDK_OFFSET(0xF36D7E0)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPENAME_OFFSET UNITYSDK_OFFSET(0xF36D7F0)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONPATH_OFFSET UNITYSDK_OFFSET(0xF36D930)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONLARGEPATH_OFFSET UNITYSDK_OFFSET(0xF36D9E0)
#define RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEROW_OFFSET UNITYSDK_OFFSET(0xF36D8D0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaBuffCountItemBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70350u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffTypeID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF36D760u;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeID = 0xF36D7E0u;
    static constexpr int kSlot_get_BuffTypeID = 4;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeName = 0xF36D7F0u;
    static constexpr int kSlot_get_BuffTypeName = 5;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeIconPath = 0xF36D930u;
    static constexpr int kSlot_get_BuffTypeIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_BuffTypeIconLargePath = 0xF36D9E0u;
    static constexpr int kSlot_get_BuffTypeIconLargePath = 7;
    static constexpr ::std::uintptr_t kRva_get_u_BuffTypeRow = 0xF36D8D0u;
    static constexpr int kSlot_get_AchievedBuffCount = 8;
    static constexpr int kSlot_get_RequiredBuffCount = 9;
    static constexpr int kSlot_get_IsBuffCountSatisfied = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaBuffCountItemBase_TypeDefinitionIndex = 70350u;
#pragma pack(push, 1)
class RogueFormulaBuffCountItemBase : public ::Il2CppObject {
public:
    ::System::UInt32 m_BuffTypeID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF36D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeID { static constexpr ::std::uintptr_t rva = 0xF36D7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BuffTypeID"; using Fn = Fn_get_BuffTypeID; };
    ::System::UInt32 get_BuffTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_BuffTypeID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BuffTypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeName { static constexpr ::std::uintptr_t rva = 0xF36D7F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BuffTypeName"; using Fn = Fn_get_BuffTypeName; };
    ::RPG::Client::TextID get_BuffTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_BuffTypeName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_BuffTypeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeIconPath { static constexpr ::std::uintptr_t rva = 0xF36D930u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_BuffTypeIconPath"; using Fn = Fn_get_BuffTypeIconPath; };
    ::System::String* get_BuffTypeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BuffTypeIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_BuffTypeIconLargePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTypeIconLargePath { static constexpr ::std::uintptr_t rva = 0xF36D9E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BuffTypeIconLargePath"; using Fn = Fn_get_BuffTypeIconLargePath; };
    ::System::String* get_BuffTypeIconLargePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONLARGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEICONLARGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_BuffTypeIconLargePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_BuffTypeRow = ::RPG::GameCore::RogueTournBuffTypeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_BuffTypeRow { static constexpr ::std::uintptr_t rva = 0xF36D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BuffTypeRow"; using Fn = Fn_get_u_BuffTypeRow; };
    ::RPG::GameCore::RogueTournBuffTypeRow* get_u_BuffTypeRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournBuffTypeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULABUFFCOUNTITEMBASE_GET_BUFFTYPEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AchievedBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    ::System::Int32 CallVirtual_get_RequiredBuffCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    ::System::Boolean CallVirtual_get_IsBuffCountSatisfied() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaBuffCountItemBase) == 0x18, "RogueFormulaBuffCountItemBase size mismatch");
static_assert(offsetof(RogueFormulaBuffCountItemBase, m_BuffTypeID_k_u_BackingField) == 0x10, "RogueFormulaBuffCountItemBase.m_BuffTypeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
