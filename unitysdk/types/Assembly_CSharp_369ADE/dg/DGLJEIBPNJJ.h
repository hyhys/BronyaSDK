#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGLJEIBPNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x10369E80)
#define DGLJEIBPNJJ_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0x10369C20)
#define DGLJEIBPNJJ_BHEPJPGKGIM_OFFSET UNITYSDK_OFFSET(0x10369D20)
#define DGLJEIBPNJJ_DALIDHNIPLD_OFFSET UNITYSDK_OFFSET(0x10369E20)
#define DGLJEIBPNJJ_HLDKCBBOLBG_OFFSET UNITYSDK_OFFSET(0x10369D80)

namespace offsets {
struct DGLJEIBPNJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10369E80u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0x10369C20u;
    static constexpr int kSlot_MIFJNPKACOB = 4;
    static constexpr ::std::uintptr_t kRva_BHEPJPGKGIM = 0x10369D20u;
    static constexpr ::std::uintptr_t kRva_DALIDHNIPLD = 0x10369E20u;
    static constexpr ::std::uintptr_t kRva_HLDKCBBOLBG = 0x10369D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGLJEIBPNJJ_TypeDefinitionIndex = 76271u;
#pragma pack(push, 1)
class DGLJEIBPNJJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10369E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLJEIBPNJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLJEIBPNJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0x10369C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Boolean MIFJNPKACOB(::System::Char a1, ::System::Char* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLJEIBPNJJ_MIFJNPKACOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLJEIBPNJJ_MIFJNPKACOB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MIFJNPKACOB(::System::Char a1, ::System::Char* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BHEPJPGKGIM = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_BHEPJPGKGIM { static constexpr ::std::uintptr_t rva = 0x10369D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEPJPGKGIM"; using Fn = Fn_BHEPJPGKGIM; };
    ::System::Boolean BHEPJPGKGIM(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLJEIBPNJJ_BHEPJPGKGIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLJEIBPNJJ_BHEPJPGKGIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DALIDHNIPLD = ::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_DALIDHNIPLD { static constexpr ::std::uintptr_t rva = 0x10369E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALIDHNIPLD"; using Fn = Fn_DALIDHNIPLD; };
    ::System::Boolean DALIDHNIPLD(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLJEIBPNJJ_DALIDHNIPLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLJEIBPNJJ_DALIDHNIPLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLDKCBBOLBG = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HLDKCBBOLBG { static constexpr ::std::uintptr_t rva = 0x10369D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDKCBBOLBG"; using Fn = Fn_HLDKCBBOLBG; };
    ::System::Char HLDKCBBOLBG(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLJEIBPNJJ_HLDKCBBOLBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLJEIBPNJJ_HLDKCBBOLBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGLJEIBPNJJ) == 0x10, "DGLJEIBPNJJ size mismatch");
UNITYSDK_DIAG_POP
