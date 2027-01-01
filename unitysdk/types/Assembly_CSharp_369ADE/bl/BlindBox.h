#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_CTOR_OFFSET UNITYSDK_OFFSET(0xDB20A60)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xDB20A70)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xDB20A80)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_SET_ISOPENED_OFFSET UNITYSDK_OFFSET(0xDB20A90)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78478u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsOpened_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB20A60u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xDB20A70u;
    static constexpr int kSlot_get_Index = 4;
    static constexpr ::std::uintptr_t kRva_get_IsOpened = 0xDB20A80u;
    static constexpr int kSlot_get_IsOpened = 5;
    static constexpr ::std::uintptr_t kRva_set_IsOpened = 0xDB20A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBox_TypeDefinitionIndex = 78478u;
#pragma pack(push, 1)
class BlindBox : public ::Il2CppObject {
public:
    ::System::Boolean m_IsOpened_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_Index_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB20A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xDB20A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsOpened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpened { static constexpr ::std::uintptr_t rva = 0xDB20A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsOpened"; using Fn = Fn_get_IsOpened; };
    ::System::Boolean get_IsOpened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_ISOPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_GET_ISOPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOpened() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsOpened = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOpened { static constexpr ::std::uintptr_t rva = 0xDB20A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOpened"; using Fn = Fn_set_IsOpened; };
    ::System::Void set_IsOpened(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_SET_ISOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOX_SET_ISOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBox) == 0x18, "BlindBox size mismatch");
static_assert(offsetof(BlindBox, m_IsOpened_k_u_BackingField) == 0x10, "BlindBox.m_IsOpened_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBox, m_Index_k_u_BackingField) == 0x14, "BlindBox.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
