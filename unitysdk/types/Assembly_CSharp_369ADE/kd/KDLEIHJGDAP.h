#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDLEIHJGDAP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2D7A90)
#define KDLEIHJGDAP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC2D76C0)
#define KDLEIHJGDAP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC2D7770)
#define KDLEIHJGDAP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC2D7880)
#define KDLEIHJGDAP_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC2D7950)
#define KDLEIHJGDAP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC2D79B0)
#define KDLEIHJGDAP_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xC2D79F0)
#define KDLEIHJGDAP_IEOGLIENPMN_OFFSET UNITYSDK_OFFSET(0xC2D7A30)

namespace offsets {
struct KDLEIHJGDAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63647u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLDECFKPLCB = 0x10u;
    static constexpr ::std::size_t kField_GONHEFEEHBI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2D7A90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC2D76C0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC2D7770u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC2D7880u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC2D7950u;
    static constexpr int kSlot_LJOLGCNKIEH = 4;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC2D79B0u;
    static constexpr int kSlot_DAMDMJJKLON = 5;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xC2D79F0u;
    static constexpr int kSlot_MHFNJCLKNMG = 6;
    static constexpr ::std::uintptr_t kRva_IEOGLIENPMN = 0xC2D7A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDLEIHJGDAP_TypeDefinitionIndex = 63647u;
#pragma pack(push, 1)
class KDLEIHJGDAP : public ::Il2CppObject {
public:
    ::RPG::Client::BasePhaseContext* JLDECFKPLCB; // 0x10
    ::System::Boolean GONHEFEEHBI; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2D7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC2D76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC2D7770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC2D7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC2D7950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC2D79B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xC2D79F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IEOGLIENPMN = ::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*);
    struct Hook_IEOGLIENPMN { static constexpr ::std::uintptr_t rva = 0xC2D7A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOGLIENPMN"; using Fn = Fn_IEOGLIENPMN; };
    ::System::Void IEOGLIENPMN(::RPG::Client::NotifyType a1, ::RPG::Client::NotifyHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDLEIHJGDAP_IEOGLIENPMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, ::RPG::Client::NotifyHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDLEIHJGDAP_IEOGLIENPMN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDLEIHJGDAP) == 0x20, "KDLEIHJGDAP size mismatch");
static_assert(offsetof(KDLEIHJGDAP, JLDECFKPLCB) == 0x10, "KDLEIHJGDAP.JLDECFKPLCB offset mismatch");
static_assert(offsetof(KDLEIHJGDAP, GONHEFEEHBI) == 0x18, "KDLEIHJGDAP.GONHEFEEHBI offset mismatch");
UNITYSDK_DIAG_POP
