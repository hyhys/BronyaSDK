#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sy/SyncCheckItemBase.h"

#define RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC865C0)
#define RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_FILLNOTIFYTYPESTO_OFFSET UNITYSDK_OFFSET(0xDC86690)
#define RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CHECKWITHAVATARID_OFFSET UNITYSDK_OFFSET(0xDC86720)
#define RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_DOCHECKIMPL_OFFSET UNITYSDK_OFFSET(0xDC867D0)
#define RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDC86880)

namespace RPG::Client {
namespace offsets {
struct CheckItemReachAvatarLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62307u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetLevel = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID = 0x14u;
    static constexpr ::std::size_t kField_m_IsParamValid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC865C0u;
    static constexpr ::std::uintptr_t kRva_FillNotifyTypesTo = 0xDC86690u;
    static constexpr int kSlot_FillNotifyTypesTo = 16;
    static constexpr ::std::uintptr_t kRva_CheckWithAvatarID = 0xDC86720u;
    static constexpr ::std::uintptr_t kRva_m_DoCheckImpl = 0xDC867D0u;
    static constexpr int kSlot_m_DoCheckImpl = 20;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDC86880u;
    static constexpr int kSlot_ToString = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckItemReachAvatarLevel_TypeDefinitionIndex = 62307u;
#pragma pack(push, 1)
class CheckItemReachAvatarLevel : public ::RPG::Client::SyncCheckItemBase {
public:
    ::System::UInt32 m_TargetLevel; // 0x10
    ::System::UInt32 m_AvatarID; // 0x14
    ::System::Boolean m_IsParamValid; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC865C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FillNotifyTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillNotifyTypesTo { static constexpr ::std::uintptr_t rva = 0xDC86690u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FillNotifyTypesTo"; using Fn = Fn_FillNotifyTypesTo; };
    ::System::Void FillNotifyTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_FILLNOTIFYTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_FILLNOTIFYTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FillNotifyTypesTo(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_CheckWithAvatarID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckWithAvatarID { static constexpr ::std::uintptr_t rva = 0xDC86720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckWithAvatarID"; using Fn = Fn_CheckWithAvatarID; };
    ::System::Boolean CheckWithAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CHECKWITHAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_CHECKWITHAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoCheckImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoCheckImpl { static constexpr ::std::uintptr_t rva = 0xDC867D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_DoCheckImpl"; using Fn = Fn_m_DoCheckImpl; };
    ::System::Boolean m_DoCheckImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_DOCHECKIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_DOCHECKIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_DoCheckImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDC86880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHECKITEMREACHAVATARLEVEL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckItemReachAvatarLevel) == 0x20, "CheckItemReachAvatarLevel size mismatch");
static_assert(offsetof(CheckItemReachAvatarLevel, m_TargetLevel) == 0x10, "CheckItemReachAvatarLevel.m_TargetLevel offset mismatch");
static_assert(offsetof(CheckItemReachAvatarLevel, m_AvatarID) == 0x14, "CheckItemReachAvatarLevel.m_AvatarID offset mismatch");
static_assert(offsetof(CheckItemReachAvatarLevel, m_IsParamValid) == 0x18, "CheckItemReachAvatarLevel.m_IsParamValid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
