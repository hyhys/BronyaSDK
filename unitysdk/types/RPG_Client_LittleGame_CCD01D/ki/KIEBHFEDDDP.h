#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ck/CKFDNGOHNPC.h"

#define KIEBHFEDDDP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8FD450)
#define KIEBHFEDDDP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1E8FD460)

namespace offsets {
struct KIEBHFEDDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43831u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8FD450u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1E8FD460u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIEBHFEDDDP_TypeDefinitionIndex = 43831u;
#pragma pack(push, 1)
class KIEBHFEDDDP : public ::CKFDNGOHNPC {
public:
    ::System::Single PGMIOKKLHIE; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8FD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEBHFEDDDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEBHFEDDDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1E8FD460u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIEBHFEDDDP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIEBHFEDDDP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIEBHFEDDDP) == 0x20, "KIEBHFEDDDP size mismatch");
static_assert(offsetof(KIEBHFEDDDP, PGMIOKKLHIE) == 0x18, "KIEBHFEDDDP.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(KIEBHFEDDDP, HBDJCFFDGDD) == 0x1C, "KIEBHFEDDDP.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
