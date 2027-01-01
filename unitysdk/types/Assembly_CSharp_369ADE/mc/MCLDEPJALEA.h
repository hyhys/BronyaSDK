#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFNJLACKEDH.h"

#define MCLDEPJALEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC8B1300)
#define MCLDEPJALEA_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC8B1310)
#define MCLDEPJALEA_LLBFBLIGNDG_OFFSET UNITYSDK_OFFSET(0xC8B13B0)
#define MCLDEPJALEA_EEBFMFBOIHN_OFFSET UNITYSDK_OFFSET(0xC8B1420)

namespace offsets {
struct MCLDEPJALEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPIMEEAIELI = 0x18u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8B1300u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC8B1310u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_LLBFBLIGNDG = 0xC8B13B0u;
    static constexpr ::std::uintptr_t kRva_EEBFMFBOIHN = 0xC8B1420u;
    static constexpr int kSlot_EEBFMFBOIHN = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCLDEPJALEA_TypeDefinitionIndex = 62811u;
#pragma pack(push, 1)
class MCLDEPJALEA : public ::EFNJLACKEDH {
public:
    ::System::UInt32 MPIMEEAIELI; // 0x18
    ::System::Boolean PIPLLENMLIM; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8B1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLDEPJALEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLDEPJALEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC8B1310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLDEPJALEA_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLDEPJALEA_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LLBFBLIGNDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLBFBLIGNDG { static constexpr ::std::uintptr_t rva = 0xC8B13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLBFBLIGNDG"; using Fn = Fn_LLBFBLIGNDG; };
    ::System::Void LLBFBLIGNDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLDEPJALEA_LLBFBLIGNDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLDEPJALEA_LLBFBLIGNDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEBFMFBOIHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEBFMFBOIHN { static constexpr ::std::uintptr_t rva = 0xC8B1420u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EEBFMFBOIHN"; using Fn = Fn_EEBFMFBOIHN; };
    ::System::Void EEBFMFBOIHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCLDEPJALEA_EEBFMFBOIHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCLDEPJALEA_EEBFMFBOIHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EEBFMFBOIHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCLDEPJALEA) == 0x20, "MCLDEPJALEA size mismatch");
static_assert(offsetof(MCLDEPJALEA, MPIMEEAIELI) == 0x18, "MCLDEPJALEA.MPIMEEAIELI offset mismatch");
static_assert(offsetof(MCLDEPJALEA, PIPLLENMLIM) == 0x1C, "MCLDEPJALEA.PIPLLENMLIM offset mismatch");
UNITYSDK_DIAG_POP
