#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NNINPOHEINB_CTOR_OFFSET UNITYSDK_OFFSET(0xCD52AC0)
#define NNINPOHEINB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD52AE0)
#define NNINPOHEINB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD53180)
#define NNINPOHEINB_ECEBDIPBCGN_OFFSET UNITYSDK_OFFSET(0xCD532B0)
#define NNINPOHEINB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD53590)
#define NNINPOHEINB_TICK_OFFSET UNITYSDK_OFFSET(0xCD53670)
#define NNINPOHEINB_DFJAMCIAJPP_OFFSET UNITYSDK_OFFSET(0xCD531D0)

namespace offsets {
struct NNINPOHEINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60749u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_HFLOLHCOGMG = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_MJOEBIHKEIG = 0x30u;
    static constexpr ::std::size_t kField_IDOEBJDGHBF = 0x38u;
    static constexpr ::std::size_t kField_BJIMNGNKDGD = 0x3Cu;
    static constexpr ::std::size_t kField_JJNEKDFIBMA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD52AC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD52AE0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD53180u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ECEBDIPBCGN = 0xCD532B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD53590u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD53670u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DFJAMCIAJPP = 0xCD531D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNINPOHEINB_TypeDefinitionIndex = 60749u;
#pragma pack(push, 1)
class NNINPOHEINB : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PropStateChangeListenerConfig* IGHAHBNLIJA; // 0x18
    ::System::String* HFLOLHCOGMG; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::GELIALJDFBL* MJOEBIHKEIG; // 0x30
    ::System::UInt32 IDOEBJDGHBF; // 0x38
    ::System::Boolean BJIMNGNKDGD; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 JJNEKDFIBMA; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropStateChangeListenerConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD52AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PropStateChangeListenerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropStateChangeListenerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD52AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD53180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ECEBDIPBCGN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ECEBDIPBCGN { static constexpr ::std::uintptr_t rva = 0xCD532B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEBDIPBCGN"; using Fn = Fn_ECEBDIPBCGN; };
    ::System::Void ECEBDIPBCGN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_ECEBDIPBCGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_ECEBDIPBCGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD53590u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD53670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFJAMCIAJPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFJAMCIAJPP { static constexpr ::std::uintptr_t rva = 0xCD531D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJAMCIAJPP"; using Fn = Fn_DFJAMCIAJPP; };
    ::System::Void DFJAMCIAJPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNINPOHEINB_DFJAMCIAJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNINPOHEINB_DFJAMCIAJPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNINPOHEINB) == 0x48, "NNINPOHEINB size mismatch");
static_assert(offsetof(NNINPOHEINB, IGHAHBNLIJA) == 0x18, "NNINPOHEINB.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(NNINPOHEINB, HFLOLHCOGMG) == 0x20, "NNINPOHEINB.HFLOLHCOGMG offset mismatch");
static_assert(offsetof(NNINPOHEINB, EEFMDEHLLFI) == 0x28, "NNINPOHEINB.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NNINPOHEINB, MJOEBIHKEIG) == 0x30, "NNINPOHEINB.MJOEBIHKEIG offset mismatch");
static_assert(offsetof(NNINPOHEINB, IDOEBJDGHBF) == 0x38, "NNINPOHEINB.IDOEBJDGHBF offset mismatch");
static_assert(offsetof(NNINPOHEINB, BJIMNGNKDGD) == 0x3C, "NNINPOHEINB.BJIMNGNKDGD offset mismatch");
static_assert(offsetof(NNINPOHEINB, JJNEKDFIBMA) == 0x40, "NNINPOHEINB.JJNEKDFIBMA offset mismatch");
UNITYSDK_DIAG_POP
