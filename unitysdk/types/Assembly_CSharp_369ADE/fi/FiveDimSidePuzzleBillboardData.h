#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1AB80)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET UNITYSDK_OFFSET(0xDB1D300)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET UNITYSDK_OFFSET(0xDB1D310)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET UNITYSDK_OFFSET(0xDB1D320)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET UNITYSDK_OFFSET(0xDB1D330)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDB1D340)
#define RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1D390)

namespace RPG::Client::Billboard {
namespace offsets {
struct FiveDimSidePuzzleBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78556u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FiveDimSidePuzzlePanelPaths_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsShowFiveDimSidePuzzleChest_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1AB80u;
    static constexpr ::std::uintptr_t kRva_get_IsShowFiveDimSidePuzzleChest = 0xDB1D300u;
    static constexpr ::std::uintptr_t kRva_set_IsShowFiveDimSidePuzzleChest = 0xDB1D310u;
    static constexpr ::std::uintptr_t kRva_get_FiveDimSidePuzzlePanelPaths = 0xDB1D320u;
    static constexpr ::std::uintptr_t kRva_set_FiveDimSidePuzzlePanelPaths = 0xDB1D330u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDB1D340u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1D390u;
    static constexpr int kSlot_Clone = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSidePuzzleBillboardData_TypeDefinitionIndex = 78556u;
#pragma pack(push, 1)
class FiveDimSidePuzzleBillboardData : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FiveDimSidePuzzlePanelPaths_k_u_BackingField; // 0x10
    ::System::Boolean m_IsShowFiveDimSidePuzzleChest_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowFiveDimSidePuzzleChest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowFiveDimSidePuzzleChest { static constexpr ::std::uintptr_t rva = 0xDB1D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowFiveDimSidePuzzleChest"; using Fn = Fn_get_IsShowFiveDimSidePuzzleChest; };
    ::System::Boolean get_IsShowFiveDimSidePuzzleChest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowFiveDimSidePuzzleChest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowFiveDimSidePuzzleChest { static constexpr ::std::uintptr_t rva = 0xDB1D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowFiveDimSidePuzzleChest"; using Fn = Fn_set_IsShowFiveDimSidePuzzleChest; };
    ::System::Void set_IsShowFiveDimSidePuzzleChest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_ISSHOWFIVEDIMSIDEPUZZLECHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FiveDimSidePuzzlePanelPaths = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimSidePuzzlePanelPaths { static constexpr ::std::uintptr_t rva = 0xDB1D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FiveDimSidePuzzlePanelPaths"; using Fn = Fn_get_FiveDimSidePuzzlePanelPaths; };
    ::Il2CppObject* get_FiveDimSidePuzzlePanelPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_GET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FiveDimSidePuzzlePanelPaths = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FiveDimSidePuzzlePanelPaths { static constexpr ::std::uintptr_t rva = 0xDB1D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FiveDimSidePuzzlePanelPaths"; using Fn = Fn_set_FiveDimSidePuzzlePanelPaths; };
    ::System::Void set_FiveDimSidePuzzlePanelPaths(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_SET_FIVEDIMSIDEPUZZLEPANELPATHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDB1D340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1D390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_FIVEDIMSIDEPUZZLEBILLBOARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSidePuzzleBillboardData) == 0x20, "FiveDimSidePuzzleBillboardData size mismatch");
static_assert(offsetof(FiveDimSidePuzzleBillboardData, m_FiveDimSidePuzzlePanelPaths_k_u_BackingField) == 0x10, "FiveDimSidePuzzleBillboardData.m_FiveDimSidePuzzlePanelPaths_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimSidePuzzleBillboardData, m_IsShowFiveDimSidePuzzleChest_k_u_BackingField) == 0x18, "FiveDimSidePuzzleBillboardData.m_IsShowFiveDimSidePuzzleChest_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
