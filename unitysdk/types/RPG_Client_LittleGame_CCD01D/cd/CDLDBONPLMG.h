#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ki/KIDPCOMKMKJ.h"

#define CDLDBONPLMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31600)
#define CDLDBONPLMG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EA31610)

namespace offsets {
struct CDLDBONPLMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44092u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31600u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EA31610u;
    static constexpr int kSlot_PAGKOAEOLKA = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDLDBONPLMG_TypeDefinitionIndex = 44092u;
#pragma pack(push, 1)
class CDLDBONPLMG : public ::KIDPCOMKMKJ {
public:
    ::System::Single PGMIOKKLHIE; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDBONPLMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDBONPLMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EA31610u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDLDBONPLMG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDLDBONPLMG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDLDBONPLMG) == 0x20, "CDLDBONPLMG size mismatch");
static_assert(offsetof(CDLDBONPLMG, PGMIOKKLHIE) == 0x18, "CDLDBONPLMG.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(CDLDBONPLMG, HBDJCFFDGDD) == 0x1C, "CDLDBONPLMG.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
