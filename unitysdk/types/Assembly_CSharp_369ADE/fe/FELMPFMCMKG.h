#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FELMPFMCMKG_CTOR_OFFSET UNITYSDK_OFFSET(0x17167220)
#define FELMPFMCMKG_CIGGAIGBIGM_OFFSET UNITYSDK_OFFSET(0x17167230)
#define FELMPFMCMKG_HPJNKIPDCPK_OFFSET UNITYSDK_OFFSET(0x171672E0)
#define FELMPFMCMKG_PCJCCNIPFBL_OFFSET UNITYSDK_OFFSET(0x17167510)

namespace offsets {
struct FELMPFMCMKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJOADEMMCLN = 0x10u;
    static constexpr ::std::size_t kField_AMJKPLAFION = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17167220u;
    static constexpr ::std::uintptr_t kRva_CIGGAIGBIGM = 0x17167230u;
    static constexpr int kSlot_CIGGAIGBIGM = 4;
    static constexpr ::std::uintptr_t kRva_HPJNKIPDCPK = 0x171672E0u;
    static constexpr int kSlot_HPJNKIPDCPK = 5;
    static constexpr ::std::uintptr_t kRva_PCJCCNIPFBL = 0x17167510u;
    static constexpr int kSlot_PCJCCNIPFBL = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FELMPFMCMKG_TypeDefinitionIndex = 66523u;
#pragma pack(push, 1)
class FELMPFMCMKG : public ::Il2CppObject {
public:
    ::MGKEJEAJGGK* HJOADEMMCLN; // 0x10
    ::IPGCLEABHPG* AMJKPLAFION; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MGKEJEAJGGK*, ::IPGCLEABHPG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17167220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGKEJEAJGGK* a1, ::IPGCLEABHPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELMPFMCMKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGKEJEAJGGK*, ::IPGCLEABHPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELMPFMCMKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CIGGAIGBIGM = ::LMHBFGADIMD* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIGGAIGBIGM { static constexpr ::std::uintptr_t rva = 0x17167230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CIGGAIGBIGM"; using Fn = Fn_CIGGAIGBIGM; };
    ::LMHBFGADIMD* CIGGAIGBIGM(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELMPFMCMKG_CIGGAIGBIGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMHBFGADIMD* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELMPFMCMKG_CIGGAIGBIGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::LMHBFGADIMD* CallVirtual_CIGGAIGBIGM(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::LMHBFGADIMD*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HPJNKIPDCPK = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPJNKIPDCPK { static constexpr ::std::uintptr_t rva = 0x171672E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HPJNKIPDCPK"; using Fn = Fn_HPJNKIPDCPK; };
    ::Il2CppObject* HPJNKIPDCPK(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELMPFMCMKG_HPJNKIPDCPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELMPFMCMKG_HPJNKIPDCPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HPJNKIPDCPK(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_PCJCCNIPFBL = ::LMHBFGADIMD* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PCJCCNIPFBL { static constexpr ::std::uintptr_t rva = 0x17167510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PCJCCNIPFBL"; using Fn = Fn_PCJCCNIPFBL; };
    ::LMHBFGADIMD* PCJCCNIPFBL(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FELMPFMCMKG_PCJCCNIPFBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMHBFGADIMD* (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FELMPFMCMKG_PCJCCNIPFBL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::LMHBFGADIMD* CallVirtual_PCJCCNIPFBL(::System::UInt32 a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::LMHBFGADIMD*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FELMPFMCMKG) == 0x20, "FELMPFMCMKG size mismatch");
static_assert(offsetof(FELMPFMCMKG, HJOADEMMCLN) == 0x10, "FELMPFMCMKG.HJOADEMMCLN offset mismatch");
static_assert(offsetof(FELMPFMCMKG, AMJKPLAFION) == 0x18, "FELMPFMCMKG.AMJKPLAFION offset mismatch");
UNITYSDK_DIAG_POP
