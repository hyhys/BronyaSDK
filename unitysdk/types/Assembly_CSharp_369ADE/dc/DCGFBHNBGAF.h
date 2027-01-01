#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCGFBHNBGAF__State.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define DCGFBHNBGAF_CTOR_OFFSET UNITYSDK_OFFSET(0xF862790)
#define DCGFBHNBGAF_PPBAOBLFMIH_OFFSET UNITYSDK_OFFSET(0xF862820)
#define DCGFBHNBGAF_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xF862890)
#define DCGFBHNBGAF_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xF862930)
#define DCGFBHNBGAF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF862C50)
#define DCGFBHNBGAF_KKKIAAGLECG_OFFSET UNITYSDK_OFFSET(0xF862CA0)
#define DCGFBHNBGAF_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0xF862D30)
#define DCGFBHNBGAF_BBAONIHHGGL_OFFSET UNITYSDK_OFFSET(0xF862D70)
#define DCGFBHNBGAF_PEPIFIANCCE_OFFSET UNITYSDK_OFFSET(0xF862DB0)
#define DCGFBHNBGAF_PLMAGDHNJIF_OFFSET UNITYSDK_OFFSET(0xF862AC0)
#define DCGFBHNBGAF_CLEDCEMCCJM_OFFSET UNITYSDK_OFFSET(0xF862BF0)

namespace offsets {
struct DCGFBHNBGAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87784u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOJPMEKLFPM = 0x10u;
    static constexpr ::std::size_t kField_EJGECKBNGBG = 0x18u;
    static constexpr ::std::size_t kField_PCEIDCICANN = 0x20u;
    static constexpr ::std::size_t kField_LCNMEIECDPN = 0x28u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF862790u;
    static constexpr ::std::uintptr_t kRva_PPBAOBLFMIH = 0xF862820u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xF862890u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xF862930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF862C50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KKKIAAGLECG = 0xF862CA0u;
    static constexpr ::std::uintptr_t kRva_KPEGGNOJLGK = 0xF862D30u;
    static constexpr int kSlot_KPEGGNOJLGK = 5;
    static constexpr ::std::uintptr_t kRva_BBAONIHHGGL = 0xF862D70u;
    static constexpr int kSlot_BBAONIHHGGL = 7;
    static constexpr ::std::uintptr_t kRva_PEPIFIANCCE = 0xF862DB0u;
    static constexpr int kSlot_PEPIFIANCCE = 8;
    static constexpr ::std::uintptr_t kRva_PLMAGDHNJIF = 0xF862AC0u;
    static constexpr ::std::uintptr_t kRva_CLEDCEMCCJM = 0xF862BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCGFBHNBGAF_TypeDefinitionIndex = 87784u;
#pragma pack(push, 1)
class DCGFBHNBGAF : public ::Il2CppObject {
public:
    using State = ::DCGFBHNBGAF__State;
    using m_Start_d_u_8 = ::DCGFBHNBGAF__m_Start_d_u_8;
    ::System::IDisposable* GOJPMEKLFPM; // 0x10
    ::System::Threading::CancellationTokenSource* EJGECKBNGBG; // 0x18
    ::EACIBCFAFJG* PCEIDCICANN; // 0x20
    ::System::Boolean LCNMEIECDPN; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::DCGFBHNBGAF__State DLNIGFGLPLJ; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EACIBCFAFJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF862790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EACIBCFAFJG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EACIBCFAFJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPBAOBLFMIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPBAOBLFMIH { static constexpr ::std::uintptr_t rva = 0xF862820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBAOBLFMIH"; using Fn = Fn_PPBAOBLFMIH; };
    ::System::Void PPBAOBLFMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_PPBAOBLFMIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_PPBAOBLFMIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xF862890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::Il2CppObject* NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_NPAFMEBNFOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_NPAFMEBNFOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xF862930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF862C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KKKIAAGLECG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIAAGLECG { static constexpr ::std::uintptr_t rva = 0xF862CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIAAGLECG"; using Fn = Fn_KKKIAAGLECG; };
    ::System::Void KKKIAAGLECG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_KKKIAAGLECG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_KKKIAAGLECG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPEGGNOJLGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPEGGNOJLGK { static constexpr ::std::uintptr_t rva = 0xF862D30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPEGGNOJLGK"; using Fn = Fn_KPEGGNOJLGK; };
    ::System::Boolean KPEGGNOJLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_KPEGGNOJLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_KPEGGNOJLGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPEGGNOJLGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BBAONIHHGGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBAONIHHGGL { static constexpr ::std::uintptr_t rva = 0xF862D70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BBAONIHHGGL"; using Fn = Fn_BBAONIHHGGL; };
    ::System::Void BBAONIHHGGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_BBAONIHHGGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_BBAONIHHGGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BBAONIHHGGL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PEPIFIANCCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEPIFIANCCE { static constexpr ::std::uintptr_t rva = 0xF862DB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PEPIFIANCCE"; using Fn = Fn_PEPIFIANCCE; };
    ::System::Void PEPIFIANCCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_PEPIFIANCCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_PEPIFIANCCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PEPIFIANCCE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PLMAGDHNJIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLMAGDHNJIF { static constexpr ::std::uintptr_t rva = 0xF862AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLMAGDHNJIF"; using Fn = Fn_PLMAGDHNJIF; };
    ::System::Void PLMAGDHNJIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_PLMAGDHNJIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_PLMAGDHNJIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLEDCEMCCJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLEDCEMCCJM { static constexpr ::std::uintptr_t rva = 0xF862BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEDCEMCCJM"; using Fn = Fn_CLEDCEMCCJM; };
    ::System::Void CLEDCEMCCJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCGFBHNBGAF_CLEDCEMCCJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCGFBHNBGAF_CLEDCEMCCJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCGFBHNBGAF) == 0x30, "DCGFBHNBGAF size mismatch");
static_assert(offsetof(DCGFBHNBGAF, GOJPMEKLFPM) == 0x10, "DCGFBHNBGAF.GOJPMEKLFPM offset mismatch");
static_assert(offsetof(DCGFBHNBGAF, EJGECKBNGBG) == 0x18, "DCGFBHNBGAF.EJGECKBNGBG offset mismatch");
static_assert(offsetof(DCGFBHNBGAF, PCEIDCICANN) == 0x20, "DCGFBHNBGAF.PCEIDCICANN offset mismatch");
static_assert(offsetof(DCGFBHNBGAF, LCNMEIECDPN) == 0x28, "DCGFBHNBGAF.LCNMEIECDPN offset mismatch");
static_assert(offsetof(DCGFBHNBGAF, DLNIGFGLPLJ) == 0x2C, "DCGFBHNBGAF.DLNIGFGLPLJ offset mismatch");
UNITYSDK_DIAG_POP
