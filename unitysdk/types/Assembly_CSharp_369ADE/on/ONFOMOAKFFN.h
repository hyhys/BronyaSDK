#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONFOMOAKFFN_CTOR_OFFSET UNITYSDK_OFFSET(0xD0532E0)
#define ONFOMOAKFFN_GET_DIYMECHATRONID_OFFSET UNITYSDK_OFFSET(0xD0532B0)
#define ONFOMOAKFFN_GET_PAINTCOLORID_OFFSET UNITYSDK_OFFSET(0xD0532C0)
#define ONFOMOAKFFN_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xD0532D0)

namespace offsets {
struct ONFOMOAKFFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84804u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiyMechatronID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PaintColorID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_InstanceID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0532E0u;
    static constexpr ::std::uintptr_t kRva_get_DiyMechatronID = 0xD0532B0u;
    static constexpr int kSlot_get_DiyMechatronID = 4;
    static constexpr ::std::uintptr_t kRva_get_PaintColorID = 0xD0532C0u;
    static constexpr int kSlot_get_PaintColorID = 5;
    static constexpr ::std::uintptr_t kRva_get_InstanceID = 0xD0532D0u;
    static constexpr int kSlot_get_InstanceID = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONFOMOAKFFN_TypeDefinitionIndex = 84804u;
#pragma pack(push, 1)
class ONFOMOAKFFN : public ::Il2CppObject {
public:
    ::System::UInt32 m_DiyMechatronID_k_u_BackingField; // 0x10
    ::System::UInt32 m_PaintColorID_k_u_BackingField; // 0x14
    ::System::UInt32 m_InstanceID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FNCJNHDMCBH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0532E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FNCJNHDMCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONFOMOAKFFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCJNHDMCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONFOMOAKFFN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiyMechatronID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiyMechatronID { static constexpr ::std::uintptr_t rva = 0xD0532B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DiyMechatronID"; using Fn = Fn_get_DiyMechatronID; };
    ::System::UInt32 get_DiyMechatronID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONFOMOAKFFN_GET_DIYMECHATRONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONFOMOAKFFN_GET_DIYMECHATRONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DiyMechatronID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_PaintColorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintColorID { static constexpr ::std::uintptr_t rva = 0xD0532C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_PaintColorID"; using Fn = Fn_get_PaintColorID; };
    ::System::UInt32 get_PaintColorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONFOMOAKFFN_GET_PAINTCOLORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONFOMOAKFFN_GET_PAINTCOLORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PaintColorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_InstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceID { static constexpr ::std::uintptr_t rva = 0xD0532D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_InstanceID"; using Fn = Fn_get_InstanceID; };
    ::System::UInt32 get_InstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONFOMOAKFFN_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONFOMOAKFFN_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONFOMOAKFFN) == 0x20, "ONFOMOAKFFN size mismatch");
static_assert(offsetof(ONFOMOAKFFN, m_DiyMechatronID_k_u_BackingField) == 0x10, "ONFOMOAKFFN.m_DiyMechatronID_k_u_BackingField offset mismatch");
static_assert(offsetof(ONFOMOAKFFN, m_PaintColorID_k_u_BackingField) == 0x14, "ONFOMOAKFFN.m_PaintColorID_k_u_BackingField offset mismatch");
static_assert(offsetof(ONFOMOAKFFN, m_InstanceID_k_u_BackingField) == 0x18, "ONFOMOAKFFN.m_InstanceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
