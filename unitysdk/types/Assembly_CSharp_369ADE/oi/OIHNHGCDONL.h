#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define OIHNHGCDONL_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7F990)
#define OIHNHGCDONL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF7F9A0)
#define OIHNHGCDONL_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xCF7FB10)
#define OIHNHGCDONL_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCF7F9F0)
#define OIHNHGCDONL_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF7FD80)
#define OIHNHGCDONL_START_B_2_0_OFFSET UNITYSDK_OFFSET(0xCF80250)
#define OIHNHGCDONL_STOP_B_3_0_OFFSET UNITYSDK_OFFSET(0xCF80260)

namespace offsets {
struct OIHNHGCDONL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83338u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJJJMLPECEJ = 0x10u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_HIBJGHDJLJO = 0x20u;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x28u;
    static constexpr ::std::size_t kField_NNIOCPHFNNG = 0x30u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x38u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x40u;
    static constexpr ::std::size_t kField_GHABAAOGBNO = 0x44u;
    static constexpr ::std::size_t kField_CHIPCDEFEPM = 0x48u;
    static constexpr ::std::size_t kField_LMOHABJNMFF = 0x4Cu;
    static constexpr ::std::size_t kField_OFEPHLEKKCD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7F990u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF7F9A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xCF7FB10u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCF7F9F0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF7FD80u;
    static constexpr ::std::uintptr_t kRva_m_Start_b_u_2_0 = 0xCF80250u;
    static constexpr ::std::uintptr_t kRva_m_Stop_b_u_3_0 = 0xCF80260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIHNHGCDONL_TypeDefinitionIndex = 83338u;
#pragma pack(push, 1)
class OIHNHGCDONL : public ::Il2CppObject {
public:
    ::Il2CppArray<::HHPKNCPMPOJ*>* EJJJMLPECEJ; // 0x10
    ::RPG::Client::Prop::OpticalIllusionPuzzleBoard* MIPPNCGOJNM; // 0x18
    ::System::Action* HIBJGHDJLJO; // 0x20
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x28
    ::System::String* NNIOCPHFNNG; // 0x30
    ::RPG::Client::MonoEffect* LBNBPMIFDHI; // 0x38
    ::System::Single HPCHCEFOKJB; // 0x40
    ::System::Single GHABAAOGBNO; // 0x44
    ::System::Single CHIPCDEFEPM; // 0x48
    ::System::Int32 LMOHABJNMFF; // 0x4C
    ::System::Boolean OFEPHLEKKCD; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Prop::OpticalIllusionPuzzleBoard* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::OpticalIllusionPuzzleBoard*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF7F9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::Il2CppArray<::HHPKNCPMPOJ*>*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xCF7FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::Il2CppArray<::HHPKNCPMPOJ*>* a1, ::System::Single a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HHPKNCPMPOJ*>*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCF7F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_HFKFNFKIEON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF7FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Start_b_u_2_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_m_Start_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCF80250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Start>b__2_0"; using Fn = Fn_m_Start_b_u_2_0; };
    ::System::Void m_Start_b_u_2_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_START_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_START_B_2_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Stop_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Stop_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCF80260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Stop>b__3_0"; using Fn = Fn_m_Stop_b_u_3_0; };
    ::System::Void m_Stop_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIHNHGCDONL_STOP_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIHNHGCDONL_STOP_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIHNHGCDONL) == 0x58, "OIHNHGCDONL size mismatch");
static_assert(offsetof(OIHNHGCDONL, EJJJMLPECEJ) == 0x10, "OIHNHGCDONL.EJJJMLPECEJ offset mismatch");
static_assert(offsetof(OIHNHGCDONL, MIPPNCGOJNM) == 0x18, "OIHNHGCDONL.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(OIHNHGCDONL, HIBJGHDJLJO) == 0x20, "OIHNHGCDONL.HIBJGHDJLJO offset mismatch");
static_assert(offsetof(OIHNHGCDONL, NAEJCNNMAKA) == 0x28, "OIHNHGCDONL.NAEJCNNMAKA offset mismatch");
static_assert(offsetof(OIHNHGCDONL, NNIOCPHFNNG) == 0x30, "OIHNHGCDONL.NNIOCPHFNNG offset mismatch");
static_assert(offsetof(OIHNHGCDONL, LBNBPMIFDHI) == 0x38, "OIHNHGCDONL.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(OIHNHGCDONL, HPCHCEFOKJB) == 0x40, "OIHNHGCDONL.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(OIHNHGCDONL, GHABAAOGBNO) == 0x44, "OIHNHGCDONL.GHABAAOGBNO offset mismatch");
static_assert(offsetof(OIHNHGCDONL, CHIPCDEFEPM) == 0x48, "OIHNHGCDONL.CHIPCDEFEPM offset mismatch");
static_assert(offsetof(OIHNHGCDONL, LMOHABJNMFF) == 0x4C, "OIHNHGCDONL.LMOHABJNMFF offset mismatch");
static_assert(offsetof(OIHNHGCDONL, OFEPHLEKKCD) == 0x50, "OIHNHGCDONL.OFEPHLEKKCD offset mismatch");
UNITYSDK_DIAG_POP
