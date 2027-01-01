#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEFMJFFPLEL_CTOR_OFFSET UNITYSDK_OFFSET(0xFB996C0)
#define DEFMJFFPLEL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFB99AD0)
#define DEFMJFFPLEL_FGACCFDNOEE_OFFSET UNITYSDK_OFFSET(0xFB99D50)
#define DEFMJFFPLEL_GIFOKCELDIA_OFFSET UNITYSDK_OFFSET(0xFB9A0D0)
#define DEFMJFFPLEL_JHNLEMOLDNJ_OFFSET UNITYSDK_OFFSET(0xFB9A280)

namespace offsets {
struct DEFMJFFPLEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82787u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x10u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x18u;
    static constexpr ::std::size_t kField_MMGFBHHLLOA = 0x20u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB996C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFB99AD0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FGACCFDNOEE = 0xFB99D50u;
    static constexpr ::std::uintptr_t kRva_GIFOKCELDIA = 0xFB9A0D0u;
    static constexpr ::std::uintptr_t kRva_JHNLEMOLDNJ = 0xFB9A280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEFMJFFPLEL_TypeDefinitionIndex = 82787u;
#pragma pack(push, 1)
class DEFMJFFPLEL : public ::Il2CppObject {
public:
    ::APFLEBPPFBN* HINDODOFCLK; // 0x10
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x18
    ::Il2CppObject* MMGFBHHLLOA; // 0x20
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x28
    ::BCEJIEJPDFN* EEFMDEHLLFI; // 0x30
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB996C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::ENGCILFEIDN* a2, ::LLAJMFHDHNK* a3, ::APFLEBPPFBN* a4, ::CAIHLOPFFLD* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMJFFPLEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::ENGCILFEIDN*, ::LLAJMFHDHNK*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMJFFPLEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFB99AD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMJFFPLEL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMJFFPLEL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FGACCFDNOEE = ::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::IAEILMGIALK*, const ::MethodInfo*);
    struct Hook_FGACCFDNOEE { static constexpr ::std::uintptr_t rva = 0xFB99D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGACCFDNOEE"; using Fn = Fn_FGACCFDNOEE; };
    ::System::Void FGACCFDNOEE(::AOPFJGOELGI* a1, ::System::Single a2, ::IAEILMGIALK* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMJFFPLEL_FGACCFDNOEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, ::System::Single, ::IAEILMGIALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMJFFPLEL_FGACCFDNOEE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GIFOKCELDIA = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GIFOKCELDIA { static constexpr ::std::uintptr_t rva = 0xFB9A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIFOKCELDIA"; using Fn = Fn_GIFOKCELDIA; };
    ::System::Void GIFOKCELDIA(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig* a2, ::System::Single a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMJFFPLEL_GIFOKCELDIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingProjectileTrajectoryConfig*, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMJFFPLEL_GIFOKCELDIA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JHNLEMOLDNJ = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_JHNLEMOLDNJ { static constexpr ::std::uintptr_t rva = 0xFB9A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNLEMOLDNJ"; using Fn = Fn_JHNLEMOLDNJ; };
    ::System::Void JHNLEMOLDNJ(::System::Int32 a1, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig* a2, ::System::Single a3, ::System::Single a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEFMJFFPLEL_JHNLEMOLDNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::BangbooVsChenlingBallisticProjectileMotionConfig*, ::System::Single, ::System::Single, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEFMJFFPLEL_JHNLEMOLDNJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEFMJFFPLEL) == 0x40, "DEFMJFFPLEL size mismatch");
static_assert(offsetof(DEFMJFFPLEL, HINDODOFCLK) == 0x10, "DEFMJFFPLEL.HINDODOFCLK offset mismatch");
static_assert(offsetof(DEFMJFFPLEL, LHKJODAIEAJ) == 0x18, "DEFMJFFPLEL.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(DEFMJFFPLEL, MMGFBHHLLOA) == 0x20, "DEFMJFFPLEL.MMGFBHHLLOA offset mismatch");
static_assert(offsetof(DEFMJFFPLEL, KDKAGOHPOOC) == 0x28, "DEFMJFFPLEL.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(DEFMJFFPLEL, EEFMDEHLLFI) == 0x30, "DEFMJFFPLEL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(DEFMJFFPLEL, ALMIHDCMPHG) == 0x38, "DEFMJFFPLEL.ALMIHDCMPHG offset mismatch");
UNITYSDK_DIAG_POP
