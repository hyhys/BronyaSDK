#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueCommonDisplayType.h"

#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF363F90)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDBUFFS_OFFSET UNITYSDK_OFFSET(0xF3639A0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEBUFFS_OFFSET UNITYSDK_OFFSET(0xF363FA0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEBUFFDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF364590)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDMIRACLES_OFFSET UNITYSDK_OFFSET(0xF364690)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEMIRACLES_OFFSET UNITYSDK_OFFSET(0xF364C00)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREPAIRMIRACLES_OFFSET UNITYSDK_OFFSET(0xF365270)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEDESTROYMIRACLES_OFFSET UNITYSDK_OFFSET(0xF3657A0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEMIRACLEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF365CD0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDCOINS_OFFSET UNITYSDK_OFFSET(0xF365E00)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVECOINS_OFFSET UNITYSDK_OFFSET(0xF365F40)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDFORMULAS_OFFSET UNITYSDK_OFFSET(0xF366080)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEFORMULAS_OFFSET UNITYSDK_OFFSET(0xF366720)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF366DC0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET_2 UNITYSDK_OFFSET(0xF366EC0)
#define RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEUNITDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xF366F20)

namespace RPG::Client {
namespace offsets {
struct RogueCommonDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76210u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayItemList = 0x10u;
    static constexpr ::std::size_t kField_DisplayMiracleList = 0x18u;
    static constexpr ::std::size_t kField_DisplayFormulaList = 0x20u;
    static constexpr ::std::size_t kField_DisplayBuffList = 0x28u;
    static constexpr ::std::size_t kField_DisplayUnitList = 0x30u;
    static constexpr ::std::size_t kField_Type = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF363F90u;
    static constexpr ::std::uintptr_t kRva_CreateAddBuffs = 0xF3639A0u;
    static constexpr ::std::uintptr_t kRva_CreateRemoveBuffs = 0xF363FA0u;
    static constexpr ::std::uintptr_t kRva_CreateBuffDisplayData = 0xF364590u;
    static constexpr ::std::uintptr_t kRva_CreateAddMiracles = 0xF364690u;
    static constexpr ::std::uintptr_t kRva_CreateRemoveMiracles = 0xF364C00u;
    static constexpr ::std::uintptr_t kRva_CreateRepairMiracles = 0xF365270u;
    static constexpr ::std::uintptr_t kRva_CreateDestroyMiracles = 0xF3657A0u;
    static constexpr ::std::uintptr_t kRva_CreateMiracleDisplayData = 0xF365CD0u;
    static constexpr ::std::uintptr_t kRva_CreateAddCoins = 0xF365E00u;
    static constexpr ::std::uintptr_t kRva_CreateRemoveCoins = 0xF365F40u;
    static constexpr ::std::uintptr_t kRva_CreateAddFormulas = 0xF366080u;
    static constexpr ::std::uintptr_t kRva_CreateRemoveFormulas = 0xF366720u;
    static constexpr ::std::uintptr_t kRva_CreateFormulaDisplayData = 0xF366DC0u;
    static constexpr ::std::uintptr_t kRva_CreateFormulaDisplayData_2 = 0xF366EC0u;
    static constexpr ::std::uintptr_t kRva_CreateUnitDisplayData = 0xF366F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCommonDisplayData_TypeDefinitionIndex = 76210u;
#pragma pack(push, 1)
class RogueCommonDisplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* DisplayItemList; // 0x10
    ::Il2CppList<::RPG::Client::IRogueMiracle*>* DisplayMiracleList; // 0x18
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* DisplayFormulaList; // 0x20
    ::Il2CppList<::RPG::Client::RogueBuffData*>* DisplayBuffList; // 0x28
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* DisplayUnitList; // 0x30
    ::RPG::Client::RogueCommonDisplayType Type; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF363F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAddBuffs = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateAddBuffs { static constexpr ::std::uintptr_t rva = 0xF3639A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddBuffs"; using Fn = Fn_CreateAddBuffs; };
    static ::RPG::Client::RogueCommonDisplayData* CreateAddBuffs(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDBUFFS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRemoveBuffs = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateRemoveBuffs { static constexpr ::std::uintptr_t rva = 0xF363FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRemoveBuffs"; using Fn = Fn_CreateRemoveBuffs; };
    static ::RPG::Client::RogueCommonDisplayData* CreateRemoveBuffs(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEBUFFS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateBuffDisplayData = ::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_CreateBuffDisplayData { static constexpr ::std::uintptr_t rva = 0xF364590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBuffDisplayData"; using Fn = Fn_CreateBuffDisplayData; };
    static ::RPG::Client::RogueCommonDisplayData* CreateBuffDisplayData(::RPG::Client::RogueCommonDisplayType a1, ::RPG::Client::RogueBuffData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEBUFFDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEBUFFDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAddMiracles = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateAddMiracles { static constexpr ::std::uintptr_t rva = 0xF364690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddMiracles"; using Fn = Fn_CreateAddMiracles; };
    static ::RPG::Client::RogueCommonDisplayData* CreateAddMiracles(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDMIRACLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRemoveMiracles = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateRemoveMiracles { static constexpr ::std::uintptr_t rva = 0xF364C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRemoveMiracles"; using Fn = Fn_CreateRemoveMiracles; };
    static ::RPG::Client::RogueCommonDisplayData* CreateRemoveMiracles(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEMIRACLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRepairMiracles = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateRepairMiracles { static constexpr ::std::uintptr_t rva = 0xF365270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRepairMiracles"; using Fn = Fn_CreateRepairMiracles; };
    static ::RPG::Client::RogueCommonDisplayData* CreateRepairMiracles(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREPAIRMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREPAIRMIRACLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDestroyMiracles = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateDestroyMiracles { static constexpr ::std::uintptr_t rva = 0xF3657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDestroyMiracles"; using Fn = Fn_CreateDestroyMiracles; };
    static ::RPG::Client::RogueCommonDisplayData* CreateDestroyMiracles(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEDESTROYMIRACLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEDESTROYMIRACLES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateMiracleDisplayData = ::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::IRogueMiracle*, const ::MethodInfo*);
    struct Hook_CreateMiracleDisplayData { static constexpr ::std::uintptr_t rva = 0xF365CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMiracleDisplayData"; using Fn = Fn_CreateMiracleDisplayData; };
    static ::RPG::Client::RogueCommonDisplayData* CreateMiracleDisplayData(::RPG::Client::RogueCommonDisplayType a1, ::RPG::Client::IRogueMiracle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEMIRACLEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::IRogueMiracle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEMIRACLEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateAddCoins = ::RPG::Client::RogueCommonDisplayData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAddCoins { static constexpr ::std::uintptr_t rva = 0xF365E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddCoins"; using Fn = Fn_CreateAddCoins; };
    static ::RPG::Client::RogueCommonDisplayData* CreateAddCoins(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDCOINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDCOINS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRemoveCoins = ::RPG::Client::RogueCommonDisplayData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRemoveCoins { static constexpr ::std::uintptr_t rva = 0xF365F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRemoveCoins"; using Fn = Fn_CreateRemoveCoins; };
    static ::RPG::Client::RogueCommonDisplayData* CreateRemoveCoins(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVECOINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVECOINS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAddFormulas = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateAddFormulas { static constexpr ::std::uintptr_t rva = 0xF366080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAddFormulas"; using Fn = Fn_CreateAddFormulas; };
    static ::RPG::Client::RogueCommonDisplayData* CreateAddFormulas(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEADDFORMULAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateRemoveFormulas = ::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*);
    struct Hook_CreateRemoveFormulas { static constexpr ::std::uintptr_t rva = 0xF366720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRemoveFormulas"; using Fn = Fn_CreateRemoveFormulas; };
    static ::RPG::Client::RogueCommonDisplayData* CreateRemoveFormulas(::FACMJBCOHBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEFORMULAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::FACMJBCOHBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEREMOVEFORMULAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFormulaDisplayData = ::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook_CreateFormulaDisplayData { static constexpr ::std::uintptr_t rva = 0xF366DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFormulaDisplayData"; using Fn = Fn_CreateFormulaDisplayData; };
    static ::RPG::Client::RogueCommonDisplayData* CreateFormulaDisplayData(::RPG::Client::RogueCommonDisplayType a1, ::RPG::Client::RogueFormulaData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateFormulaDisplayData_2 = ::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*);
    struct Hook_CreateFormulaDisplayData_2 { static constexpr ::std::uintptr_t rva = 0xF366EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFormulaDisplayData"; using Fn = Fn_CreateFormulaDisplayData_2; };
    static ::RPG::Client::RogueCommonDisplayData* CreateFormulaDisplayData_2(::RPG::Client::RogueCommonDisplayType a1, ::Il2CppList<::RPG::Client::RogueFormulaData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::Il2CppList<::RPG::Client::RogueFormulaData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEFORMULADISPLAYDATA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateUnitDisplayData = ::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, const ::MethodInfo*);
    struct Hook_CreateUnitDisplayData { static constexpr ::std::uintptr_t rva = 0xF366F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnitDisplayData"; using Fn = Fn_CreateUnitDisplayData; };
    static ::RPG::Client::RogueCommonDisplayData* CreateUnitDisplayData(::RPG::Client::RogueCommonDisplayType a1, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEUNITDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueCommonDisplayData* (*)(::RPG::Client::RogueCommonDisplayType, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUECOMMONDISPLAYDATA_CREATEUNITDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCommonDisplayData) == 0x40, "RogueCommonDisplayData size mismatch");
static_assert(offsetof(RogueCommonDisplayData, DisplayItemList) == 0x10, "RogueCommonDisplayData.DisplayItemList offset mismatch");
static_assert(offsetof(RogueCommonDisplayData, DisplayMiracleList) == 0x18, "RogueCommonDisplayData.DisplayMiracleList offset mismatch");
static_assert(offsetof(RogueCommonDisplayData, DisplayFormulaList) == 0x20, "RogueCommonDisplayData.DisplayFormulaList offset mismatch");
static_assert(offsetof(RogueCommonDisplayData, DisplayBuffList) == 0x28, "RogueCommonDisplayData.DisplayBuffList offset mismatch");
static_assert(offsetof(RogueCommonDisplayData, DisplayUnitList) == 0x30, "RogueCommonDisplayData.DisplayUnitList offset mismatch");
static_assert(offsetof(RogueCommonDisplayData, Type) == 0x38, "RogueCommonDisplayData.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
