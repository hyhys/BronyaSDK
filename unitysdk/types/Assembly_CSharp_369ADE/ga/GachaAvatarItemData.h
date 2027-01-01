#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GachaItemData.h"

#define RPG_CLIENT_GACHAAVATARITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE3A3940)
#define RPG_CLIENT_GACHAAVATARITEMDATA_SETROW_OFFSET UNITYSDK_OFFSET(0xE3A3960)
#define RPG_CLIENT_GACHAAVATARITEMDATA_GET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xE3A3AF0)
#define RPG_CLIENT_GACHAAVATARITEMDATA_SET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xE3A3B00)

namespace RPG::Client {
namespace offsets {
struct GachaAvatarItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66932u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarRow_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3A3940u;
    static constexpr ::std::uintptr_t kRva_SetRow = 0xE3A3960u;
    static constexpr int kSlot_SetRow = 5;
    static constexpr ::std::uintptr_t kRva_get_AvatarRow = 0xE3A3AF0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarRow = 0xE3A3B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaAvatarItemData_TypeDefinitionIndex = 66932u;
#pragma pack(push, 1)
class GachaAvatarItemData : public ::RPG::Client::GachaItemData {
public:
    ::RPG::GameCore::AvatarRow* m_AvatarRow_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3A3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAAVATARITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAAVATARITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetRow { static constexpr ::std::uintptr_t rva = 0xE3A3960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetRow"; using Fn = Fn_SetRow; };
    ::System::Void SetRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAAVATARITEMDATA_SETROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAAVATARITEMDATA_SETROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetRow(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_AvatarRow = ::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRow { static constexpr ::std::uintptr_t rva = 0xE3A3AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRow"; using Fn = Fn_get_AvatarRow; };
    ::RPG::GameCore::AvatarRow* get_AvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAAVATARITEMDATA_GET_AVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAAVATARITEMDATA_GET_AVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarRow = ::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, const ::MethodInfo*);
    struct Hook_set_AvatarRow { static constexpr ::std::uintptr_t rva = 0xE3A3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarRow"; using Fn = Fn_set_AvatarRow; };
    ::System::Void set_AvatarRow(::RPG::GameCore::AvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAAVATARITEMDATA_SET_AVATARROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAAVATARITEMDATA_SET_AVATARROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaAvatarItemData) == 0x38, "GachaAvatarItemData size mismatch");
static_assert(offsetof(GachaAvatarItemData, m_AvatarRow_k_u_BackingField) == 0x30, "GachaAvatarItemData.m_AvatarRow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
