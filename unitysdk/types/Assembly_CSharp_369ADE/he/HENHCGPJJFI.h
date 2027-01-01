#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKLPCALPDAE.h"

#define HENHCGPJJFI_CTOR_OFFSET UNITYSDK_OFFSET(0x177125A0)
#define HENHCGPJJFI_MGNLOHIJACL_OFFSET UNITYSDK_OFFSET(0x177125E0)
#define HENHCGPJJFI_HAALMFIPDCJ_OFFSET UNITYSDK_OFFSET(0x177128B0)

namespace offsets {
struct HENHCGPJJFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70387u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHNLHGEIFL = 0x10u;
    static constexpr ::std::size_t kField_NABLOINKCCC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177125A0u;
    static constexpr ::std::uintptr_t kRva_MGNLOHIJACL = 0x177125E0u;
    static constexpr int kSlot_MGNLOHIJACL = 5;
    static constexpr ::std::uintptr_t kRva_HAALMFIPDCJ = 0x177128B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HENHCGPJJFI_TypeDefinitionIndex = 70387u;
#pragma pack(push, 1)
class HENHCGPJJFI : public ::IKLPCALPDAE {
public:
    ::Il2CppList<::OJDIPBBEIOB*>* JPHNLHGEIFL; // 0x10
    ::RPG::Client::ITextProcessorContextProvider* NABLOINKCCC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177125A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ITextProcessorContextProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENHCGPJJFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENHCGPJJFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGNLOHIJACL = ::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*);
    struct Hook_MGNLOHIJACL { static constexpr ::std::uintptr_t rva = 0x177125E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MGNLOHIJACL"; using Fn = Fn_MGNLOHIJACL; };
    ::System::Void MGNLOHIJACL(::AMJIONEOLPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENHCGPJJFI_MGNLOHIJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENHCGPJJFI_MGNLOHIJACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNLOHIJACL(::AMJIONEOLPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_HAALMFIPDCJ = ::Il2CppList<::OJDIPBBEIOB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HAALMFIPDCJ { static constexpr ::std::uintptr_t rva = 0x177128B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAALMFIPDCJ"; using Fn = Fn_HAALMFIPDCJ; };
    ::Il2CppList<::OJDIPBBEIOB*>* HAALMFIPDCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HENHCGPJJFI_HAALMFIPDCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OJDIPBBEIOB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HENHCGPJJFI_HAALMFIPDCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HENHCGPJJFI) == 0x20, "HENHCGPJJFI size mismatch");
static_assert(offsetof(HENHCGPJJFI, JPHNLHGEIFL) == 0x10, "HENHCGPJJFI.JPHNLHGEIFL offset mismatch");
static_assert(offsetof(HENHCGPJJFI, NABLOINKCCC) == 0x18, "HENHCGPJJFI.NABLOINKCCC offset mismatch");
UNITYSDK_DIAG_POP
