#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD97EB0)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDD97D40)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xDD97D50)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_SELECTEDCELL_OFFSET UNITYSDK_OFFSET(0xDD97D60)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_SELECTEDCELL_OFFSET UNITYSDK_OFFSET(0xDD97D70)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_ISCELLCANSELECT_OFFSET UNITYSDK_OFFSET(0xDD97D80)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_HASCELLCANSELECT_OFFSET UNITYSDK_OFFSET(0xDD97E50)
#define RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDD97AD0)

namespace RPG::Client {
namespace offsets {
struct ChessRogueModifierSelectData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70112u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllowedSelectCellIDList = 0x10u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SelectedCell_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD97EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xDD97D40u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xDD97D50u;
    static constexpr ::std::uintptr_t kRva_get_SelectedCell = 0xDD97D60u;
    static constexpr ::std::uintptr_t kRva_set_SelectedCell = 0xDD97D70u;
    static constexpr ::std::uintptr_t kRva_IsCellCanSelect = 0xDD97D80u;
    static constexpr ::std::uintptr_t kRva_HasCellCanSelect = 0xDD97E50u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD97AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueModifierSelectData_TypeDefinitionIndex = 70112u;
#pragma pack(push, 1)
class ChessRogueModifierSelectData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_AllowedSelectCellIDList; // 0x10
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_SelectedCell_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD97EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xDD97D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xDD97D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedCell = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedCell { static constexpr ::std::uintptr_t rva = 0xDD97D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedCell"; using Fn = Fn_get_SelectedCell; };
    ::System::UInt32 get_SelectedCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_SELECTEDCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_GET_SELECTEDCELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedCell = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedCell { static constexpr ::std::uintptr_t rva = 0xDD97D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedCell"; using Fn = Fn_set_SelectedCell; };
    ::System::Void set_SelectedCell(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_SELECTEDCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_SET_SELECTEDCELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCellCanSelect = ::System::Boolean (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*);
    struct Hook_IsCellCanSelect { static constexpr ::std::uintptr_t rva = 0xDD97D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCellCanSelect"; using Fn = Fn_IsCellCanSelect; };
    ::System::Boolean IsCellCanSelect(::RPG::Client::ChessRogueBoardCellDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_ISCELLCANSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChessRogueBoardCellDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_ISCELLCANSELECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCellCanSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasCellCanSelect { static constexpr ::std::uintptr_t rva = 0xDD97E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCellCanSelect"; using Fn = Fn_HasCellCanSelect; };
    ::System::Boolean HasCellCanSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_HASCELLCANSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_HASCELLCANSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChessRogueModifierSelectData* (*)(::FGHIMGPGBNF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD97AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChessRogueModifierSelectData* Create(::FGHIMGPGBNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueModifierSelectData* (*)(::FGHIMGPGBNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEMODIFIERSELECTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueModifierSelectData) == 0x20, "ChessRogueModifierSelectData size mismatch");
static_assert(offsetof(ChessRogueModifierSelectData, m_AllowedSelectCellIDList) == 0x10, "ChessRogueModifierSelectData.m_AllowedSelectCellIDList offset mismatch");
static_assert(offsetof(ChessRogueModifierSelectData, m_IsSelected_k_u_BackingField) == 0x18, "ChessRogueModifierSelectData.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(ChessRogueModifierSelectData, m_SelectedCell_k_u_BackingField) == 0x1C, "ChessRogueModifierSelectData.m_SelectedCell_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
