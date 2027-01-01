#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIBLPMGJHOP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A2260)
#define KIBLPMGJHOP_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xC3A2270)
#define KIBLPMGJHOP_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC3A22D0)
#define KIBLPMGJHOP_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC3A2900)
#define KIBLPMGJHOP_MBNAAEGPPPF_OFFSET UNITYSDK_OFFSET(0xC3A3130)
#define KIBLPMGJHOP_KAFHLHLOPHA_OFFSET UNITYSDK_OFFSET(0xC3A31A0)

namespace offsets {
struct KIBLPMGJHOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80245u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBENPOFGKOE = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A2260u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xC3A2270u;
    static constexpr int kSlot_BBLMMNLCMGM = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC3A22D0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC3A2900u;
    static constexpr int kSlot_Execute = 6;
    static constexpr ::std::uintptr_t kRva_MBNAAEGPPPF = 0xC3A3130u;
    static constexpr ::std::uintptr_t kRva_KAFHLHLOPHA = 0xC3A31A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIBLPMGJHOP_TypeDefinitionIndex = 80245u;
#pragma pack(push, 1)
class KIBLPMGJHOP : public ::Il2CppObject {
public:
    ::Il2CppObject* DBENPOFGKOE; // 0x10
    ::AFEPOFEOCDI* FKINCGODJEP; // 0x18
    ::OMPCEECHGJK* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AFEPOFEOCDI* a1, ::OMPCEECHGJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFEPOFEOCDI*, ::OMPCEECHGJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xC3A2270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BBLMMNLCMGM() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC3A22D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC3A2900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MBNAAEGPPPF = ::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*);
    struct Hook_MBNAAEGPPPF { static constexpr ::std::uintptr_t rva = 0xC3A3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNAAEGPPPF"; using Fn = Fn_MBNAAEGPPPF; };
    ::RPG::GameCore::PingPongProjectileGroup* MBNAAEGPPPF(::RPG::GameCore::PingPongSPSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_MBNAAEGPPPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PingPongProjectileGroup* (*)(void*, ::RPG::GameCore::PingPongSPSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_MBNAAEGPPPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAFHLHLOPHA = ::System::Void (*)(void*, ::RPG::GameCore::PingPongProjectileGroup*, const ::MethodInfo*);
    struct Hook_KAFHLHLOPHA { static constexpr ::std::uintptr_t rva = 0xC3A31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAFHLHLOPHA"; using Fn = Fn_KAFHLHLOPHA; };
    ::System::Void KAFHLHLOPHA(::RPG::GameCore::PingPongProjectileGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBLPMGJHOP_KAFHLHLOPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PingPongProjectileGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBLPMGJHOP_KAFHLHLOPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIBLPMGJHOP) == 0x28, "KIBLPMGJHOP size mismatch");
static_assert(offsetof(KIBLPMGJHOP, DBENPOFGKOE) == 0x10, "KIBLPMGJHOP.DBENPOFGKOE offset mismatch");
static_assert(offsetof(KIBLPMGJHOP, FKINCGODJEP) == 0x18, "KIBLPMGJHOP.FKINCGODJEP offset mismatch");
static_assert(offsetof(KIBLPMGJHOP, PDENFEFCAGN) == 0x20, "KIBLPMGJHOP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
