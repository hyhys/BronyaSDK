#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorStateInfo.h"

#define ODLKDMDPHAI_CTOR_OFFSET UNITYSDK_OFFSET(0xCEBF600)
#define ODLKDMDPHAI_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xCEBF360)
#define ODLKDMDPHAI_GPHEHDDOPPG_OFFSET UNITYSDK_OFFSET(0xCEBF3C0)
#define ODLKDMDPHAI_LEICGLBOIDL_OFFSET UNITYSDK_OFFSET(0xCEBF410)
#define ODLKDMDPHAI_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xCEBF460)
#define ODLKDMDPHAI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCEBF4E0)
#define ODLKDMDPHAI_FJKBDIAAHOE_OFFSET UNITYSDK_OFFSET(0xCEBF540)

namespace offsets {
struct ODLKDMDPHAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59619u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAJBNHGHPNM = 0x10u;
    static constexpr ::std::size_t kField_ECBOJPEECMB = 0x14u;
    static constexpr ::std::size_t kField_GAEEJFJEGKA = 0x18u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x1Cu;
    static constexpr ::std::size_t kField_ACCPEGBMFCB = 0x20u;
    static constexpr ::std::size_t kField_KOCGGNKJDEL = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEBF600u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xCEBF360u;
    static constexpr ::std::uintptr_t kRva_GPHEHDDOPPG = 0xCEBF3C0u;
    static constexpr ::std::uintptr_t kRva_LEICGLBOIDL = 0xCEBF410u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xCEBF460u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCEBF4E0u;
    static constexpr ::std::uintptr_t kRva_FJKBDIAAHOE = 0xCEBF540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODLKDMDPHAI_TypeDefinitionIndex = 59619u;
#pragma pack(push, 1)
class ODLKDMDPHAI : public ::Il2CppObject {
public:
    ::System::Int32 EAJBNHGHPNM; // 0x10
    ::System::Single ECBOJPEECMB; // 0x14
    ::System::UInt32 GAEEJFJEGKA; // 0x18
    ::System::Boolean BNIMJJNOLAI; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 ACCPEGBMFCB; // 0x20
    ::System::Int32 KOCGGNKJDEL; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEBF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xCEBF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPHEHDDOPPG = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GPHEHDDOPPG { static constexpr ::std::uintptr_t rva = 0xCEBF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHEHDDOPPG"; using Fn = Fn_GPHEHDDOPPG; };
    ::System::Boolean GPHEHDDOPPG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_GPHEHDDOPPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_GPHEHDDOPPG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEICGLBOIDL = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LEICGLBOIDL { static constexpr ::std::uintptr_t rva = 0xCEBF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEICGLBOIDL"; using Fn = Fn_LEICGLBOIDL; };
    ::System::Boolean LEICGLBOIDL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_LEICGLBOIDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_LEICGLBOIDL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::ODLKDMDPHAI*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xCEBF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::ODLKDMDPHAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODLKDMDPHAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCEBF4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FJKBDIAAHOE = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*);
    struct Hook_FJKBDIAAHOE { static constexpr ::std::uintptr_t rva = 0xCEBF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJKBDIAAHOE"; using Fn = Fn_FJKBDIAAHOE; };
    ::System::Void FJKBDIAAHOE(::System::Int32 a1, ::UnityEngine::AnimatorStateInfo a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODLKDMDPHAI_FJKBDIAAHOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::AnimatorStateInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODLKDMDPHAI_FJKBDIAAHOE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODLKDMDPHAI) == 0x28, "ODLKDMDPHAI size mismatch");
static_assert(offsetof(ODLKDMDPHAI, EAJBNHGHPNM) == 0x10, "ODLKDMDPHAI.EAJBNHGHPNM offset mismatch");
static_assert(offsetof(ODLKDMDPHAI, ECBOJPEECMB) == 0x14, "ODLKDMDPHAI.ECBOJPEECMB offset mismatch");
static_assert(offsetof(ODLKDMDPHAI, GAEEJFJEGKA) == 0x18, "ODLKDMDPHAI.GAEEJFJEGKA offset mismatch");
static_assert(offsetof(ODLKDMDPHAI, BNIMJJNOLAI) == 0x1C, "ODLKDMDPHAI.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(ODLKDMDPHAI, ACCPEGBMFCB) == 0x20, "ODLKDMDPHAI.ACCPEGBMFCB offset mismatch");
static_assert(offsetof(ODLKDMDPHAI, KOCGGNKJDEL) == 0x24, "ODLKDMDPHAI.KOCGGNKJDEL offset mismatch");
UNITYSDK_DIAG_POP
