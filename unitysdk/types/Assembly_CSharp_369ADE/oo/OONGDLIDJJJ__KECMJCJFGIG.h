#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OONGDLIDJJJ_KECMJCJFGIG_CTOR_OFFSET UNITYSDK_OFFSET(0x115C0)
#define OONGDLIDJJJ_KECMJCJFGIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD098390)

namespace offsets {
struct OONGDLIDJJJ__KECMJCJFGIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x0u;
    static constexpr ::std::size_t kField_GNPIMBBICED = 0x8u;
    static constexpr ::std::uint32_t kStatic_OJPLDOMGBHI = 0x5A50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x115C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD098390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OONGDLIDJJJ__KECMJCJFGIG_TypeDefinitionIndex = 56630u;
#pragma pack(push, 1)
struct OONGDLIDJJJ__KECMJCJFGIG {
    ::RPG::GameCore::FixPoint MNAKIEOGPDK; // 0x0
    ::System::Int32 GNPIMBBICED; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OONGDLIDJJJ__KECMJCJFGIG* StaticGet_OJPLDOMGBHI() noexcept {
        return reinterpret_cast<::OONGDLIDJJJ__KECMJCJFGIG*>(::Il2CppClass::GetStaticFieldFromIndex(OONGDLIDJJJ__KECMJCJFGIG_TypeDefinitionIndex, 0x5A50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x115C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OONGDLIDJJJ_KECMJCJFGIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OONGDLIDJJJ_KECMJCJFGIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD098390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OONGDLIDJJJ_KECMJCJFGIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OONGDLIDJJJ_KECMJCJFGIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OONGDLIDJJJ__KECMJCJFGIG) == 0x10, "OONGDLIDJJJ__KECMJCJFGIG size mismatch");
static_assert(offsetof(OONGDLIDJJJ__KECMJCJFGIG, MNAKIEOGPDK) == 0x0, "OONGDLIDJJJ__KECMJCJFGIG.MNAKIEOGPDK offset mismatch");
static_assert(offsetof(OONGDLIDJJJ__KECMJCJFGIG, GNPIMBBICED) == 0x8, "OONGDLIDJJJ__KECMJCJFGIG.GNPIMBBICED offset mismatch");
UNITYSDK_DIAG_POP
