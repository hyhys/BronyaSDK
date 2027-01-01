#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bp/BPFKOIIMKBG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/im/IMPNPPMLNPH.h"

#define PJAKMIEOLKG_BBMDMKAJGDO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BD920)
#define PJAKMIEOLKG_BBMDMKAJGDO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD3BF170)

namespace offsets {
struct PJAKMIEOLKG__BBMDMKAJGDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59641u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFAAAMANCDA = 0x10u;
    static constexpr ::std::size_t kField_HMBJNEIEIJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BD920u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xD3BF170u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJAKMIEOLKG__BBMDMKAJGDO_TypeDefinitionIndex = 59641u;
#pragma pack(push, 1)
class PJAKMIEOLKG__BBMDMKAJGDO : public ::IMPNPPMLNPH {
public:
    ::System::String* JFAAAMANCDA; // 0x10
    ::BPFKOIIMKBG HMBJNEIEIJK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PJAKMIEOLKG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PJAKMIEOLKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAKMIEOLKG_BBMDMKAJGDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PJAKMIEOLKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAKMIEOLKG_BBMDMKAJGDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xD3BF170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJAKMIEOLKG_BBMDMKAJGDO_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FreeStyleController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJAKMIEOLKG_BBMDMKAJGDO_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::RPG::GameCore::FreeStyleController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJAKMIEOLKG__BBMDMKAJGDO) == 0x20, "PJAKMIEOLKG__BBMDMKAJGDO size mismatch");
static_assert(offsetof(PJAKMIEOLKG__BBMDMKAJGDO, JFAAAMANCDA) == 0x10, "PJAKMIEOLKG__BBMDMKAJGDO.JFAAAMANCDA offset mismatch");
static_assert(offsetof(PJAKMIEOLKG__BBMDMKAJGDO, HMBJNEIEIJK) == 0x18, "PJAKMIEOLKG__BBMDMKAJGDO.HMBJNEIEIJK offset mismatch");
UNITYSDK_DIAG_POP
