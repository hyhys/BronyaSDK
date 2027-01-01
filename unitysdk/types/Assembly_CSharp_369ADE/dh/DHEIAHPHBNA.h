#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHEIAHPHBNA_CTOR_OFFSET UNITYSDK_OFFSET(0x103938D0)
#define DHEIAHPHBNA_FADPOIFOMBJ_OFFSET UNITYSDK_OFFSET(0x10393980)
#define DHEIAHPHBNA_LIIKEKFNAAI_OFFSET UNITYSDK_OFFSET(0x10393B90)
#define DHEIAHPHBNA_CMMBLOKDEFD_OFFSET UNITYSDK_OFFSET(0x10393C80)
#define DHEIAHPHBNA_BPGLLLGDNGP_OFFSET UNITYSDK_OFFSET(0x10393D30)
#define DHEIAHPHBNA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x10393E80)
#define DHEIAHPHBNA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x10394080)
#define DHEIAHPHBNA_GET_INSTANCECLIENT_OFFSET UNITYSDK_OFFSET(0x10394350)
#define DHEIAHPHBNA_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x10394360)
#define DHEIAHPHBNA_SET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0x10394370)

namespace offsets {
struct DHEIAHPHBNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80123u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_HAMONNEFNHN = 0x18u;
    static constexpr ::std::size_t kField_m_InstanceClient_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GameInstance_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x103938D0u;
    static constexpr ::std::uintptr_t kRva_FADPOIFOMBJ = 0x10393980u;
    static constexpr int kSlot_FADPOIFOMBJ = 4;
    static constexpr ::std::uintptr_t kRva_LIIKEKFNAAI = 0x10393B90u;
    static constexpr int kSlot_LIIKEKFNAAI = 5;
    static constexpr ::std::uintptr_t kRva_CMMBLOKDEFD = 0x10393C80u;
    static constexpr int kSlot_CMMBLOKDEFD = 6;
    static constexpr ::std::uintptr_t kRva_BPGLLLGDNGP = 0x10393D30u;
    static constexpr int kSlot_BPGLLLGDNGP = 7;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x10393E80u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x10394080u;
    static constexpr int kSlot_PJPFIHFAHGO = 9;
    static constexpr ::std::uintptr_t kRva_get_InstanceClient = 0x10394350u;
    static constexpr ::std::uintptr_t kRva_get_GameInstance = 0x10394360u;
    static constexpr int kSlot_get_GameInstance = 10;
    static constexpr ::std::uintptr_t kRva_set_GameInstance = 0x10394370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHEIAHPHBNA_TypeDefinitionIndex = 80123u;
#pragma pack(push, 1)
class DHEIAHPHBNA : public ::Il2CppObject {
public:
    ::Entitas::IContext* EEFMDEHLLFI; // 0x10
    ::Il2CppDictionary<::System::Int32, ::JNBGHJMOCNB*>* HAMONNEFNHN; // 0x18
    ::HNNHKPKCMJD* m_InstanceClient_k_u_BackingField; // 0x20
    ::BAHMDAMLKDA* m_GameInstance_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BAHMDAMLKDA*, ::Entitas::IContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x103938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BAHMDAMLKDA* a1, ::Entitas::IContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHMDAMLKDA*, ::Entitas::IContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FADPOIFOMBJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FADPOIFOMBJ { static constexpr ::std::uintptr_t rva = 0x10393980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FADPOIFOMBJ"; using Fn = Fn_FADPOIFOMBJ; };
    ::System::Void FADPOIFOMBJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_FADPOIFOMBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_FADPOIFOMBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FADPOIFOMBJ(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LIIKEKFNAAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LIIKEKFNAAI { static constexpr ::std::uintptr_t rva = 0x10393B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LIIKEKFNAAI"; using Fn = Fn_LIIKEKFNAAI; };
    ::System::Void LIIKEKFNAAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_LIIKEKFNAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_LIIKEKFNAAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LIIKEKFNAAI(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CMMBLOKDEFD = ::KPCDEJGJHBK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CMMBLOKDEFD { static constexpr ::std::uintptr_t rva = 0x10393C80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CMMBLOKDEFD"; using Fn = Fn_CMMBLOKDEFD; };
    ::KPCDEJGJHBK* CMMBLOKDEFD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_CMMBLOKDEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KPCDEJGJHBK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_CMMBLOKDEFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KPCDEJGJHBK* CallVirtual_CMMBLOKDEFD(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::KPCDEJGJHBK*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_BPGLLLGDNGP = ::Entitas::IEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPGLLLGDNGP { static constexpr ::std::uintptr_t rva = 0x10393D30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BPGLLLGDNGP"; using Fn = Fn_BPGLLLGDNGP; };
    ::Entitas::IEntity* BPGLLLGDNGP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_BPGLLLGDNGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_BPGLLLGDNGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_BPGLLLGDNGP(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x10393E80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x10394080u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_InstanceClient = ::HNNHKPKCMJD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceClient { static constexpr ::std::uintptr_t rva = 0x10394350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceClient"; using Fn = Fn_get_InstanceClient; };
    ::HNNHKPKCMJD* get_InstanceClient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_GET_INSTANCECLIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNNHKPKCMJD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_GET_INSTANCECLIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameInstance = ::BAHMDAMLKDA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameInstance { static constexpr ::std::uintptr_t rva = 0x10394360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_GameInstance"; using Fn = Fn_get_GameInstance; };
    ::BAHMDAMLKDA* get_GameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_GET_GAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAHMDAMLKDA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_GET_GAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BAHMDAMLKDA* CallVirtual_get_GameInstance() {
        return ::unitysdk::invoke_virtual<::BAHMDAMLKDA*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_GameInstance = ::System::Void (*)(void*, ::BAHMDAMLKDA*, const ::MethodInfo*);
    struct Hook_set_GameInstance { static constexpr ::std::uintptr_t rva = 0x10394370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameInstance"; using Fn = Fn_set_GameInstance; };
    ::System::Void set_GameInstance(::BAHMDAMLKDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHEIAHPHBNA_SET_GAMEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHMDAMLKDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHEIAHPHBNA_SET_GAMEINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHEIAHPHBNA) == 0x30, "DHEIAHPHBNA size mismatch");
static_assert(offsetof(DHEIAHPHBNA, EEFMDEHLLFI) == 0x10, "DHEIAHPHBNA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DHEIAHPHBNA, HAMONNEFNHN) == 0x18, "DHEIAHPHBNA.HAMONNEFNHN offset mismatch");
static_assert(offsetof(DHEIAHPHBNA, m_InstanceClient_k_u_BackingField) == 0x20, "DHEIAHPHBNA.m_InstanceClient_k_u_BackingField offset mismatch");
static_assert(offsetof(DHEIAHPHBNA, m_GameInstance_k_u_BackingField) == 0x28, "DHEIAHPHBNA.m_GameInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
