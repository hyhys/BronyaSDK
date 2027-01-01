#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E6A10)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_SETID_OFFSET UNITYSDK_OFFSET(0xD8E6A20)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_DISPLAYITEMID_OFFSET UNITYSDK_OFFSET(0xD8E6A30)
#define RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xD8E6A40)

namespace RPG::Client {
namespace offsets {
struct AsatPramadDiceItemSetOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SetID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsRecommend_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DisplayItemID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E6A10u;
    static constexpr ::std::uintptr_t kRva_get_SetID = 0xD8E6A20u;
    static constexpr ::std::uintptr_t kRva_get_DisplayItemID = 0xD8E6A30u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xD8E6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsatPramadDiceItemSetOption_TypeDefinitionIndex = 69995u;
#pragma pack(push, 1)
class AsatPramadDiceItemSetOption : public ::Il2CppObject {
public:
    ::System::UInt32 m_SetID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsRecommend_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_DisplayItemID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E6A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_SetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetID { static constexpr ::std::uintptr_t rva = 0xD8E6A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetID"; using Fn = Fn_get_SetID; };
    ::System::UInt32 get_SetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_SETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_SETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayItemID { static constexpr ::std::uintptr_t rva = 0xD8E6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayItemID"; using Fn = Fn_get_DisplayItemID; };
    ::System::UInt32 get_DisplayItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_DISPLAYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_DISPLAYITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xD8E6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASATPRAMADDICEITEMSETOPTION_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsatPramadDiceItemSetOption) == 0x20, "AsatPramadDiceItemSetOption size mismatch");
static_assert(offsetof(AsatPramadDiceItemSetOption, m_SetID_k_u_BackingField) == 0x10, "AsatPramadDiceItemSetOption.m_SetID_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemSetOption, m_IsRecommend_k_u_BackingField) == 0x14, "AsatPramadDiceItemSetOption.m_IsRecommend_k_u_BackingField offset mismatch");
static_assert(offsetof(AsatPramadDiceItemSetOption, m_DisplayItemID_k_u_BackingField) == 0x18, "AsatPramadDiceItemSetOption.m_DisplayItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
