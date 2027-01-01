#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNGDJDEGOJE_JEBDBBHPHGE_CTOR_OFFSET UNITYSDK_OFFSET(0x137F36D0)
#define DNGDJDEGOJE_JEBDBBHPHGE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x137F3C10)
#define DNGDJDEGOJE_JEBDBBHPHGE_DHKPEPMOPMK_OFFSET UNITYSDK_OFFSET(0x137F3CB0)
#define DNGDJDEGOJE_JEBDBBHPHGE_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x137F3DF0)
#define DNGDJDEGOJE_JEBDBBHPHGE_CMMHAKEAFAC_OFFSET UNITYSDK_OFFSET(0x137F3E30)

namespace offsets {
struct DNGDJDEGOJE__JEBDBBHPHGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0x10u;
    static constexpr ::std::size_t kField_JELPBNHCPCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F36D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x137F3C10u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
    static constexpr int kSlot_HLHAKABEAFI = 4;
    static constexpr int kSlot_KKKIONIDKFA = 5;
    static constexpr ::std::uintptr_t kRva_DHKPEPMOPMK = 0x137F3CB0u;
    static constexpr int kSlot_DHKPEPMOPMK = 6;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x137F3DF0u;
    static constexpr int kSlot_JLANKNHFKCN = 8;
    static constexpr ::std::uintptr_t kRva_CMMHAKEAFAC = 0x137F3E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGDJDEGOJE__JEBDBBHPHGE_TypeDefinitionIndex = 61276u;
#pragma pack(push, 1)
class DNGDJDEGOJE__JEBDBBHPHGE : public ::Il2CppObject {
public:
    ::System::Action* BJLJAHMLKIO; // 0x10
    ::IOCEFINCMMO* JELPBNHCPCO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_JEBDBBHPHGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_JEBDBBHPHGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x137F3C10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_JEBDBBHPHGE_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_JEBDBBHPHGE_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* CallVirtual_HLHAKABEAFI() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::BattleOperationType>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DHKPEPMOPMK = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::System::Action*, const ::MethodInfo*);
    struct Hook_DHKPEPMOPMK { static constexpr ::std::uintptr_t rva = 0x137F3CB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DHKPEPMOPMK"; using Fn = Fn_DHKPEPMOPMK; };
    ::System::Void DHKPEPMOPMK(::RPG::GameCore::EventManager* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_JEBDBBHPHGE_DHKPEPMOPMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_JEBDBBHPHGE_DHKPEPMOPMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DHKPEPMOPMK(::RPG::GameCore::EventManager* a1, ::System::Action* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x137F3DF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_JEBDBBHPHGE_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_JEBDBBHPHGE_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CMMHAKEAFAC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMMHAKEAFAC { static constexpr ::std::uintptr_t rva = 0x137F3E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHAKEAFAC"; using Fn = Fn_CMMHAKEAFAC; };
    ::System::Void CMMHAKEAFAC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_JEBDBBHPHGE_CMMHAKEAFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_JEBDBBHPHGE_CMMHAKEAFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGDJDEGOJE__JEBDBBHPHGE) == 0x20, "DNGDJDEGOJE__JEBDBBHPHGE size mismatch");
static_assert(offsetof(DNGDJDEGOJE__JEBDBBHPHGE, BJLJAHMLKIO) == 0x10, "DNGDJDEGOJE__JEBDBBHPHGE.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(DNGDJDEGOJE__JEBDBBHPHGE, JELPBNHCPCO) == 0x18, "DNGDJDEGOJE__JEBDBBHPHGE.JELPBNHCPCO offset mismatch");
UNITYSDK_DIAG_POP
