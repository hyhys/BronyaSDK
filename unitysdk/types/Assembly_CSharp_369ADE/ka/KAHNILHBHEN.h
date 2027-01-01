#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KAHNILHBHEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F6F50)
#define KAHNILHBHEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1F6F60)
#define KAHNILHBHEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1F7020)
#define KAHNILHBHEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1F7870)
#define KAHNILHBHEN_TICK_OFFSET UNITYSDK_OFFSET(0xC1F7930)
#define KAHNILHBHEN_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC1F7990)
#define KAHNILHBHEN_PJJPFDECFAG_OFFSET UNITYSDK_OFFSET(0xC1F7A10)
#define KAHNILHBHEN_GMCIOCENFKM_OFFSET UNITYSDK_OFFSET(0xC1F7E90)
#define KAHNILHBHEN_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC1F7640)
#define KAHNILHBHEN_LHJPKFDLIIN_OFFSET UNITYSDK_OFFSET(0xC1F7600)
#define KAHNILHBHEN_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xC1F8470)
#define KAHNILHBHEN_EOFJIPBCEGF_OFFSET UNITYSDK_OFFSET(0xC1F84C0)
#define KAHNILHBHEN_JLFFDJIFDDF_OFFSET UNITYSDK_OFFSET(0xC1F8160)
#define KAHNILHBHEN_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC1F8500)

namespace offsets {
struct KAHNILHBHEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61075u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_JBCGBIOECCL = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_JMBKEMHBFLE = 0x30u;
    static constexpr ::std::size_t kField_FMICDIJAHGE = 0x34u;
    static constexpr ::std::size_t kField_EGOCAOIFKBB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F6F50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1F6F60u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1F7020u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC1F7870u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC1F7930u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC1F7990u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_PJJPFDECFAG = 0xC1F7A10u;
    static constexpr ::std::uintptr_t kRva_GMCIOCENFKM = 0xC1F7E90u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC1F7640u;
    static constexpr ::std::uintptr_t kRva_LHJPKFDLIIN = 0xC1F7600u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0xC1F8470u;
    static constexpr ::std::uintptr_t kRva_EOFJIPBCEGF = 0xC1F84C0u;
    static constexpr ::std::uintptr_t kRva_JLFFDJIFDDF = 0xC1F8160u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC1F8500u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAHNILHBHEN_TypeDefinitionIndex = 61075u;
#pragma pack(push, 1)
class KAHNILHBHEN : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass2_0 = ::KAHNILHBHEN__u_u_c_u_DisplayClass2_0;
    ::RPG::GameCore::ShowMenu* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::LevelGraphComponent* JBCGBIOECCL; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Int32 JMBKEMHBFLE; // 0x30
    ::System::Boolean FMICDIJAHGE; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 EGOCAOIFKBB; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMenu*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowMenu* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMenu*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1F6F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1F7020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC1F7870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC1F7930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC1F7990u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_PJJPFDECFAG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PJJPFDECFAG { static constexpr ::std::uintptr_t rva = 0xC1F7A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJJPFDECFAG"; using Fn = Fn_PJJPFDECFAG; };
    ::System::Void PJJPFDECFAG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_PJJPFDECFAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_PJJPFDECFAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMCIOCENFKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMCIOCENFKM { static constexpr ::std::uintptr_t rva = 0xC1F7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCIOCENFKM"; using Fn = Fn_GMCIOCENFKM; };
    ::System::Void GMCIOCENFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_GMCIOCENFKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_GMCIOCENFKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC1F7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJPKFDLIIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHJPKFDLIIN { static constexpr ::std::uintptr_t rva = 0xC1F7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJPKFDLIIN"; using Fn = Fn_LHJPKFDLIIN; };
    ::System::Void LHJPKFDLIIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_LHJPKFDLIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_LHJPKFDLIIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0xC1F8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_GPLLONMEDAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOFJIPBCEGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOFJIPBCEGF { static constexpr ::std::uintptr_t rva = 0xC1F84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOFJIPBCEGF"; using Fn = Fn_EOFJIPBCEGF; };
    ::System::Void EOFJIPBCEGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_EOFJIPBCEGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_EOFJIPBCEGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLFFDJIFDDF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JLFFDJIFDDF { static constexpr ::std::uintptr_t rva = 0xC1F8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLFFDJIFDDF"; using Fn = Fn_JLFFDJIFDDF; };
    ::System::Void JLFFDJIFDDF(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_JLFFDJIFDDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_JLFFDJIFDDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC1F8500u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAHNILHBHEN_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAHNILHBHEN_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAHNILHBHEN) == 0x40, "KAHNILHBHEN size mismatch");
static_assert(offsetof(KAHNILHBHEN, OFKGLJOAMLD) == 0x18, "KAHNILHBHEN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KAHNILHBHEN, JBCGBIOECCL) == 0x20, "KAHNILHBHEN.JBCGBIOECCL offset mismatch");
static_assert(offsetof(KAHNILHBHEN, DDDNLILNMKA) == 0x28, "KAHNILHBHEN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KAHNILHBHEN, JMBKEMHBFLE) == 0x30, "KAHNILHBHEN.JMBKEMHBFLE offset mismatch");
static_assert(offsetof(KAHNILHBHEN, FMICDIJAHGE) == 0x34, "KAHNILHBHEN.FMICDIJAHGE offset mismatch");
static_assert(offsetof(KAHNILHBHEN, EGOCAOIFKBB) == 0x38, "KAHNILHBHEN.EGOCAOIFKBB offset mismatch");
UNITYSDK_DIAG_POP
