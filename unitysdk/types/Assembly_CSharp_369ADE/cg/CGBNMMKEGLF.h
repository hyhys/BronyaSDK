#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGBNMMKEGLF_CTOR_OFFSET UNITYSDK_OFFSET(0xE025CD0)
#define CGBNMMKEGLF_AICFDBHDBEM_OFFSET UNITYSDK_OFFSET(0xE0253F0)
#define CGBNMMKEGLF_BNPECLKLDFA_OFFSET UNITYSDK_OFFSET(0xE025630)
#define CGBNMMKEGLF_AEHCENKGEFE_OFFSET UNITYSDK_OFFSET(0xE025760)
#define CGBNMMKEGLF_AKHMOCEMOEE_OFFSET UNITYSDK_OFFSET(0xE0258C0)
#define CGBNMMKEGLF_OGCOBLCIINE_OFFSET UNITYSDK_OFFSET(0xE025900)
#define CGBNMMKEGLF_FNHMKKGNKEO_OFFSET UNITYSDK_OFFSET(0xE025A30)
#define CGBNMMKEGLF_GET_MERGINGSOLIDERS_OFFSET UNITYSDK_OFFSET(0xE025CB0)
#define CGBNMMKEGLF_SET_MERGINGSOLIDERS_OFFSET UNITYSDK_OFFSET(0xE025CC0)

namespace offsets {
struct CGBNMMKEGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79957u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_MergingSoliders_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PBGKDCCEKCL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE025CD0u;
    static constexpr ::std::uintptr_t kRva_AICFDBHDBEM = 0xE0253F0u;
    static constexpr ::std::uintptr_t kRva_BNPECLKLDFA = 0xE025630u;
    static constexpr ::std::uintptr_t kRva_AEHCENKGEFE = 0xE025760u;
    static constexpr ::std::uintptr_t kRva_AKHMOCEMOEE = 0xE0258C0u;
    static constexpr ::std::uintptr_t kRva_OGCOBLCIINE = 0xE025900u;
    static constexpr ::std::uintptr_t kRva_FNHMKKGNKEO = 0xE025A30u;
    static constexpr ::std::uintptr_t kRva_get_u_MergingSoliders = 0xE025CB0u;
    static constexpr ::std::uintptr_t kRva_set_u_MergingSoliders = 0xE025CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGBNMMKEGLF_TypeDefinitionIndex = 79957u;
#pragma pack(push, 1)
class CGBNMMKEGLF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>* u_u_MergingSoliders_k_u_BackingField; // 0x10
    ::System::Boolean PBGKDCCEKCL; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE025CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AICFDBHDBEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AICFDBHDBEM { static constexpr ::std::uintptr_t rva = 0xE0253F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICFDBHDBEM"; using Fn = Fn_AICFDBHDBEM; };
    ::System::Void AICFDBHDBEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_AICFDBHDBEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_AICFDBHDBEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BNPECLKLDFA = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>*, const ::MethodInfo*);
    struct Hook_BNPECLKLDFA { static constexpr ::std::uintptr_t rva = 0xE025630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPECLKLDFA"; using Fn = Fn_BNPECLKLDFA; };
    ::System::Void BNPECLKLDFA(::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_BNPECLKLDFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_BNPECLKLDFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AEHCENKGEFE = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*);
    struct Hook_AEHCENKGEFE { static constexpr ::std::uintptr_t rva = 0xE025760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEHCENKGEFE"; using Fn = Fn_AEHCENKGEFE; };
    ::System::Boolean AEHCENKGEFE(::RPG::Client::ChenLingBattle::Soldier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_AEHCENKGEFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingBattle::Soldier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_AEHCENKGEFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKHMOCEMOEE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AKHMOCEMOEE { static constexpr ::std::uintptr_t rva = 0xE0258C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKHMOCEMOEE"; using Fn = Fn_AKHMOCEMOEE; };
    ::System::Boolean AKHMOCEMOEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_AKHMOCEMOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_AKHMOCEMOEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGCOBLCIINE = ::Il2CppList<::IDKGOGKFDOB*>* (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>*, const ::MethodInfo*);
    struct Hook_OGCOBLCIINE { static constexpr ::std::uintptr_t rva = 0xE025900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCOBLCIINE"; using Fn = Fn_OGCOBLCIINE; };
    ::Il2CppList<::IDKGOGKFDOB*>* OGCOBLCIINE(::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_OGCOBLCIINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IDKGOGKFDOB*>* (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Soldier*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_OGCOBLCIINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNHMKKGNKEO = ::Il2CppList<::IDKGOGKFDOB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FNHMKKGNKEO { static constexpr ::std::uintptr_t rva = 0xE025A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHMKKGNKEO"; using Fn = Fn_FNHMKKGNKEO; };
    ::Il2CppList<::IDKGOGKFDOB*>* FNHMKKGNKEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_FNHMKKGNKEO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IDKGOGKFDOB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_FNHMKKGNKEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MergingSoliders = ::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MergingSoliders { static constexpr ::std::uintptr_t rva = 0xE025CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MergingSoliders"; using Fn = Fn_get_u_MergingSoliders; };
    ::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>* get_u_MergingSoliders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_GET_MERGINGSOLIDERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_GET_MERGINGSOLIDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_MergingSoliders = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>*, const ::MethodInfo*);
    struct Hook_set_u_MergingSoliders { static constexpr ::std::uintptr_t rva = 0xE025CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__MergingSoliders"; using Fn = Fn_set_u_MergingSoliders; };
    ::System::Void set_u_MergingSoliders(::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGBNMMKEGLF_SET_MERGINGSOLIDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::AGNAFKDCJLB*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGBNMMKEGLF_SET_MERGINGSOLIDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGBNMMKEGLF) == 0x20, "CGBNMMKEGLF size mismatch");
static_assert(offsetof(CGBNMMKEGLF, u_u_MergingSoliders_k_u_BackingField) == 0x10, "CGBNMMKEGLF.u_u_MergingSoliders_k_u_BackingField offset mismatch");
static_assert(offsetof(CGBNMMKEGLF, PBGKDCCEKCL) == 0x18, "CGBNMMKEGLF.PBGKDCCEKCL offset mismatch");
UNITYSDK_DIAG_POP
