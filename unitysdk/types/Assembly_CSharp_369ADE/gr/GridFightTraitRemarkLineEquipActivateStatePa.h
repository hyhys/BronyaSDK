#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0xE68A4D0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GETISACTIVE_OFFSET UNITYSDK_OFFSET(0xE68A520)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE68AA30)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE68AA80)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineEquipActivateStateParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68589u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__equipIDs = 0x10u;
    static constexpr ::std::size_t kField_m_Trait = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68A4D0u;
    static constexpr ::std::uintptr_t kRva_m_GetIsActive = 0xE68A520u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE68AA30u;
    static constexpr int kSlot_get_IsActive = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE68AA80u;
    static constexpr int kSlot_get_IsShow = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineEquipActivateStateParser_TypeDefinitionIndex = 68589u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineEquipActivateStateParser : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitRemarkLineEquipActivateStateParser__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::RPG::Client::GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1;
    ::Il2CppList<::System::UInt32>* _equipIDs; // 0x10
    ::RPG::Client::GridFightTrait* m_Trait; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::UInt32>* a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetIsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIsActive { static constexpr ::std::uintptr_t rva = 0xE68A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIsActive"; using Fn = Fn_m_GetIsActive; };
    ::System::Boolean m_GetIsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GETISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GETISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE68AA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE68AA80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineEquipActivateStateParser) == 0x20, "GridFightTraitRemarkLineEquipActivateStateParser size mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEquipActivateStateParser, _equipIDs) == 0x10, "GridFightTraitRemarkLineEquipActivateStateParser._equipIDs offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEquipActivateStateParser, m_Trait) == 0x18, "GridFightTraitRemarkLineEquipActivateStateParser.m_Trait offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
