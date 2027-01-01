#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BLOFHFCGJHA.h"

#define EHHOBPCOMLL_CTOR_OFFSET UNITYSDK_OFFSET(0x16E990D0)
#define EHHOBPCOMLL_MHNKIKBCHBJ_OFFSET UNITYSDK_OFFSET(0x16E98740)
#define EHHOBPCOMLL_GELGBAMKKOG_OFFSET UNITYSDK_OFFSET(0x16E98CB0)
#define EHHOBPCOMLL_COOGLDNKAIO_OFFSET UNITYSDK_OFFSET(0x16E98DD0)
#define EHHOBPCOMLL_GGBDKBHIMEJ_OFFSET UNITYSDK_OFFSET(0x16E98F50)
#define EHHOBPCOMLL_NNPKEJJNLNL_OFFSET UNITYSDK_OFFSET(0x16E98790)
#define EHHOBPCOMLL_CMDFJAMJDOP_OFFSET UNITYSDK_OFFSET(0x16E98D50)

namespace offsets {
struct EHHOBPCOMLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75707u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E990D0u;
    static constexpr ::std::uintptr_t kRva_MHNKIKBCHBJ = 0x16E98740u;
    static constexpr int kSlot_MHNKIKBCHBJ = 7;
    static constexpr ::std::uintptr_t kRva_GELGBAMKKOG = 0x16E98CB0u;
    static constexpr int kSlot_GELGBAMKKOG = 8;
    static constexpr ::std::uintptr_t kRva_COOGLDNKAIO = 0x16E98DD0u;
    static constexpr int kSlot_COOGLDNKAIO = 9;
    static constexpr ::std::uintptr_t kRva_GGBDKBHIMEJ = 0x16E98F50u;
    static constexpr ::std::uintptr_t kRva_NNPKEJJNLNL = 0x16E98790u;
    static constexpr ::std::uintptr_t kRva_CMDFJAMJDOP = 0x16E98D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHHOBPCOMLL_TypeDefinitionIndex = 75707u;
#pragma pack(push, 1)
class EHHOBPCOMLL : public ::BLOFHFCGJHA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E990D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MHNKIKBCHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHNKIKBCHBJ { static constexpr ::std::uintptr_t rva = 0x16E98740u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MHNKIKBCHBJ"; using Fn = Fn_MHNKIKBCHBJ; };
    ::System::Void MHNKIKBCHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_MHNKIKBCHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_MHNKIKBCHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHNKIKBCHBJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GELGBAMKKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GELGBAMKKOG { static constexpr ::std::uintptr_t rva = 0x16E98CB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GELGBAMKKOG"; using Fn = Fn_GELGBAMKKOG; };
    ::System::Void GELGBAMKKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_GELGBAMKKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_GELGBAMKKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GELGBAMKKOG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_COOGLDNKAIO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COOGLDNKAIO { static constexpr ::std::uintptr_t rva = 0x16E98DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "COOGLDNKAIO"; using Fn = Fn_COOGLDNKAIO; };
    ::System::Void COOGLDNKAIO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_COOGLDNKAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_COOGLDNKAIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_COOGLDNKAIO(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GGBDKBHIMEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGBDKBHIMEJ { static constexpr ::std::uintptr_t rva = 0x16E98F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBDKBHIMEJ"; using Fn = Fn_GGBDKBHIMEJ; };
    ::System::Void GGBDKBHIMEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_GGBDKBHIMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_GGBDKBHIMEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNPKEJJNLNL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNPKEJJNLNL { static constexpr ::std::uintptr_t rva = 0x16E98790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPKEJJNLNL"; using Fn = Fn_NNPKEJJNLNL; };
    ::System::Void NNPKEJJNLNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_NNPKEJJNLNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_NNPKEJJNLNL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDFJAMJDOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMDFJAMJDOP { static constexpr ::std::uintptr_t rva = 0x16E98D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDFJAMJDOP"; using Fn = Fn_CMDFJAMJDOP; };
    ::System::Void CMDFJAMJDOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHHOBPCOMLL_CMDFJAMJDOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHHOBPCOMLL_CMDFJAMJDOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHHOBPCOMLL) == 0x20, "EHHOBPCOMLL size mismatch");
UNITYSDK_DIAG_POP
