#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNGDJDEGOJE__JEBDBBHPHGE.h"

#define DNGDJDEGOJE_MJLGBIMNEIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x137F36B0)
#define DNGDJDEGOJE_MJLGBIMNEIJ_HLHAKABEAFI_OFFSET UNITYSDK_OFFSET(0x137F3F70)
#define DNGDJDEGOJE_MJLGBIMNEIJ_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x137F4000)
#define DNGDJDEGOJE_MJLGBIMNEIJ_BOHEGOONIFJ_OFFSET UNITYSDK_OFFSET(0x137F4040)
#define DNGDJDEGOJE_MJLGBIMNEIJ_MOOJDEGGECP_OFFSET UNITYSDK_OFFSET(0x137F4090)

namespace offsets {
struct DNGDJDEGOJE__MJLGBIMNEIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61280u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137F36B0u;
    static constexpr ::std::uintptr_t kRva_HLHAKABEAFI = 0x137F3F70u;
    static constexpr int kSlot_HLHAKABEAFI = 9;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x137F4000u;
    static constexpr int kSlot_KKKIONIDKFA = 10;
    static constexpr ::std::uintptr_t kRva_BOHEGOONIFJ = 0x137F4040u;
    static constexpr int kSlot_BOHEGOONIFJ = 11;
    static constexpr ::std::uintptr_t kRva_MOOJDEGGECP = 0x137F4090u;
    static constexpr int kSlot_MOOJDEGGECP = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNGDJDEGOJE__MJLGBIMNEIJ_TypeDefinitionIndex = 61280u;
#pragma pack(push, 1)
class DNGDJDEGOJE__MJLGBIMNEIJ : public ::DNGDJDEGOJE__JEBDBBHPHGE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137F36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MJLGBIMNEIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MJLGBIMNEIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLHAKABEAFI = ::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*);
    struct Hook_HLHAKABEAFI { static constexpr ::std::uintptr_t rva = 0x137F3F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HLHAKABEAFI"; using Fn = Fn_HLHAKABEAFI; };
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* HLHAKABEAFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MJLGBIMNEIJ_HLHAKABEAFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::BattleOperationType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MJLGBIMNEIJ_HLHAKABEAFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::BattleOperationType>* CallVirtual_HLHAKABEAFI() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::BattleOperationType>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x137F4000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MJLGBIMNEIJ_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MJLGBIMNEIJ_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KKKIONIDKFA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BOHEGOONIFJ = ::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*);
    struct Hook_BOHEGOONIFJ { static constexpr ::std::uintptr_t rva = 0x137F4040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BOHEGOONIFJ"; using Fn = Fn_BOHEGOONIFJ; };
    ::RPG::Client::NotifyType BOHEGOONIFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MJLGBIMNEIJ_BOHEGOONIFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NotifyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MJLGBIMNEIJ_BOHEGOONIFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NotifyType CallVirtual_BOHEGOONIFJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NotifyType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MOOJDEGGECP = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MOOJDEGGECP { static constexpr ::std::uintptr_t rva = 0x137F4090u; static constexpr int slot = 12; static constexpr ::std::string_view name = "MOOJDEGGECP"; using Fn = Fn_MOOJDEGGECP; };
    ::System::Boolean MOOJDEGGECP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNGDJDEGOJE_MJLGBIMNEIJ_MOOJDEGGECP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNGDJDEGOJE_MJLGBIMNEIJ_MOOJDEGGECP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MOOJDEGGECP(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNGDJDEGOJE__MJLGBIMNEIJ) == 0x20, "DNGDJDEGOJE__MJLGBIMNEIJ size mismatch");
UNITYSDK_DIAG_POP
