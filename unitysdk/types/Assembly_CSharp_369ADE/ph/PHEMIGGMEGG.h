#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PHEMIGGMEGG_CTOR_OFFSET UNITYSDK_OFFSET(0xD387C10)
#define PHEMIGGMEGG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD387C30)
#define PHEMIGGMEGG_TICK_OFFSET UNITYSDK_OFFSET(0xD3889D0)
#define PHEMIGGMEGG_ONSKIP_OFFSET UNITYSDK_OFFSET(0xD389100)
#define PHEMIGGMEGG_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xD389230)
#define PHEMIGGMEGG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD389290)
#define PHEMIGGMEGG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3893A0)
#define PHEMIGGMEGG_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xD3893F0)
#define PHEMIGGMEGG_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xD389400)
#define PHEMIGGMEGG_JBLHKLPEGPK_OFFSET UNITYSDK_OFFSET(0xD388450)
#define PHEMIGGMEGG_MHHOKMGDAEO_OFFSET UNITYSDK_OFFSET(0xD388650)
#define PHEMIGGMEGG_NLMNGKGADBB_OFFSET UNITYSDK_OFFSET(0xD388CD0)
#define PHEMIGGMEGG_JGBGHAGJPPF_OFFSET UNITYSDK_OFFSET(0xD388A50)
#define PHEMIGGMEGG_HMGALEMHPOP_OFFSET UNITYSDK_OFFSET(0xD389470)
#define PHEMIGGMEGG_CNBHHPPDIJN_OFFSET UNITYSDK_OFFSET(0xD3886E0)
#define PHEMIGGMEGG_CPFCGAALHJG_OFFSET UNITYSDK_OFFSET(0xD389550)
#define PHEMIGGMEGG_DJNMJEEJGOG_OFFSET UNITYSDK_OFFSET(0xD3897C0)
#define PHEMIGGMEGG_EFMADDPJKAM_OFFSET UNITYSDK_OFFSET(0xD387FF0)
#define PHEMIGGMEGG_LNBNMDKJBOH_OFFSET UNITYSDK_OFFSET(0xD3883C0)

namespace offsets {
struct PHEMIGGMEGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55394u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::size_t kField_CECMCLKCIFD = 0x30u;
    static constexpr ::std::size_t kField_CJHJNLGOJLA = 0x38u;
    static constexpr ::std::size_t kField_OOEEIFJPGLB = 0x40u;
    static constexpr ::std::size_t kField_NCEFBJLLLLD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD387C10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD387C30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3889D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xD389100u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xD389230u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD389290u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3893A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xD3893F0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xD389400u;
    static constexpr int kSlot_SetNextTask = 12;
    static constexpr ::std::uintptr_t kRva_JBLHKLPEGPK = 0xD388450u;
    static constexpr ::std::uintptr_t kRva_MHHOKMGDAEO = 0xD388650u;
    static constexpr ::std::uintptr_t kRva_NLMNGKGADBB = 0xD388CD0u;
    static constexpr ::std::uintptr_t kRva_JGBGHAGJPPF = 0xD388A50u;
    static constexpr ::std::uintptr_t kRva_HMGALEMHPOP = 0xD389470u;
    static constexpr ::std::uintptr_t kRva_CNBHHPPDIJN = 0xD3886E0u;
    static constexpr ::std::uintptr_t kRva_CPFCGAALHJG = 0xD389550u;
    static constexpr ::std::uintptr_t kRva_DJNMJEEJGOG = 0xD3897C0u;
    static constexpr ::std::uintptr_t kRva_EFMADDPJKAM = 0xD387FF0u;
    static constexpr ::std::uintptr_t kRva_LNBNMDKJBOH = 0xD3883C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHEMIGGMEGG_TypeDefinitionIndex = 55394u;
#pragma pack(push, 1)
class PHEMIGGMEGG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayTimelinePrefab* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::FGIAPIJFCFN* CPIIOIPAAKK; // 0x28
    ::KLKMCNOECAL* CECMCLKCIFD; // 0x30
    ::GELIALJDFBL* CJHJNLGOJLA; // 0x38
    ::System::Boolean OOEEIFJPGLB; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single NCEFBJLLLLD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayTimelinePrefab*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD387C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayTimelinePrefab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayTimelinePrefab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD387C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3889D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xD389100u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xD389230u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD389290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3893A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xD3893F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xD389400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_JBLHKLPEGPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBLHKLPEGPK { static constexpr ::std::uintptr_t rva = 0xD388450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBLHKLPEGPK"; using Fn = Fn_JBLHKLPEGPK; };
    ::System::Void JBLHKLPEGPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_JBLHKLPEGPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_JBLHKLPEGPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHHOKMGDAEO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MHHOKMGDAEO { static constexpr ::std::uintptr_t rva = 0xD388650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHOKMGDAEO"; using Fn = Fn_MHHOKMGDAEO; };
    ::System::Void MHHOKMGDAEO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_MHHOKMGDAEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_MHHOKMGDAEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLMNGKGADBB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NLMNGKGADBB { static constexpr ::std::uintptr_t rva = 0xD388CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLMNGKGADBB"; using Fn = Fn_NLMNGKGADBB; };
    ::System::Void NLMNGKGADBB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_NLMNGKGADBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_NLMNGKGADBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGBGHAGJPPF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGBGHAGJPPF { static constexpr ::std::uintptr_t rva = 0xD388A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGBGHAGJPPF"; using Fn = Fn_JGBGHAGJPPF; };
    ::System::Void JGBGHAGJPPF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_JGBGHAGJPPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_JGBGHAGJPPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGALEMHPOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMGALEMHPOP { static constexpr ::std::uintptr_t rva = 0xD389470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGALEMHPOP"; using Fn = Fn_HMGALEMHPOP; };
    ::System::Void HMGALEMHPOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_HMGALEMHPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_HMGALEMHPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNBHHPPDIJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNBHHPPDIJN { static constexpr ::std::uintptr_t rva = 0xD3886E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBHHPPDIJN"; using Fn = Fn_CNBHHPPDIJN; };
    ::System::Void CNBHHPPDIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_CNBHHPPDIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_CNBHHPPDIJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPFCGAALHJG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CPFCGAALHJG { static constexpr ::std::uintptr_t rva = 0xD389550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPFCGAALHJG"; using Fn = Fn_CPFCGAALHJG; };
    ::System::Void CPFCGAALHJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_CPFCGAALHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_CPFCGAALHJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJNMJEEJGOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJNMJEEJGOG { static constexpr ::std::uintptr_t rva = 0xD3897C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNMJEEJGOG"; using Fn = Fn_DJNMJEEJGOG; };
    ::System::Void DJNMJEEJGOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_DJNMJEEJGOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_DJNMJEEJGOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFMADDPJKAM = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_EFMADDPJKAM { static constexpr ::std::uintptr_t rva = 0xD387FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMADDPJKAM"; using Fn = Fn_EFMADDPJKAM; };
    ::System::Void EFMADDPJKAM(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_EFMADDPJKAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_EFMADDPJKAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LNBNMDKJBOH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LNBNMDKJBOH { static constexpr ::std::uintptr_t rva = 0xD3883C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNBNMDKJBOH"; using Fn = Fn_LNBNMDKJBOH; };
    ::System::Boolean LNBNMDKJBOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHEMIGGMEGG_LNBNMDKJBOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHEMIGGMEGG_LNBNMDKJBOH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHEMIGGMEGG) == 0x48, "PHEMIGGMEGG size mismatch");
static_assert(offsetof(PHEMIGGMEGG, OFKGLJOAMLD) == 0x18, "PHEMIGGMEGG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, DDDNLILNMKA) == 0x20, "PHEMIGGMEGG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, CPIIOIPAAKK) == 0x28, "PHEMIGGMEGG.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, CECMCLKCIFD) == 0x30, "PHEMIGGMEGG.CECMCLKCIFD offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, CJHJNLGOJLA) == 0x38, "PHEMIGGMEGG.CJHJNLGOJLA offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, OOEEIFJPGLB) == 0x40, "PHEMIGGMEGG.OOEEIFJPGLB offset mismatch");
static_assert(offsetof(PHEMIGGMEGG, NCEFBJLLLLD) == 0x44, "PHEMIGGMEGG.NCEFBJLLLLD offset mismatch");
UNITYSDK_DIAG_POP
