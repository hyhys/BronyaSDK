#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AGPJKFDKONA_CTOR_OFFSET UNITYSDK_OFFSET(0xF57D2F0)
#define AGPJKFDKONA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF57D320)
#define AGPJKFDKONA_TICK_OFFSET UNITYSDK_OFFSET(0xF57DE10)
#define AGPJKFDKONA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF57E040)
#define AGPJKFDKONA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF57E080)
#define AGPJKFDKONA_NILJKKDEEHJ_OFFSET UNITYSDK_OFFSET(0xF57DD70)
#define AGPJKFDKONA_BJJGODDOCPF_OFFSET UNITYSDK_OFFSET(0xF57DF20)
#define AGPJKFDKONA_PBFEEAJMMHB_OFFSET UNITYSDK_OFFSET(0xF57D820)
#define AGPJKFDKONA_AMDPMIPHNPH_OFFSET UNITYSDK_OFFSET(0xF57D870)
#define AGPJKFDKONA_AMDPMIPHNPH_OFFSET_2 UNITYSDK_OFFSET(0xF57DAB0)
#define AGPJKFDKONA_KOCBDNOHDGC_OFFSET UNITYSDK_OFFSET(0xF57E270)
#define AGPJKFDKONA_FJKOHDFOEDC_OFFSET UNITYSDK_OFFSET(0xF57E5F0)
#define AGPJKFDKONA_HLNMGFMGONF_OFFSET UNITYSDK_OFFSET(0xF57E690)
#define AGPJKFDKONA_FEGBEFECCAE_OFFSET UNITYSDK_OFFSET(0xF57E0E0)
#define AGPJKFDKONA_CICDGENLKEE_OFFSET UNITYSDK_OFFSET(0xF57E760)
#define AGPJKFDKONA_IJHDGDFHMKN_OFFSET UNITYSDK_OFFSET(0xF57E8D0)
#define AGPJKFDKONA_OGFHFNEBCML_OFFSET UNITYSDK_OFFSET(0xF57EA90)

namespace offsets {
struct AGPJKFDKONA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60796u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x28u;
    static constexpr ::std::size_t kField_ILOEKLANIMA = 0x30u;
    static constexpr ::std::size_t kField_FNIPIJAKBJD = 0x38u;
    static constexpr ::std::size_t kField_HEJFBEFFIPA = 0x40u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x48u;
    static constexpr ::std::size_t kField_HFCAPCGGIFP = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57D2F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF57D320u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF57DE10u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF57E040u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF57E080u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_NILJKKDEEHJ = 0xF57DD70u;
    static constexpr ::std::uintptr_t kRva_BJJGODDOCPF = 0xF57DF20u;
    static constexpr ::std::uintptr_t kRva_PBFEEAJMMHB = 0xF57D820u;
    static constexpr ::std::uintptr_t kRva_AMDPMIPHNPH = 0xF57D870u;
    static constexpr ::std::uintptr_t kRva_AMDPMIPHNPH_2 = 0xF57DAB0u;
    static constexpr ::std::uintptr_t kRva_KOCBDNOHDGC = 0xF57E270u;
    static constexpr ::std::uintptr_t kRva_FJKOHDFOEDC = 0xF57E5F0u;
    static constexpr ::std::uintptr_t kRva_HLNMGFMGONF = 0xF57E690u;
    static constexpr ::std::uintptr_t kRva_FEGBEFECCAE = 0xF57E0E0u;
    static constexpr ::std::uintptr_t kRva_CICDGENLKEE = 0xF57E760u;
    static constexpr ::std::uintptr_t kRva_IJHDGDFHMKN = 0xF57E8D0u;
    static constexpr ::std::uintptr_t kRva_OGFHFNEBCML = 0xF57EA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGPJKFDKONA_TypeDefinitionIndex = 60796u;
#pragma pack(push, 1)
class AGPJKFDKONA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::MFIMCKDKDKG* LPCDHEMDNEL; // 0x28
    ::Il2CppArray<::System::Int32>* ILOEKLANIMA; // 0x30
    ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>* FNIPIJAKBJD; // 0x38
    ::RPG::Client::RoadRashGameAbility_FireProjectile* HEJFBEFFIPA; // 0x40
    ::System::Single BPAIDCADMDO; // 0x48
    ::System::Int32 HFCAPCGGIFP; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_FireProjectileEmitter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::RoadRashGameModifier_FireProjectileEmitter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::RoadRashGameModifier_FireProjectileEmitter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF57D320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF57DE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF57E040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF57E080u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NILJKKDEEHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NILJKKDEEHJ { static constexpr ::std::uintptr_t rva = 0xF57DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILJKKDEEHJ"; using Fn = Fn_NILJKKDEEHJ; };
    ::System::Void NILJKKDEEHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_NILJKKDEEHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_NILJKKDEEHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJJGODDOCPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJJGODDOCPF { static constexpr ::std::uintptr_t rva = 0xF57DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJJGODDOCPF"; using Fn = Fn_BJJGODDOCPF; };
    ::System::Void BJJGODDOCPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_BJJGODDOCPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_BJJGODDOCPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PBFEEAJMMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBFEEAJMMHB { static constexpr ::std::uintptr_t rva = 0xF57D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBFEEAJMMHB"; using Fn = Fn_PBFEEAJMMHB; };
    ::System::Void PBFEEAJMMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_PBFEEAJMMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_PBFEEAJMMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMDPMIPHNPH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AMDPMIPHNPH { static constexpr ::std::uintptr_t rva = 0xF57D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMDPMIPHNPH"; using Fn = Fn_AMDPMIPHNPH; };
    ::System::Void AMDPMIPHNPH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_AMDPMIPHNPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_AMDPMIPHNPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMDPMIPHNPH_2 = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AMDPMIPHNPH_2 { static constexpr ::std::uintptr_t rva = 0xF57DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMDPMIPHNPH"; using Fn = Fn_AMDPMIPHNPH_2; };
    ::System::Void AMDPMIPHNPH_2(::GHMGGIHEHJE* a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_AMDPMIPHNPH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_AMDPMIPHNPH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KOCBDNOHDGC = ::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KOCBDNOHDGC { static constexpr ::std::uintptr_t rva = 0xF57E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOCBDNOHDGC"; using Fn = Fn_KOCBDNOHDGC; };
    ::System::Single KOCBDNOHDGC(::GHMGGIHEHJE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_KOCBDNOHDGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::GHMGGIHEHJE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_KOCBDNOHDGC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJKOHDFOEDC = ::UnityEngine::Vector3 (*)(::CKHFKFPPANI*, const ::MethodInfo*);
    struct Hook_FJKOHDFOEDC { static constexpr ::std::uintptr_t rva = 0xF57E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKOHDFOEDC"; using Fn = Fn_FJKOHDFOEDC; };
    static ::UnityEngine::Vector3 FJKOHDFOEDC(::CKHFKFPPANI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_FJKOHDFOEDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::CKHFKFPPANI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_FJKOHDFOEDC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLNMGFMGONF = ::System::Single (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_HLNMGFMGONF { static constexpr ::std::uintptr_t rva = 0xF57E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNMGFMGONF"; using Fn = Fn_HLNMGFMGONF; };
    static ::System::Single HLNMGFMGONF(::GHMGGIHEHJE* a1, ::GHMGGIHEHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_HLNMGFMGONF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::GHMGGIHEHJE*, ::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_HLNMGFMGONF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEGBEFECCAE = ::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, const ::MethodInfo*);
    struct Hook_FEGBEFECCAE { static constexpr ::std::uintptr_t rva = 0xF57E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEGBEFECCAE"; using Fn = Fn_FEGBEFECCAE; };
    ::System::Int32 FEGBEFECCAE(::GHMGGIHEHJE* a1, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>* a2, ::Il2CppArray<::System::Boolean>* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_FEGBEFECCAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_FEGBEFECCAE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CICDGENLKEE = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CICDGENLKEE { static constexpr ::std::uintptr_t rva = 0xF57E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICDGENLKEE"; using Fn = Fn_CICDGENLKEE; };
    ::System::Boolean CICDGENLKEE(::GHMGGIHEHJE* a1, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>* a2, ::Il2CppArray<::System::Boolean>* a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_CICDGENLKEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_CICDGENLKEE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IJHDGDFHMKN = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_IJHDGDFHMKN { static constexpr ::std::uintptr_t rva = 0xF57E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJHDGDFHMKN"; using Fn = Fn_IJHDGDFHMKN; };
    ::System::Boolean IJHDGDFHMKN(::GHMGGIHEHJE* a1, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>* a2, ::Il2CppArray<::System::Boolean>* a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_IJHDGDFHMKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::Il2CppArray<::RPG::Client::RoadRashFireProjectileLaunchPoint*>*, ::Il2CppArray<::System::Boolean>*, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_IJHDGDFHMKN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OGFHFNEBCML = ::System::Single (*)(::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*);
    struct Hook_OGFHFNEBCML { static constexpr ::std::uintptr_t rva = 0xF57EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGFHFNEBCML"; using Fn = Fn_OGFHFNEBCML; };
    static ::System::Single OGFHFNEBCML(::RPG::Client::RoadRashFireProjectileLaunchPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGPJKFDKONA_OGFHFNEBCML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::RoadRashFireProjectileLaunchPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGPJKFDKONA_OGFHFNEBCML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGPJKFDKONA) == 0x50, "AGPJKFDKONA size mismatch");
static_assert(offsetof(AGPJKFDKONA, LPCDHEMDNEL) == 0x28, "AGPJKFDKONA.LPCDHEMDNEL offset mismatch");
static_assert(offsetof(AGPJKFDKONA, ILOEKLANIMA) == 0x30, "AGPJKFDKONA.ILOEKLANIMA offset mismatch");
static_assert(offsetof(AGPJKFDKONA, FNIPIJAKBJD) == 0x38, "AGPJKFDKONA.FNIPIJAKBJD offset mismatch");
static_assert(offsetof(AGPJKFDKONA, HEJFBEFFIPA) == 0x40, "AGPJKFDKONA.HEJFBEFFIPA offset mismatch");
static_assert(offsetof(AGPJKFDKONA, BPAIDCADMDO) == 0x48, "AGPJKFDKONA.BPAIDCADMDO offset mismatch");
static_assert(offsetof(AGPJKFDKONA, HFCAPCGGIFP) == 0x4C, "AGPJKFDKONA.HFCAPCGGIFP offset mismatch");
UNITYSDK_DIAG_POP
