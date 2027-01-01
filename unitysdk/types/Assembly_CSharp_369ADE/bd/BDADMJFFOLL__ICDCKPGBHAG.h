#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMPNPPMLNPH.h"

#define BDADMJFFOLL_ICDCKPGBHAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1CE00)
#define BDADMJFFOLL_ICDCKPGBHAG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBB1CF90)

namespace offsets {
struct BDADMJFFOLL__ICDCKPGBHAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59634u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHKMNJCINAE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1CE00u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBB1CF90u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDADMJFFOLL__ICDCKPGBHAG_TypeDefinitionIndex = 59634u;
#pragma pack(push, 1)
class BDADMJFFOLL__ICDCKPGBHAG : public ::IMPNPPMLNPH {
public:
    ::System::UInt32 OHKMNJCINAE; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDADMJFFOLL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDADMJFFOLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_ICDCKPGBHAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDADMJFFOLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_ICDCKPGBHAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBB1CF90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDADMJFFOLL_ICDCKPGBHAG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDADMJFFOLL_ICDCKPGBHAG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDADMJFFOLL__ICDCKPGBHAG) == 0x18, "BDADMJFFOLL__ICDCKPGBHAG size mismatch");
static_assert(offsetof(BDADMJFFOLL__ICDCKPGBHAG, OHKMNJCINAE) == 0x10, "BDADMJFFOLL__ICDCKPGBHAG.OHKMNJCINAE offset mismatch");
UNITYSDK_DIAG_POP
