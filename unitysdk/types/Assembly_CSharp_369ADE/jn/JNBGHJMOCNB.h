#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBGHJMOCNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC192BA0)
#define JNBGHJMOCNB_BAMDALPCMLB_OFFSET_2 UNITYSDK_OFFSET(0xC192C50)
#define JNBGHJMOCNB_BPGLLLGDNGP_OFFSET UNITYSDK_OFFSET(0xC192E30)
#define JNBGHJMOCNB_CGDDHKPJMGG_OFFSET UNITYSDK_OFFSET(0xC192E90)
#define JNBGHJMOCNB_TICK_OFFSET UNITYSDK_OFFSET(0xC192ED0)
#define JNBGHJMOCNB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC193080)
#define JNBGHJMOCNB_GET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC193360)
#define JNBGHJMOCNB_SET_ENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC193370)

namespace offsets {
struct JNBGHJMOCNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONOKAJIHCBO = 0x10u;
    static constexpr ::std::size_t kField_LBEIODGCFOD = 0x18u;
    static constexpr ::std::size_t kField_m_EntityRuntimeID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC192BA0u;
    static constexpr ::std::uintptr_t kRva_BAMDALPCMLB_2 = 0xC192C50u;
    static constexpr int kSlot_BAMDALPCMLB_2 = 7;
    static constexpr ::std::uintptr_t kRva_BPGLLLGDNGP = 0xC192E30u;
    static constexpr int kSlot_BPGLLLGDNGP = 9;
    static constexpr ::std::uintptr_t kRva_CGDDHKPJMGG = 0xC192E90u;
    static constexpr int kSlot_CGDDHKPJMGG = 10;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC192ED0u;
    static constexpr int kSlot_Tick = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC193080u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_get_EntityRuntimeID = 0xC193360u;
    static constexpr ::std::uintptr_t kRva_set_EntityRuntimeID = 0xC193370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBGHJMOCNB_TypeDefinitionIndex = 80122u;
#pragma pack(push, 1)
class JNBGHJMOCNB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Type*, ::MKHNMHOHEAK*>* ONOKAJIHCBO; // 0x10
    ::DHEIAHPHBNA* LBEIODGCFOD; // 0x18
    ::System::Int32 m_EntityRuntimeID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHEIAHPHBNA*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC192BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHEIAHPHBNA* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHEIAHPHBNA*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BAMDALPCMLB_2 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_BAMDALPCMLB_2 { static constexpr ::std::uintptr_t rva = 0xC192C50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BAMDALPCMLB"; using Fn = Fn_BAMDALPCMLB_2; };
    ::System::Boolean BAMDALPCMLB_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_BAMDALPCMLB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_BAMDALPCMLB_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BAMDALPCMLB_2(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_BPGLLLGDNGP = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BPGLLLGDNGP { static constexpr ::std::uintptr_t rva = 0xC192E30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BPGLLLGDNGP"; using Fn = Fn_BPGLLLGDNGP; };
    ::Entitas::IEntity* BPGLLLGDNGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_BPGLLLGDNGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_BPGLLLGDNGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_BPGLLLGDNGP() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_CGDDHKPJMGG = ::NNIKOAIKFMO* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDDHKPJMGG { static constexpr ::std::uintptr_t rva = 0xC192E90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CGDDHKPJMGG"; using Fn = Fn_CGDDHKPJMGG; };
    ::NNIKOAIKFMO* CGDDHKPJMGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_CGDDHKPJMGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNIKOAIKFMO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_CGDDHKPJMGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NNIKOAIKFMO* CallVirtual_CGDDHKPJMGG() {
        return ::unitysdk::invoke_virtual<::NNIKOAIKFMO*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC192ED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC193080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_EntityRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xC193360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRuntimeID"; using Fn = Fn_get_EntityRuntimeID; };
    ::System::Int32 get_EntityRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_GET_ENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_GET_ENTITYRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityRuntimeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xC193370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityRuntimeID"; using Fn = Fn_set_EntityRuntimeID; };
    ::System::Void set_EntityRuntimeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBGHJMOCNB_SET_ENTITYRUNTIMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBGHJMOCNB_SET_ENTITYRUNTIMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBGHJMOCNB) == 0x28, "JNBGHJMOCNB size mismatch");
static_assert(offsetof(JNBGHJMOCNB, ONOKAJIHCBO) == 0x10, "JNBGHJMOCNB.ONOKAJIHCBO offset mismatch");
static_assert(offsetof(JNBGHJMOCNB, LBEIODGCFOD) == 0x18, "JNBGHJMOCNB.LBEIODGCFOD offset mismatch");
static_assert(offsetof(JNBGHJMOCNB, m_EntityRuntimeID_k_u_BackingField) == 0x20, "JNBGHJMOCNB.m_EntityRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
