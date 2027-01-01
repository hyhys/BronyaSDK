#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE441F70)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_SLOTINDEX_OFFSET UNITYSDK_OFFSET(0xE441F80)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_PREVIEWITEMDATA_OFFSET UNITYSDK_OFFSET(0xE441F90)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_ISCRAFT_OFFSET UNITYSDK_OFFSET(0xE441FA0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointDressPreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PreviewItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotIndex_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsCraft_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE441F70u;
    static constexpr ::std::uintptr_t kRva_get_SlotIndex = 0xE441F80u;
    static constexpr ::std::uintptr_t kRva_get_PreviewItemData = 0xE441F90u;
    static constexpr ::std::uintptr_t kRva_get_IsCraft = 0xE441FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointDressPreview_TypeDefinitionIndex = 68391u;
#pragma pack(push, 1)
class GridFightElationLaughPointDressPreview : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemData* m_PreviewItemData_k_u_BackingField; // 0x10
    ::System::Int32 m_SlotIndex_k_u_BackingField; // 0x18
    ::System::Boolean m_IsCraft_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::GridFightEquipItemData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE441F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::GridFightEquipItemData* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::GridFightEquipItemData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SlotIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotIndex { static constexpr ::std::uintptr_t rva = 0xE441F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotIndex"; using Fn = Fn_get_SlotIndex; };
    ::System::Int32 get_SlotIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_SLOTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_SLOTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewItemData { static constexpr ::std::uintptr_t rva = 0xE441F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewItemData"; using Fn = Fn_get_PreviewItemData; };
    ::RPG::Client::GridFightEquipItemData* get_PreviewItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_PREVIEWITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_PREVIEWITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCraft = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCraft { static constexpr ::std::uintptr_t rva = 0xE441FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCraft"; using Fn = Fn_get_IsCraft; };
    ::System::Boolean get_IsCraft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_ISCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTDRESSPREVIEW_GET_ISCRAFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointDressPreview) == 0x20, "GridFightElationLaughPointDressPreview size mismatch");
static_assert(offsetof(GridFightElationLaughPointDressPreview, m_PreviewItemData_k_u_BackingField) == 0x10, "GridFightElationLaughPointDressPreview.m_PreviewItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointDressPreview, m_SlotIndex_k_u_BackingField) == 0x18, "GridFightElationLaughPointDressPreview.m_SlotIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointDressPreview, m_IsCraft_k_u_BackingField) == 0x1C, "GridFightElationLaughPointDressPreview.m_IsCraft_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
