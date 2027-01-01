#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHBHPKBDGBH_CTOR_OFFSET UNITYSDK_OFFSET(0xC69B8A0)
#define LHBHPKBDGBH_START_OFFSET UNITYSDK_OFFSET(0xC69B8B0)
#define LHBHPKBDGBH_STOP_OFFSET UNITYSDK_OFFSET(0xC69B9D0)
#define LHBHPKBDGBH_OINACMELBHL_OFFSET UNITYSDK_OFFSET(0xC69BA50)
#define LHBHPKBDGBH_MAAHJCEHJDG_OFFSET UNITYSDK_OFFSET(0xC69BAB0)
#define LHBHPKBDGBH_DONEPLHOGPL_OFFSET UNITYSDK_OFFSET(0xC69BBD0)
#define LHBHPKBDGBH_BNHOBECHKHB_OFFSET UNITYSDK_OFFSET(0xC69BCF0)

namespace offsets {
struct LHBHPKBDGBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86096u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69B8A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC69B8B0u;
    static constexpr int kSlot_Start = 7;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC69B9D0u;
    static constexpr int kSlot_Stop = 8;
    static constexpr ::std::uintptr_t kRva_OINACMELBHL = 0xC69BA50u;
    static constexpr int kSlot_OINACMELBHL = 4;
    static constexpr ::std::uintptr_t kRva_MAAHJCEHJDG = 0xC69BAB0u;
    static constexpr int kSlot_MAAHJCEHJDG = 5;
    static constexpr ::std::uintptr_t kRva_DONEPLHOGPL = 0xC69BBD0u;
    static constexpr int kSlot_DONEPLHOGPL = 6;
    static constexpr ::std::uintptr_t kRva_BNHOBECHKHB = 0xC69BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHBHPKBDGBH_TypeDefinitionIndex = 86096u;
#pragma pack(push, 1)
class LHBHPKBDGBH : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC69B8B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC69B9D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OINACMELBHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OINACMELBHL { static constexpr ::std::uintptr_t rva = 0xC69BA50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINACMELBHL"; using Fn = Fn_OINACMELBHL; };
    ::System::Boolean OINACMELBHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_OINACMELBHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_OINACMELBHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OINACMELBHL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MAAHJCEHJDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAAHJCEHJDG { static constexpr ::std::uintptr_t rva = 0xC69BAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MAAHJCEHJDG"; using Fn = Fn_MAAHJCEHJDG; };
    ::System::Void MAAHJCEHJDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_MAAHJCEHJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_MAAHJCEHJDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MAAHJCEHJDG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DONEPLHOGPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DONEPLHOGPL { static constexpr ::std::uintptr_t rva = 0xC69BBD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DONEPLHOGPL"; using Fn = Fn_DONEPLHOGPL; };
    ::System::Boolean DONEPLHOGPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_DONEPLHOGPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_DONEPLHOGPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DONEPLHOGPL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BNHOBECHKHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNHOBECHKHB { static constexpr ::std::uintptr_t rva = 0xC69BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHOBECHKHB"; using Fn = Fn_BNHOBECHKHB; };
    ::System::Void BNHOBECHKHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBHPKBDGBH_BNHOBECHKHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBHPKBDGBH_BNHOBECHKHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHBHPKBDGBH) == 0x18, "LHBHPKBDGBH size mismatch");
static_assert(offsetof(LHBHPKBDGBH, GJALMBBNNOF) == 0x10, "LHBHPKBDGBH.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
