#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJAGNEBKBFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC93A70)
#define DJAGNEBKBFL_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1EC93B30)
#define DJAGNEBKBFL_LGDKDHPDAEB_OFFSET UNITYSDK_OFFSET(0x1EC93B50)
#define DJAGNEBKBFL_HCNFICFIBMB_OFFSET UNITYSDK_OFFSET(0x1EC93DF0)
#define DJAGNEBKBFL_OAMOLNDKKCE_OFFSET UNITYSDK_OFFSET(0x1EC93EA0)
#define DJAGNEBKBFL_PCJGNCPNPDA_OFFSET UNITYSDK_OFFSET(0x1EC93F90)
#define DJAGNEBKBFL_ADMJJPFNBAK_OFFSET UNITYSDK_OFFSET(0x1EC94090)
#define DJAGNEBKBFL_NHHEJKHFBFK_OFFSET UNITYSDK_OFFSET(0x1EC94BC0)
#define DJAGNEBKBFL_KOMMBFGBCHG_OFFSET UNITYSDK_OFFSET(0x1EC93CD0)
#define DJAGNEBKBFL_FKMJDIPINAB_OFFSET UNITYSDK_OFFSET(0x1EC95640)
#define DJAGNEBKBFL_FKMJDIPINAB_OFFSET_2 UNITYSDK_OFFSET(0x1EC95800)

namespace offsets {
struct DJAGNEBKBFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45658u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEDLHLHCOGJ = 0x10u;
    static constexpr ::std::size_t kField_LFAGLDOMPPG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC93A70u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1EC93B30u;
    static constexpr int kSlot_HIDEJDELEEB = 4;
    static constexpr ::std::uintptr_t kRva_LGDKDHPDAEB = 0x1EC93B50u;
    static constexpr ::std::uintptr_t kRva_HCNFICFIBMB = 0x1EC93DF0u;
    static constexpr int kSlot_HCNFICFIBMB = 5;
    static constexpr ::std::uintptr_t kRva_OAMOLNDKKCE = 0x1EC93EA0u;
    static constexpr int kSlot_OAMOLNDKKCE = 6;
    static constexpr ::std::uintptr_t kRva_PCJGNCPNPDA = 0x1EC93F90u;
    static constexpr int kSlot_PCJGNCPNPDA = 7;
    static constexpr ::std::uintptr_t kRva_ADMJJPFNBAK = 0x1EC94090u;
    static constexpr int kSlot_ADMJJPFNBAK = 8;
    static constexpr ::std::uintptr_t kRva_NHHEJKHFBFK = 0x1EC94BC0u;
    static constexpr int kSlot_NHHEJKHFBFK = 9;
    static constexpr ::std::uintptr_t kRva_KOMMBFGBCHG = 0x1EC93CD0u;
    static constexpr int kSlot_KOMMBFGBCHG = 10;
    static constexpr ::std::uintptr_t kRva_FKMJDIPINAB = 0x1EC95640u;
    static constexpr int kSlot_FKMJDIPINAB = 11;
    static constexpr ::std::uintptr_t kRva_FKMJDIPINAB_2 = 0x1EC95800u;
    static constexpr int kSlot_FKMJDIPINAB_2 = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJAGNEBKBFL_TypeDefinitionIndex = 45658u;
#pragma pack(push, 1)
class DJAGNEBKBFL : public ::Il2CppObject {
public:
    ::PGBHKIBHELK* LEDLHLHCOGJ; // 0x10
    ::Il2CppDictionary<::System::String*, ::HCNCDEOBPLN*>* LFAGLDOMPPG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC93A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1EC93B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIDEJDELEEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LGDKDHPDAEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGDKDHPDAEB { static constexpr ::std::uintptr_t rva = 0x1EC93B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGDKDHPDAEB"; using Fn = Fn_LGDKDHPDAEB; };
    ::System::Void LGDKDHPDAEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_LGDKDHPDAEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_LGDKDHPDAEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCNFICFIBMB = ::System::Void (*)(void*, ::PGBHKIBHELK*, const ::MethodInfo*);
    struct Hook_HCNFICFIBMB { static constexpr ::std::uintptr_t rva = 0x1EC93DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCNFICFIBMB"; using Fn = Fn_HCNFICFIBMB; };
    ::System::Void HCNFICFIBMB(::PGBHKIBHELK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_HCNFICFIBMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGBHKIBHELK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_HCNFICFIBMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCNFICFIBMB(::PGBHKIBHELK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OAMOLNDKKCE = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OAMOLNDKKCE { static constexpr ::std::uintptr_t rva = 0x1EC93EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OAMOLNDKKCE"; using Fn = Fn_OAMOLNDKKCE; };
    ::System::Boolean OAMOLNDKKCE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_OAMOLNDKKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_OAMOLNDKKCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OAMOLNDKKCE(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PCJGNCPNPDA = ::FCCJBBDBHCA* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCJGNCPNPDA { static constexpr ::std::uintptr_t rva = 0x1EC93F90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PCJGNCPNPDA"; using Fn = Fn_PCJGNCPNPDA; };
    ::FCCJBBDBHCA* PCJGNCPNPDA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_PCJGNCPNPDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_PCJGNCPNPDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FCCJBBDBHCA* CallVirtual_PCJGNCPNPDA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::FCCJBBDBHCA*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ADMJJPFNBAK = ::FCCJBBDBHCA* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ADMJJPFNBAK { static constexpr ::std::uintptr_t rva = 0x1EC94090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ADMJJPFNBAK"; using Fn = Fn_ADMJJPFNBAK; };
    ::FCCJBBDBHCA* ADMJJPFNBAK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_ADMJJPFNBAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_ADMJJPFNBAK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::FCCJBBDBHCA* CallVirtual_ADMJJPFNBAK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::FCCJBBDBHCA*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_NHHEJKHFBFK = ::FCCJBBDBHCA* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, const ::MethodInfo*);
    struct Hook_NHHEJKHFBFK { static constexpr ::std::uintptr_t rva = 0x1EC94BC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NHHEJKHFBFK"; using Fn = Fn_NHHEJKHFBFK; };
    ::FCCJBBDBHCA* NHHEJKHFBFK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_NHHEJKHFBFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCJBBDBHCA* (*)(void*, ::System::String*, ::GameFramework::FileSystem::FileSystemAccess, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_NHHEJKHFBFK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::FCCJBBDBHCA* CallVirtual_NHHEJKHFBFK(::System::String* a1, ::GameFramework::FileSystem::FileSystemAccess a2) {
        return ::unitysdk::invoke_virtual<::FCCJBBDBHCA*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_KOMMBFGBCHG = ::System::Void (*)(void*, ::FCCJBBDBHCA*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KOMMBFGBCHG { static constexpr ::std::uintptr_t rva = 0x1EC93CD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KOMMBFGBCHG"; using Fn = Fn_KOMMBFGBCHG; };
    ::System::Void KOMMBFGBCHG(::FCCJBBDBHCA* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_KOMMBFGBCHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCCJBBDBHCA*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_KOMMBFGBCHG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KOMMBFGBCHG(::FCCJBBDBHCA* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_FKMJDIPINAB = ::Il2CppArray<::FCCJBBDBHCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FKMJDIPINAB { static constexpr ::std::uintptr_t rva = 0x1EC95640u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FKMJDIPINAB"; using Fn = Fn_FKMJDIPINAB; };
    ::Il2CppArray<::FCCJBBDBHCA*>* FKMJDIPINAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_FKMJDIPINAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::FCCJBBDBHCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_FKMJDIPINAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::FCCJBBDBHCA*>* CallVirtual_FKMJDIPINAB() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::FCCJBBDBHCA*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_FKMJDIPINAB_2 = ::System::Void (*)(void*, ::Il2CppList<::FCCJBBDBHCA*>*, const ::MethodInfo*);
    struct Hook_FKMJDIPINAB_2 { static constexpr ::std::uintptr_t rva = 0x1EC95800u; static constexpr int slot = 12; static constexpr ::std::string_view name = "FKMJDIPINAB"; using Fn = Fn_FKMJDIPINAB_2; };
    ::System::Void FKMJDIPINAB_2(::Il2CppList<::FCCJBBDBHCA*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJAGNEBKBFL_FKMJDIPINAB_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FCCJBBDBHCA*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJAGNEBKBFL_FKMJDIPINAB_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FKMJDIPINAB_2(::Il2CppList<::FCCJBBDBHCA*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJAGNEBKBFL) == 0x20, "DJAGNEBKBFL size mismatch");
static_assert(offsetof(DJAGNEBKBFL, LEDLHLHCOGJ) == 0x10, "DJAGNEBKBFL.LEDLHLHCOGJ offset mismatch");
static_assert(offsetof(DJAGNEBKBFL, LFAGLDOMPPG) == 0x18, "DJAGNEBKBFL.LFAGLDOMPPG offset mismatch");
UNITYSDK_DIAG_POP
