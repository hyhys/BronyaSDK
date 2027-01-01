#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DGGGJKPDNFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E770)
#define DGGGJKPDNFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1035E780)
#define DGGGJKPDNFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1035EAC0)
#define DGGGJKPDNFP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1035EC20)
#define DGGGJKPDNFP_TICK_OFFSET UNITYSDK_OFFSET(0x1035EC70)
#define DGGGJKPDNFP_AGKMHDGHOLE_OFFSET UNITYSDK_OFFSET(0x1035E810)
#define DGGGJKPDNFP_LNOMHHFNFGM_OFFSET UNITYSDK_OFFSET(0x1035ED10)

namespace offsets {
struct DGGGJKPDNFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60312u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEGNDMIMMNL = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_HBANLBGKNKP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035E770u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1035E780u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1035EAC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1035EC20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1035EC70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AGKMHDGHOLE = 0x1035E810u;
    static constexpr ::std::uintptr_t kRva_LNOMHHFNFGM = 0x1035ED10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGGJKPDNFP_TypeDefinitionIndex = 60312u;
#pragma pack(push, 1)
class DGGGJKPDNFP : public ::GELIALJDFBL {
public:
    ::ECCKLFIHNOH* GEGNDMIMMNL; // 0x18
    ::RPG::GameCore::BackToMainPage* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Single HBANLBGKNKP; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BackToMainPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::BackToMainPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::BackToMainPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1035E780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1035EAC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1035EC20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1035EC70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AGKMHDGHOLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGKMHDGHOLE { static constexpr ::std::uintptr_t rva = 0x1035E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKMHDGHOLE"; using Fn = Fn_AGKMHDGHOLE; };
    ::System::Void AGKMHDGHOLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_AGKMHDGHOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_AGKMHDGHOLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNOMHHFNFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNOMHHFNFGM { static constexpr ::std::uintptr_t rva = 0x1035ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOMHHFNFGM"; using Fn = Fn_LNOMHHFNFGM; };
    ::System::Void LNOMHHFNFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGJKPDNFP_LNOMHHFNFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGJKPDNFP_LNOMHHFNFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGGJKPDNFP) == 0x38, "DGGGJKPDNFP size mismatch");
static_assert(offsetof(DGGGJKPDNFP, GEGNDMIMMNL) == 0x18, "DGGGJKPDNFP.GEGNDMIMMNL offset mismatch");
static_assert(offsetof(DGGGJKPDNFP, OFKGLJOAMLD) == 0x20, "DGGGJKPDNFP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DGGGJKPDNFP, DDDNLILNMKA) == 0x28, "DGGGJKPDNFP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DGGGJKPDNFP, HBANLBGKNKP) == 0x30, "DGGGJKPDNFP.HBANLBGKNKP offset mismatch");
UNITYSDK_DIAG_POP
