#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ij/IJGOMNMKCDJ.h"

#define KPBKGEKGNCD_CTOR_OFFSET UNITYSDK_OFFSET(0xC518D50)
#define KPBKGEKGNCD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC518C80)
#define KPBKGEKGNCD_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0xC518D00)

namespace offsets {
struct KPBKGEKGNCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64605u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNEMGNAENC = 0x10u;
    static constexpr ::std::size_t kField_ELIPCIIJPKA = 0x18u;
    static constexpr ::std::size_t kField_JNHDMJOOGML = 0x1Cu;
    static constexpr ::std::size_t kField_KKFPOCBJAHE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC518D50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC518C80u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0xC518D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPBKGEKGNCD_TypeDefinitionIndex = 64605u;
#pragma pack(push, 1)
class KPBKGEKGNCD : public ::Il2CppObject {
public:
    ::Il2CppList<::PIOGCEBHNBF*>* GFNEMGNAENC; // 0x10
    ::IJGOMNMKCDJ ELIPCIIJPKA; // 0x18
    ::System::UInt32 JNHDMJOOGML; // 0x1C
    ::System::UInt32 KKFPOCBJAHE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC518D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBKGEKGNCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBKGEKGNCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC518C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBKGEKGNCD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBKGEKGNCD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0xC518D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPBKGEKGNCD_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPBKGEKGNCD_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPBKGEKGNCD) == 0x28, "KPBKGEKGNCD size mismatch");
static_assert(offsetof(KPBKGEKGNCD, GFNEMGNAENC) == 0x10, "KPBKGEKGNCD.GFNEMGNAENC offset mismatch");
static_assert(offsetof(KPBKGEKGNCD, ELIPCIIJPKA) == 0x18, "KPBKGEKGNCD.ELIPCIIJPKA offset mismatch");
static_assert(offsetof(KPBKGEKGNCD, JNHDMJOOGML) == 0x1C, "KPBKGEKGNCD.JNHDMJOOGML offset mismatch");
static_assert(offsetof(KPBKGEKGNCD, KKFPOCBJAHE) == 0x20, "KPBKGEKGNCD.KKFPOCBJAHE offset mismatch");
UNITYSDK_DIAG_POP
