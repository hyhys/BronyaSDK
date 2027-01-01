#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define OLGBOBMGFIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCFFDC70)
#define OLGBOBMGFIA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCFFDCA0)
#define OLGBOBMGFIA_IKMEMLEJMBL_OFFSET UNITYSDK_OFFSET(0xCFFDD70)
#define OLGBOBMGFIA_GHGGDEANPHG_OFFSET UNITYSDK_OFFSET(0xCFFE0F0)
#define OLGBOBMGFIA_FKKIEMPEONK_OFFSET UNITYSDK_OFFSET(0xCFFDDD0)
#define OLGBOBMGFIA_KBPKENJMPKC_OFFSET UNITYSDK_OFFSET(0xCFFE180)

namespace offsets {
struct OLGBOBMGFIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77408u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFFDC70u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCFFDCA0u;
    static constexpr ::std::uintptr_t kRva_IKMEMLEJMBL = 0xCFFDD70u;
    static constexpr ::std::uintptr_t kRva_GHGGDEANPHG = 0xCFFE0F0u;
    static constexpr ::std::uintptr_t kRva_FKKIEMPEONK = 0xCFFDDD0u;
    static constexpr ::std::uintptr_t kRva_KBPKENJMPKC = 0xCFFE180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLGBOBMGFIA_TypeDefinitionIndex = 77408u;
#pragma pack(push, 1)
class OLGBOBMGFIA : public ::Il2CppObject {
public:
    ::System::String* MNDFOPKBHKP; // 0x10
    ::System::Int32 JBCFPAEELBL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFFDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCFFDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKMEMLEJMBL = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_IKMEMLEJMBL { static constexpr ::std::uintptr_t rva = 0xCFFDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMEMLEJMBL"; using Fn = Fn_IKMEMLEJMBL; };
    ::System::Void IKMEMLEJMBL(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_IKMEMLEJMBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_IKMEMLEJMBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHGGDEANPHG = ::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*);
    struct Hook_GHGGDEANPHG { static constexpr ::std::uintptr_t rva = 0xCFFE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHGGDEANPHG"; using Fn = Fn_GHGGDEANPHG; };
    ::System::Void GHGGDEANPHG(::System::Double a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_GHGGDEANPHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_GHGGDEANPHG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKKIEMPEONK = ::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKKIEMPEONK { static constexpr ::std::uintptr_t rva = 0xCFFDDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKIEMPEONK"; using Fn = Fn_FKKIEMPEONK; };
    ::System::Void FKKIEMPEONK(::System::Int64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_FKKIEMPEONK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_FKKIEMPEONK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KBPKENJMPKC = ::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_KBPKENJMPKC { static constexpr ::std::uintptr_t rva = 0xCFFE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPKENJMPKC"; using Fn = Fn_KBPKENJMPKC; };
    ::System::Void KBPKENJMPKC(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLGBOBMGFIA_KBPKENJMPKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLGBOBMGFIA_KBPKENJMPKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLGBOBMGFIA) == 0x20, "OLGBOBMGFIA size mismatch");
static_assert(offsetof(OLGBOBMGFIA, MNDFOPKBHKP) == 0x10, "OLGBOBMGFIA.MNDFOPKBHKP offset mismatch");
static_assert(offsetof(OLGBOBMGFIA, JBCFPAEELBL) == 0x18, "OLGBOBMGFIA.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
