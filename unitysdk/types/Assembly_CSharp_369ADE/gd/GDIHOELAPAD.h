#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDIHOELAPAD_CTOR_OFFSET UNITYSDK_OFFSET(0x174229C0)
#define GDIHOELAPAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174229D0)
#define GDIHOELAPAD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17422AF0)
#define GDIHOELAPAD_TICK_OFFSET UNITYSDK_OFFSET(0x17423200)
#define GDIHOELAPAD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17423310)
#define GDIHOELAPAD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x17423360)
#define GDIHOELAPAD_AMCNIGJIPOM_OFFSET UNITYSDK_OFFSET(0x17422ED0)
#define GDIHOELAPAD_EPAMJLIIPEL_OFFSET UNITYSDK_OFFSET(0x17422D60)
#define GDIHOELAPAD_HJNHGNKPKJI_OFFSET UNITYSDK_OFFSET(0x174236F0)
#define GDIHOELAPAD_HPFANEEJCBM_OFFSET UNITYSDK_OFFSET(0x17423570)
#define GDIHOELAPAD_ENOKHLMCGDP_OFFSET UNITYSDK_OFFSET(0x174233F0)
#define GDIHOELAPAD_JLCAGLGJNMJ_OFFSET UNITYSDK_OFFSET(0x17422A20)

namespace offsets {
struct GDIHOELAPAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54948u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::size_t kField_NIDHDAOGNKO = 0x28u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x30u;
    static constexpr ::std::size_t kField_KIIHKAIBHHH = 0x38u;
    static constexpr ::std::size_t kField_MAJNABOELDH = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174229C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174229D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17422AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17423200u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17423310u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0x17423360u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 10;
    static constexpr ::std::uintptr_t kRva_AMCNIGJIPOM = 0x17422ED0u;
    static constexpr ::std::uintptr_t kRva_EPAMJLIIPEL = 0x17422D60u;
    static constexpr ::std::uintptr_t kRva_HJNHGNKPKJI = 0x174236F0u;
    static constexpr ::std::uintptr_t kRva_HPFANEEJCBM = 0x17423570u;
    static constexpr ::std::uintptr_t kRva_ENOKHLMCGDP = 0x174233F0u;
    static constexpr ::std::uintptr_t kRva_JLCAGLGJNMJ = 0x17422A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDIHOELAPAD_TypeDefinitionIndex = 54948u;
#pragma pack(push, 1)
class GDIHOELAPAD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::PJMIPHILAGG* IGHAHBNLIJA; // 0x20
    ::RPG::GameCore::TransformComponent* NIDHDAOGNKO; // 0x28
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x30
    ::System::Boolean KIIHKAIBHHH; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::UnityEngine::Vector3 MAJNABOELDH; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PJMIPHILAGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174229C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PJMIPHILAGG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PJMIPHILAGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174229D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17422AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17423200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17423310u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0x17423360u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_AMCNIGJIPOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMCNIGJIPOM { static constexpr ::std::uintptr_t rva = 0x17422ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCNIGJIPOM"; using Fn = Fn_AMCNIGJIPOM; };
    ::System::Void AMCNIGJIPOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_AMCNIGJIPOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_AMCNIGJIPOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPAMJLIIPEL = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EPAMJLIIPEL { static constexpr ::std::uintptr_t rva = 0x17422D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPAMJLIIPEL"; using Fn = Fn_EPAMJLIIPEL; };
    ::UnityEngine::Vector3 EPAMJLIIPEL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_EPAMJLIIPEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_EPAMJLIIPEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJNHGNKPKJI = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_HJNHGNKPKJI { static constexpr ::std::uintptr_t rva = 0x174236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNHGNKPKJI"; using Fn = Fn_HJNHGNKPKJI; };
    ::UnityEngine::Vector3 HJNHGNKPKJI(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_HJNHGNKPKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_HJNHGNKPKJI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPFANEEJCBM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HPFANEEJCBM { static constexpr ::std::uintptr_t rva = 0x17423570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFANEEJCBM"; using Fn = Fn_HPFANEEJCBM; };
    ::System::Int32 HPFANEEJCBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_HPFANEEJCBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_HPFANEEJCBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENOKHLMCGDP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ENOKHLMCGDP { static constexpr ::std::uintptr_t rva = 0x174233F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENOKHLMCGDP"; using Fn = Fn_ENOKHLMCGDP; };
    ::System::String* ENOKHLMCGDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_ENOKHLMCGDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_ENOKHLMCGDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLCAGLGJNMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLCAGLGJNMJ { static constexpr ::std::uintptr_t rva = 0x17422A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCAGLGJNMJ"; using Fn = Fn_JLCAGLGJNMJ; };
    ::System::Void JLCAGLGJNMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDIHOELAPAD_JLCAGLGJNMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDIHOELAPAD_JLCAGLGJNMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDIHOELAPAD) == 0x48, "GDIHOELAPAD size mismatch");
static_assert(offsetof(GDIHOELAPAD, EEFMDEHLLFI) == 0x18, "GDIHOELAPAD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GDIHOELAPAD, IGHAHBNLIJA) == 0x20, "GDIHOELAPAD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GDIHOELAPAD, NIDHDAOGNKO) == 0x28, "GDIHOELAPAD.NIDHDAOGNKO offset mismatch");
static_assert(offsetof(GDIHOELAPAD, CPIIOIPAAKK) == 0x30, "GDIHOELAPAD.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(GDIHOELAPAD, KIIHKAIBHHH) == 0x38, "GDIHOELAPAD.KIIHKAIBHHH offset mismatch");
static_assert(offsetof(GDIHOELAPAD, MAJNABOELDH) == 0x3C, "GDIHOELAPAD.MAJNABOELDH offset mismatch");
UNITYSDK_DIAG_POP
