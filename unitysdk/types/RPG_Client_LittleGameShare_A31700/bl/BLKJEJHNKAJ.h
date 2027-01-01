#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLKJEJHNKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E56E150)
#define BLKJEJHNKAJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E584980)
#define BLKJEJHNKAJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E5849E0)
#define BLKJEJHNKAJ_MNLKLIAIMMI_OFFSET UNITYSDK_OFFSET(0x1E584A20)
#define BLKJEJHNKAJ_PEGIMBMFBBH_OFFSET UNITYSDK_OFFSET(0x1E584B20)
#define BLKJEJHNKAJ_IFFADFFBDFM_OFFSET UNITYSDK_OFFSET(0x1E584B70)
#define BLKJEJHNKAJ_HJPKGKMMPCO_OFFSET UNITYSDK_OFFSET(0x1E584BD0)

namespace offsets {
struct BLKJEJHNKAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38694u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHLICGLCEMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E56E150u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E584980u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E5849E0u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_MNLKLIAIMMI = 0x1E584A20u;
    static constexpr int kSlot_MNLKLIAIMMI = 6;
    static constexpr ::std::uintptr_t kRva_PEGIMBMFBBH = 0x1E584B20u;
    static constexpr int kSlot_PEGIMBMFBBH = 7;
    static constexpr ::std::uintptr_t kRva_IFFADFFBDFM = 0x1E584B70u;
    static constexpr int kSlot_IFFADFFBDFM = 8;
    static constexpr ::std::uintptr_t kRva_HJPKGKMMPCO = 0x1E584BD0u;
    static constexpr int kSlot_HJPKGKMMPCO = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLKJEJHNKAJ_TypeDefinitionIndex = 38694u;
#pragma pack(push, 1)
class BLKJEJHNKAJ : public ::Il2CppObject {
public:
    ::BDPDNAECJII* HHLICGLCEMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDPDNAECJII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E56E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDPDNAECJII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E584980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E5849E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNLKLIAIMMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNLKLIAIMMI { static constexpr ::std::uintptr_t rva = 0x1E584A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNLKLIAIMMI"; using Fn = Fn_MNLKLIAIMMI; };
    ::System::Void MNLKLIAIMMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_MNLKLIAIMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_MNLKLIAIMMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MNLKLIAIMMI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PEGIMBMFBBH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEGIMBMFBBH { static constexpr ::std::uintptr_t rva = 0x1E584B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PEGIMBMFBBH"; using Fn = Fn_PEGIMBMFBBH; };
    ::System::Void PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_PEGIMBMFBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_PEGIMBMFBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IFFADFFBDFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFFADFFBDFM { static constexpr ::std::uintptr_t rva = 0x1E584B70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFFADFFBDFM"; using Fn = Fn_IFFADFFBDFM; };
    ::System::Void IFFADFFBDFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_IFFADFFBDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_IFFADFFBDFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IFFADFFBDFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HJPKGKMMPCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPKGKMMPCO { static constexpr ::std::uintptr_t rva = 0x1E584BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HJPKGKMMPCO"; using Fn = Fn_HJPKGKMMPCO; };
    ::System::Void HJPKGKMMPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLKJEJHNKAJ_HJPKGKMMPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLKJEJHNKAJ_HJPKGKMMPCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HJPKGKMMPCO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLKJEJHNKAJ) == 0x18, "BLKJEJHNKAJ size mismatch");
static_assert(offsetof(BLKJEJHNKAJ, HHLICGLCEMJ) == 0x10, "BLKJEJHNKAJ.HHLICGLCEMJ offset mismatch");
UNITYSDK_DIAG_POP
