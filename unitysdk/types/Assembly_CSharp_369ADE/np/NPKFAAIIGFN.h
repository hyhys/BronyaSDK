#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NPKFAAIIGFN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDBE750)
#define NPKFAAIIGFN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCDBE760)
#define NPKFAAIIGFN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCDBEB00)
#define NPKFAAIIGFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDBEB50)
#define NPKFAAIIGFN_LCCFFDBNDMP_OFFSET UNITYSDK_OFFSET(0xCDBEBB0)
#define NPKFAAIIGFN_TICK_OFFSET UNITYSDK_OFFSET(0xCDBEE30)
#define NPKFAAIIGFN_BCGBOCDGKOB_OFFSET UNITYSDK_OFFSET(0xCDBED50)

namespace offsets {
struct NPKFAAIIGFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61117u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_KGPIGCAPOCP = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_KOGCFJCMFLD = 0x34u;
    static constexpr ::std::size_t kField_NLHOJAHIKLL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDBE750u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCDBE760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCDBEB00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDBEB50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LCCFFDBNDMP = 0xCDBEBB0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCDBEE30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BCGBOCDGKOB = 0xCDBED50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPKFAAIIGFN_TypeDefinitionIndex = 61117u;
#pragma pack(push, 1)
class NPKFAAIIGFN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::BEHKFEIHCDG* OFKGLJOAMLD; // 0x20
    ::KLEFGGIHGMI* KGPIGCAPOCP; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x30
    ::UnityEngine::Vector3 KOGCFJCMFLD; // 0x34
    ::UnityEngine::Vector3 NLHOJAHIKLL; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BEHKFEIHCDG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDBE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BEHKFEIHCDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BEHKFEIHCDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCDBE760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCDBEB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDBEB50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCCFFDBNDMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCCFFDBNDMP { static constexpr ::std::uintptr_t rva = 0xCDBEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCCFFDBNDMP"; using Fn = Fn_LCCFFDBNDMP; };
    ::System::Void LCCFFDBNDMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_LCCFFDBNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_LCCFFDBNDMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCDBEE30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BCGBOCDGKOB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BCGBOCDGKOB { static constexpr ::std::uintptr_t rva = 0xCDBED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGBOCDGKOB"; using Fn = Fn_BCGBOCDGKOB; };
    ::System::Void BCGBOCDGKOB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPKFAAIIGFN_BCGBOCDGKOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPKFAAIIGFN_BCGBOCDGKOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPKFAAIIGFN) == 0x50, "NPKFAAIIGFN size mismatch");
static_assert(offsetof(NPKFAAIIGFN, DDDNLILNMKA) == 0x18, "NPKFAAIIGFN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NPKFAAIIGFN, OFKGLJOAMLD) == 0x20, "NPKFAAIIGFN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NPKFAAIIGFN, KGPIGCAPOCP) == 0x28, "NPKFAAIIGFN.KGPIGCAPOCP offset mismatch");
static_assert(offsetof(NPKFAAIIGFN, PGMIOKKLHIE) == 0x30, "NPKFAAIIGFN.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(NPKFAAIIGFN, KOGCFJCMFLD) == 0x34, "NPKFAAIIGFN.KOGCFJCMFLD offset mismatch");
static_assert(offsetof(NPKFAAIIGFN, NLHOJAHIKLL) == 0x40, "NPKFAAIIGFN.NLHOJAHIKLL offset mismatch");
UNITYSDK_DIAG_POP
