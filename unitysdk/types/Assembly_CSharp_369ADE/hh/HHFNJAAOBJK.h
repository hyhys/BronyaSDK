#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ob/OBMAPDEEEBC.h"

#define HHFNJAAOBJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1778C250)
#define HHFNJAAOBJK_FEDODODLKHI_OFFSET UNITYSDK_OFFSET(0x1778C0F0)
#define HHFNJAAOBJK_HPENJACAEGC_OFFSET UNITYSDK_OFFSET(0x1778C160)

namespace offsets {
struct HHFNJAAOBJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64974u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POCKAPEACFB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778C250u;
    static constexpr ::std::uintptr_t kRva_FEDODODLKHI = 0x1778C0F0u;
    static constexpr int kSlot_FEDODODLKHI = 4;
    static constexpr ::std::uintptr_t kRva_HPENJACAEGC = 0x1778C160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHFNJAAOBJK_TypeDefinitionIndex = 64974u;
#pragma pack(push, 1)
class HHFNJAAOBJK : public ::OBMAPDEEEBC {
public:
    ::System::Single POCKAPEACFB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFNJAAOBJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFNJAAOBJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDODODLKHI = ::System::Void (*)(void*, ::MDHABEDMBPM*, ::MJCABDDEGOE__JHGCBELDLKB*, const ::MethodInfo*);
    struct Hook_FEDODODLKHI { static constexpr ::std::uintptr_t rva = 0x1778C0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FEDODODLKHI"; using Fn = Fn_FEDODODLKHI; };
    ::System::Void FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE__JHGCBELDLKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFNJAAOBJK_FEDODODLKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDHABEDMBPM*, ::MJCABDDEGOE__JHGCBELDLKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFNJAAOBJK_FEDODODLKHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FEDODODLKHI(::MDHABEDMBPM* a1, ::MJCABDDEGOE__JHGCBELDLKB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HPENJACAEGC = ::System::Void (*)(void*, ::OMEHCMEGIHO__FailureReason, const ::MethodInfo*);
    struct Hook_HPENJACAEGC { static constexpr ::std::uintptr_t rva = 0x1778C160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPENJACAEGC"; using Fn = Fn_HPENJACAEGC; };
    ::System::Void HPENJACAEGC(::OMEHCMEGIHO__FailureReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHFNJAAOBJK_HPENJACAEGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMEHCMEGIHO__FailureReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHFNJAAOBJK_HPENJACAEGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHFNJAAOBJK) == 0x18, "HHFNJAAOBJK size mismatch");
static_assert(offsetof(HHFNJAAOBJK, POCKAPEACFB) == 0x10, "HHFNJAAOBJK.POCKAPEACFB offset mismatch");
UNITYSDK_DIAG_POP
