#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InwardBubbleTalkType.h"

#define RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB1A560)
#define RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_GET_INWARDTYPE_OFFSET UNITYSDK_OFFSET(0xDB1D640)
#define RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_SET_INWARDTYPE_OFFSET UNITYSDK_OFFSET(0xDB1D650)
#define RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_ISVALID_OFFSET UNITYSDK_OFFSET(0xDB1D660)
#define RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xDB1D6B0)

namespace RPG::Client::Billboard {
namespace offsets {
struct InwardBubbleTalkBillboardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78552u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InwardType_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB1A560u;
    static constexpr ::std::uintptr_t kRva_get_InwardType = 0xDB1D640u;
    static constexpr ::std::uintptr_t kRva_set_InwardType = 0xDB1D650u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0xDB1D660u;
    static constexpr int kSlot_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_Clone = 0xDB1D6B0u;
    static constexpr int kSlot_Clone = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InwardBubbleTalkBillboardData_TypeDefinitionIndex = 78552u;
#pragma pack(push, 1)
class InwardBubbleTalkBillboardData : public ::Il2CppObject {
public:
    ::RPG::GameCore::InwardBubbleTalkType m_InwardType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB1A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InwardType = ::RPG::GameCore::InwardBubbleTalkType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InwardType { static constexpr ::std::uintptr_t rva = 0xDB1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InwardType"; using Fn = Fn_get_InwardType; };
    ::RPG::GameCore::InwardBubbleTalkType get_InwardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_GET_INWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InwardBubbleTalkType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_GET_INWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InwardType = ::System::Void (*)(void*, ::RPG::GameCore::InwardBubbleTalkType, const ::MethodInfo*);
    struct Hook_set_InwardType { static constexpr ::std::uintptr_t rva = 0xDB1D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InwardType"; using Fn = Fn_set_InwardType; };
    ::System::Void set_InwardType(::RPG::GameCore::InwardBubbleTalkType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_SET_INWARDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InwardBubbleTalkType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_SET_INWARDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0xDB1D660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Clone = ::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xDB1D6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::Billboard::IBillboardTypeData* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Billboard::IBillboardTypeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BILLBOARD_INWARDBUBBLETALKBILLBOARDDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Billboard::IBillboardTypeData* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Billboard::IBillboardTypeData*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InwardBubbleTalkBillboardData) == 0x18, "InwardBubbleTalkBillboardData size mismatch");
static_assert(offsetof(InwardBubbleTalkBillboardData, m_InwardType_k_u_BackingField) == 0x10, "InwardBubbleTalkBillboardData.m_InwardType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Billboard
