#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ik/IKNAEDLKKKE.h"

#define DCAENBJNKHO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4B450)
#define DCAENBJNKHO_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1EA4B460)

namespace offsets {
struct DCAENBJNKHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44700u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4B450u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1EA4B460u;
    static constexpr int kSlot_PAGKOAEOLKA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCAENBJNKHO_TypeDefinitionIndex = 44700u;
#pragma pack(push, 1)
class DCAENBJNKHO : public ::IKNAEDLKKKE {
public:
    ::System::Single HBDJCFFDGDD; // 0x20
    ::System::Single PGMIOKKLHIE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAENBJNKHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAENBJNKHO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1EA4B460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCAENBJNKHO_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCAENBJNKHO_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCAENBJNKHO) == 0x28, "DCAENBJNKHO size mismatch");
static_assert(offsetof(DCAENBJNKHO, HBDJCFFDGDD) == 0x20, "DCAENBJNKHO.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(DCAENBJNKHO, PGMIOKKLHIE) == 0x24, "DCAENBJNKHO.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
