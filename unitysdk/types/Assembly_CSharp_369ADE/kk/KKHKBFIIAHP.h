#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define KKHKBFIIAHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC406CD0)
#define KKHKBFIIAHP_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0xC4068D0)
#define KKHKBFIIAHP_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xC406AA0)
#define KKHKBFIIAHP_IOAMHIJJKGJ_OFFSET UNITYSDK_OFFSET(0xC406AF0)
#define KKHKBFIIAHP_FOBCJBGDIMA_OFFSET UNITYSDK_OFFSET(0xC406980)
#define KKHKBFIIAHP_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC406B70)
#define KKHKBFIIAHP_DALEFKOEJKB_OFFSET UNITYSDK_OFFSET(0xC406BB0)
#define KKHKBFIIAHP_MDOCHKPDHIF_OFFSET UNITYSDK_OFFSET(0xC406C40)

namespace offsets {
struct KKHKBFIIAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x10u;
    static constexpr ::std::size_t kField_AKBPIPMODGJ = 0x18u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC406CD0u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0xC4068D0u;
    static constexpr ::std::uintptr_t kRva_BJPFKNECHPL = 0xC406AA0u;
    static constexpr ::std::uintptr_t kRva_IOAMHIJJKGJ = 0xC406AF0u;
    static constexpr int kSlot_IOAMHIJJKGJ = 4;
    static constexpr ::std::uintptr_t kRva_FOBCJBGDIMA = 0xC406980u;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC406B70u;
    static constexpr ::std::uintptr_t kRva_DALEFKOEJKB = 0xC406BB0u;
    static constexpr ::std::uintptr_t kRva_MDOCHKPDHIF = 0xC406C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHKBFIIAHP_TypeDefinitionIndex = 86265u;
#pragma pack(push, 1)
class KKHKBFIIAHP : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 BJNKIKNBFOJ; // 0x10
    ::System::Int32 AKBPIPMODGJ; // 0x18
    ::System::Boolean FMNEEONAMNO; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC406CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0xC4068D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    ::System::Void FHLALJENMHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_FHLALJENMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_FHLALJENMHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPFKNECHPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJPFKNECHPL { static constexpr ::std::uintptr_t rva = 0xC406AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPFKNECHPL"; using Fn = Fn_BJPFKNECHPL; };
    ::System::Void BJPFKNECHPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_BJPFKNECHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_BJPFKNECHPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IOAMHIJJKGJ = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_IOAMHIJJKGJ { static constexpr ::std::uintptr_t rva = 0xC406AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IOAMHIJJKGJ"; using Fn = Fn_IOAMHIJJKGJ; };
    ::UnityEngine::Vector2 IOAMHIJJKGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_IOAMHIJJKGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_IOAMHIJJKGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_IOAMHIJJKGJ() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FOBCJBGDIMA = ::System::Boolean (*)(void*, ::UnityEngine::Touch*, const ::MethodInfo*);
    struct Hook_FOBCJBGDIMA { static constexpr ::std::uintptr_t rva = 0xC406980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOBCJBGDIMA"; using Fn = Fn_FOBCJBGDIMA; };
    ::System::Boolean FOBCJBGDIMA(::UnityEngine::Touch* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_FOBCJBGDIMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Touch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_FOBCJBGDIMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC406B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DALEFKOEJKB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DALEFKOEJKB { static constexpr ::std::uintptr_t rva = 0xC406BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALEFKOEJKB"; using Fn = Fn_DALEFKOEJKB; };
    ::System::Boolean DALEFKOEJKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_DALEFKOEJKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_DALEFKOEJKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDOCHKPDHIF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MDOCHKPDHIF { static constexpr ::std::uintptr_t rva = 0xC406C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOCHKPDHIF"; using Fn = Fn_MDOCHKPDHIF; };
    ::System::Boolean MDOCHKPDHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKHKBFIIAHP_MDOCHKPDHIF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKHKBFIIAHP_MDOCHKPDHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHKBFIIAHP) == 0x20, "KKHKBFIIAHP size mismatch");
static_assert(offsetof(KKHKBFIIAHP, BJNKIKNBFOJ) == 0x10, "KKHKBFIIAHP.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(KKHKBFIIAHP, AKBPIPMODGJ) == 0x18, "KKHKBFIIAHP.AKBPIPMODGJ offset mismatch");
static_assert(offsetof(KKHKBFIIAHP, FMNEEONAMNO) == 0x1C, "KKHKBFIIAHP.FMNEEONAMNO offset mismatch");
UNITYSDK_DIAG_POP
