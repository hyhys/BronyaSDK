#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPGEJMGJLOF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gh/GHODJENKHNE.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mn/MNHBKGOGEIA.h"

#define FPMJJAGGHMI_CTOR_OFFSET UNITYSDK_OFFSET(0x17351670)
#define FPMJJAGGHMI_BHNEIJFIFEF_OFFSET UNITYSDK_OFFSET(0x17351520)
#define FPMJJAGGHMI_HDMBIMBAKFB_OFFSET UNITYSDK_OFFSET(0x173516F0)
#define FPMJJAGGHMI_MLNGKFAGCJK_OFFSET UNITYSDK_OFFSET(0x17351800)

namespace offsets {
struct FPMJJAGGHMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88337u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMDBJKBHAKM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17351670u;
    static constexpr ::std::uintptr_t kRva_BHNEIJFIFEF = 0x17351520u;
    static constexpr ::std::uintptr_t kRva_HDMBIMBAKFB = 0x173516F0u;
    static constexpr int kSlot_HDMBIMBAKFB = 6;
    static constexpr ::std::uintptr_t kRva_MLNGKFAGCJK = 0x17351800u;
    static constexpr int kSlot_MLNGKFAGCJK = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPMJJAGGHMI_TypeDefinitionIndex = 88337u;
#pragma pack(push, 1)
class FPMJJAGGHMI : public ::GHODJENKHNE {
public:
    using u_u_c_u_DisplayClass1_0 = ::FPMJJAGGHMI__u_u_c_u_DisplayClass1_0;
    ::System::Action* PMDBJKBHAKM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17351670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHNEIJFIFEF = ::BPGEJMGJLOF (*)(::HMGNLPFEPIJ*, const ::MethodInfo*);
    struct Hook_BHNEIJFIFEF { static constexpr ::std::uintptr_t rva = 0x17351520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNEIJFIFEF"; using Fn = Fn_BHNEIJFIFEF; };
    static ::BPGEJMGJLOF BHNEIJFIFEF(::HMGNLPFEPIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_BHNEIJFIFEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BPGEJMGJLOF (*)(::HMGNLPFEPIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_BHNEIJFIFEF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HDMBIMBAKFB = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_HDMBIMBAKFB { static constexpr ::std::uintptr_t rva = 0x173516F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HDMBIMBAKFB"; using Fn = Fn_HDMBIMBAKFB; };
    ::System::Void HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_HDMBIMBAKFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, ::RPG::Client::UIController*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_HDMBIMBAKFB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_HDMBIMBAKFB(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, ::RPG::Client::UIController* a3, ::RPG::Client::UIController* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_MLNGKFAGCJK = ::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, const ::MethodInfo*);
    struct Hook_MLNGKFAGCJK { static constexpr ::std::uintptr_t rva = 0x17351800u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MLNGKFAGCJK"; using Fn = Fn_MLNGKFAGCJK; };
    ::System::Void MLNGKFAGCJK(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMJJAGGHMI_MLNGKFAGCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNHBKGOGEIA, ::KNAKIBHJLFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMJJAGGHMI_MLNGKFAGCJK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MLNGKFAGCJK(::MNHBKGOGEIA a1, ::KNAKIBHJLFN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPMJJAGGHMI) == 0x18, "FPMJJAGGHMI size mismatch");
static_assert(offsetof(FPMJJAGGHMI, PMDBJKBHAKM) == 0x10, "FPMJJAGGHMI.PMDBJKBHAKM offset mismatch");
UNITYSDK_DIAG_POP
