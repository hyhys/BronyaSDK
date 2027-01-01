#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gf/GFLKBGPGHCC.h"

#define LLPBCOHFKKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC77F670)
#define LLPBCOHFKKL_NPOFEKBLAIH_OFFSET UNITYSDK_OFFSET(0xC77F680)
#define LLPBCOHFKKL_AGHABIKPPNO_OFFSET UNITYSDK_OFFSET(0xC77F820)
#define LLPBCOHFKKL_BCGPDABIGOK_OFFSET UNITYSDK_OFFSET(0xC77F6D0)

namespace offsets {
struct LLPBCOHFKKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75717u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77F670u;
    static constexpr ::std::uintptr_t kRva_NPOFEKBLAIH = 0xC77F680u;
    static constexpr int kSlot_NPOFEKBLAIH = 15;
    static constexpr ::std::uintptr_t kRva_AGHABIKPPNO = 0xC77F820u;
    static constexpr int kSlot_AGHABIKPPNO = 16;
    static constexpr ::std::uintptr_t kRva_BCGPDABIGOK = 0xC77F6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLPBCOHFKKL_TypeDefinitionIndex = 75717u;
#pragma pack(push, 1)
class LLPBCOHFKKL : public ::GFLKBGPGHCC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::MDJOFODHIMD*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBCOHFKKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MDJOFODHIMD*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBCOHFKKL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPOFEKBLAIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPOFEKBLAIH { static constexpr ::std::uintptr_t rva = 0xC77F680u; static constexpr int slot = 15; static constexpr ::std::string_view name = "NPOFEKBLAIH"; using Fn = Fn_NPOFEKBLAIH; };
    ::System::Void NPOFEKBLAIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBCOHFKKL_NPOFEKBLAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBCOHFKKL_NPOFEKBLAIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPOFEKBLAIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_AGHABIKPPNO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AGHABIKPPNO { static constexpr ::std::uintptr_t rva = 0xC77F820u; static constexpr int slot = 16; static constexpr ::std::string_view name = "AGHABIKPPNO"; using Fn = Fn_AGHABIKPPNO; };
    ::System::Void AGHABIKPPNO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBCOHFKKL_AGHABIKPPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBCOHFKKL_AGHABIKPPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AGHABIKPPNO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_BCGPDABIGOK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BCGPDABIGOK { static constexpr ::std::uintptr_t rva = 0xC77F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCGPDABIGOK"; using Fn = Fn_BCGPDABIGOK; };
    ::System::Void BCGPDABIGOK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLPBCOHFKKL_BCGPDABIGOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLPBCOHFKKL_BCGPDABIGOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLPBCOHFKKL) == 0x28, "LLPBCOHFKKL size mismatch");
UNITYSDK_DIAG_POP
