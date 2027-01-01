#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_CTOR_OFFSET UNITYSDK_OFFSET(0xDB227C0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_UPDATEOPENED_OFFSET UNITYSDK_OFFSET(0xDB228D0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_FULLUPDATEOPENED_OFFSET UNITYSDK_OFFSET(0xDB22A10)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_BLINDBOXES_OFFSET UNITYSDK_OFFSET(0xDB28100)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDB28450)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_DEBUGGERDISPLAY_OFFSET UNITYSDK_OFFSET(0xDB284A0)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78489u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlindBoxes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB227C0u;
    static constexpr ::std::uintptr_t kRva_UpdateOpened = 0xDB228D0u;
    static constexpr ::std::uintptr_t kRva_FullUpdateOpened = 0xDB22A10u;
    static constexpr ::std::uintptr_t kRva_get_BlindBoxes = 0xDB28100u;
    static constexpr int kSlot_get_BlindBoxes = 4;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDB28450u;
    static constexpr int kSlot_get_Count = 5;
    static constexpr ::std::uintptr_t kRva_get_u_DebuggerDisplay = 0xDB284A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxSet_TypeDefinitionIndex = 78489u;
#pragma pack(push, 1)
class BlindBoxSet : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BlindBox::Pool::BlindBoxSet__u_u_c;
    ::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBox*>* m_BlindBoxes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB227C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateOpened = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateOpened { static constexpr ::std::uintptr_t rva = 0xDB228D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOpened"; using Fn = Fn_UpdateOpened; };
    ::System::Void UpdateOpened(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_UPDATEOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_UPDATEOPENED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FullUpdateOpened = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FullUpdateOpened { static constexpr ::std::uintptr_t rva = 0xDB22A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullUpdateOpened"; using Fn = Fn_FullUpdateOpened; };
    ::System::Void FullUpdateOpened(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_FULLUPDATEOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_FULLUPDATEOPENED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlindBoxes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlindBoxes { static constexpr ::std::uintptr_t rva = 0xDB28100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BlindBoxes"; using Fn = Fn_get_BlindBoxes; };
    ::Il2CppObject* get_BlindBoxes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_BLINDBOXES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_BLINDBOXES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BlindBoxes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Count = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDB28450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::UInt32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_u_DebuggerDisplay = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebuggerDisplay { static constexpr ::std::uintptr_t rva = 0xDB284A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebuggerDisplay"; using Fn = Fn_get_u_DebuggerDisplay; };
    ::System::String* get_u_DebuggerDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_DEBUGGERDISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXSET_GET_DEBUGGERDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxSet) == 0x18, "BlindBoxSet size mismatch");
static_assert(offsetof(BlindBoxSet, m_BlindBoxes) == 0x10, "BlindBoxSet.m_BlindBoxes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
