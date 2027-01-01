#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kl/KLKEKKDGBAO__FPGJKGHACMI.h"

#define KLKEKKDGBAO_CTOR_OFFSET UNITYSDK_OFFSET(0xC47A760)
#define KLKEKKDGBAO_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC479DB0)
#define KLKEKKDGBAO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC479F70)
#define KLKEKKDGBAO_GBJGAIBJLBB_OFFSET UNITYSDK_OFFSET(0xC479FF0)
#define KLKEKKDGBAO_TICK_OFFSET UNITYSDK_OFFSET(0xC47A500)
#define KLKEKKDGBAO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC47A570)
#define KLKEKKDGBAO_JMGCAPDFIGJ_OFFSET UNITYSDK_OFFSET(0xC47A5E0)
#define KLKEKKDGBAO_PFNHAMFJBFJ_OFFSET UNITYSDK_OFFSET(0xC47A0A0)
#define KLKEKKDGBAO_HPBJLBOKODD_OFFSET UNITYSDK_OFFSET(0xC47A640)
#define KLKEKKDGBAO_OALPGDIOIFD_OFFSET UNITYSDK_OFFSET(0xC47A750)

namespace offsets {
struct KLKEKKDGBAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59320u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJMEBCMNPMK = 0x18u;
    static constexpr ::std::size_t kField_DPDJLGOIALF = 0x20u;
    static constexpr ::std::size_t kField_AJBAMNPFGIB = 0x28u;
    static constexpr ::std::size_t kField_EHFENKGDGJD = 0x30u;
    static constexpr ::std::size_t kField_DMOMBMJBBNP = 0x38u;
    static constexpr ::std::size_t kField_IKCMMJAPKPC = 0x40u;
    static constexpr ::std::size_t kField_MNMOPFJLDCJ = 0x41u;
    static constexpr ::std::size_t kField_ENHJFLBIELP = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47A760u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC479DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC479F70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GBJGAIBJLBB = 0xC479FF0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC47A500u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xC47A570u;
    static constexpr int kSlot_LateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_JMGCAPDFIGJ = 0xC47A5E0u;
    static constexpr ::std::uintptr_t kRva_PFNHAMFJBFJ = 0xC47A0A0u;
    static constexpr ::std::uintptr_t kRva_HPBJLBOKODD = 0xC47A640u;
    static constexpr ::std::uintptr_t kRva_OALPGDIOIFD = 0xC47A750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLKEKKDGBAO_TypeDefinitionIndex = 59320u;
#pragma pack(push, 1)
class KLKEKKDGBAO : public ::RPG::GameCore::GameComponentBase {
public:
    using FPGJKGHACMI = ::KLKEKKDGBAO__FPGJKGHACMI;
    ::RPG::GameCore::CharacterModelScaleEventParam* GJMEBCMNPMK; // 0x18
    ::RPG::GameCore::GameEntity* DPDJLGOIALF; // 0x20
    ::Il2CppDictionary<::System::Single, ::System::Single>* AJBAMNPFGIB; // 0x28
    ::RPG::GameCore::CharacterModelComponent* EHFENKGDGJD; // 0x30
    ::UnityEngine::Transform* DMOMBMJBBNP; // 0x38
    ::System::Boolean IKCMMJAPKPC; // 0x40
    ::System::Boolean MNMOPFJLDCJ; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::KLKEKKDGBAO__FPGJKGHACMI ENHJFLBIELP; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC479DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC479F70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBJGAIBJLBB = ::System::Void (*)(void*, ::DBENHLHHAJK*, const ::MethodInfo*);
    struct Hook_GBJGAIBJLBB { static constexpr ::std::uintptr_t rva = 0xC479FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJGAIBJLBB"; using Fn = Fn_GBJGAIBJLBB; };
    ::System::Void GBJGAIBJLBB(::DBENHLHHAJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_GBJGAIBJLBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBENHLHHAJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_GBJGAIBJLBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC47A500u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xC47A570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdate(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_JMGCAPDFIGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JMGCAPDFIGJ { static constexpr ::std::uintptr_t rva = 0xC47A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGCAPDFIGJ"; using Fn = Fn_JMGCAPDFIGJ; };
    ::System::Boolean JMGCAPDFIGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_JMGCAPDFIGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_JMGCAPDFIGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFNHAMFJBFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFNHAMFJBFJ { static constexpr ::std::uintptr_t rva = 0xC47A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNHAMFJBFJ"; using Fn = Fn_PFNHAMFJBFJ; };
    ::System::Void PFNHAMFJBFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_PFNHAMFJBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_PFNHAMFJBFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBJLBOKODD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HPBJLBOKODD { static constexpr ::std::uintptr_t rva = 0xC47A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBJLBOKODD"; using Fn = Fn_HPBJLBOKODD; };
    ::System::Single HPBJLBOKODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_HPBJLBOKODD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_HPBJLBOKODD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OALPGDIOIFD = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_OALPGDIOIFD { static constexpr ::std::uintptr_t rva = 0xC47A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OALPGDIOIFD"; using Fn = Fn_OALPGDIOIFD; };
    ::RPG::GameCore::GameEntity* OALPGDIOIFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLKEKKDGBAO_OALPGDIOIFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLKEKKDGBAO_OALPGDIOIFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLKEKKDGBAO) == 0x48, "KLKEKKDGBAO size mismatch");
static_assert(offsetof(KLKEKKDGBAO, GJMEBCMNPMK) == 0x18, "KLKEKKDGBAO.GJMEBCMNPMK offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, DPDJLGOIALF) == 0x20, "KLKEKKDGBAO.DPDJLGOIALF offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, AJBAMNPFGIB) == 0x28, "KLKEKKDGBAO.AJBAMNPFGIB offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, EHFENKGDGJD) == 0x30, "KLKEKKDGBAO.EHFENKGDGJD offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, DMOMBMJBBNP) == 0x38, "KLKEKKDGBAO.DMOMBMJBBNP offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, IKCMMJAPKPC) == 0x40, "KLKEKKDGBAO.IKCMMJAPKPC offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, MNMOPFJLDCJ) == 0x41, "KLKEKKDGBAO.MNMOPFJLDCJ offset mismatch");
static_assert(offsetof(KLKEKKDGBAO, ENHJFLBIELP) == 0x44, "KLKEKKDGBAO.ENHJFLBIELP offset mismatch");
UNITYSDK_DIAG_POP
