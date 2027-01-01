#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kj/KJDNGKLPAFB__EBNKCHIIACI.h"

#define KJDNGKLPAFB_MHHKNLMBLAK_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3660)
#define KJDNGKLPAFB_MHHKNLMBLAK_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC3D79C0)

namespace offsets {
struct KJDNGKLPAFB__MHHKNLMBLAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59599u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFAEJGJDLAI = 0x10u;
    static constexpr ::std::size_t kField_AIIOKDMMMKC = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3660u;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC3D79C0u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB__MHHKNLMBLAK_TypeDefinitionIndex = 59599u;
#pragma pack(push, 1)
class KJDNGKLPAFB__MHHKNLMBLAK : public ::KJDNGKLPAFB__EBNKCHIIACI {
public:
    ::System::Single NFAEJGJDLAI; // 0x10
    ::System::Single AIIOKDMMMKC; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_MHHKNLMBLAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_MHHKNLMBLAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC3D79C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_MHHKNLMBLAK_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJDNGKLPAFB*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_MHHKNLMBLAK_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::KJDNGKLPAFB* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB__MHHKNLMBLAK) == 0x18, "KJDNGKLPAFB__MHHKNLMBLAK size mismatch");
static_assert(offsetof(KJDNGKLPAFB__MHHKNLMBLAK, NFAEJGJDLAI) == 0x10, "KJDNGKLPAFB__MHHKNLMBLAK.NFAEJGJDLAI offset mismatch");
static_assert(offsetof(KJDNGKLPAFB__MHHKNLMBLAK, AIIOKDMMMKC) == 0x14, "KJDNGKLPAFB__MHHKNLMBLAK.AIIOKDMMMKC offset mismatch");
UNITYSDK_DIAG_POP
