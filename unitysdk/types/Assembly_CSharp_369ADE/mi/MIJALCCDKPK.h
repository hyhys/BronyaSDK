#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIJALCCDKPK_CTOR_OFFSET UNITYSDK_OFFSET(0xC99D880)
#define MIJALCCDKPK_ODGLALOENOO_OFFSET UNITYSDK_OFFSET(0xC99D900)
#define MIJALCCDKPK_LNJCPGMMLHP_OFFSET UNITYSDK_OFFSET(0xC99D960)
#define MIJALCCDKPK_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0xC99DA00)
#define MIJALCCDKPK_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xC99DAE0)

namespace offsets {
struct MIJALCCDKPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99D880u;
    static constexpr ::std::uintptr_t kRva_ODGLALOENOO = 0xC99D900u;
    static constexpr int kSlot_ODGLALOENOO = 4;
    static constexpr ::std::uintptr_t kRva_LNJCPGMMLHP = 0xC99D960u;
    static constexpr int kSlot_LNJCPGMMLHP = 5;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0xC99DA00u;
    static constexpr int kSlot_PDKLDMNAJBO = 6;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xC99DAE0u;
    static constexpr int kSlot_BJMNKLGEMPM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIJALCCDKPK_TypeDefinitionIndex = 80920u;
#pragma pack(push, 1)
class MIJALCCDKPK : public ::Il2CppObject {
public:
    ::RPG::Client::LuaUIController* CPIIOIPAAKK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIJALCCDKPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIJALCCDKPK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODGLALOENOO = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_ODGLALOENOO { static constexpr ::std::uintptr_t rva = 0xC99D900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ODGLALOENOO"; using Fn = Fn_ODGLALOENOO; };
    ::System::Void ODGLALOENOO(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIJALCCDKPK_ODGLALOENOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIJALCCDKPK_ODGLALOENOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ODGLALOENOO(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LNJCPGMMLHP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_LNJCPGMMLHP { static constexpr ::std::uintptr_t rva = 0xC99D960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNJCPGMMLHP"; using Fn = Fn_LNJCPGMMLHP; };
    ::System::Void LNJCPGMMLHP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIJALCCDKPK_LNJCPGMMLHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIJALCCDKPK_LNJCPGMMLHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNJCPGMMLHP(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0xC99DA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIJALCCDKPK_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIJALCCDKPK_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PDKLDMNAJBO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BJMNKLGEMPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xC99DAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    ::System::Void BJMNKLGEMPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIJALCCDKPK_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIJALCCDKPK_BJMNKLGEMPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BJMNKLGEMPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIJALCCDKPK) == 0x18, "MIJALCCDKPK size mismatch");
static_assert(offsetof(MIJALCCDKPK, CPIIOIPAAKK) == 0x10, "MIJALCCDKPK.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
