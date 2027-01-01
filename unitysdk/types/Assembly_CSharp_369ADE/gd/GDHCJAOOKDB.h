#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/wh/WhiteBoxValidationSeverity.h"

#define GDHCJAOOKDB_CTOR_OFFSET UNITYSDK_OFFSET(0x17421B30)
#define GDHCJAOOKDB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x17421AD0)

namespace offsets {
struct GDHCJAOOKDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50871u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPKIKDJLOK = 0x10u;
    static constexpr ::std::size_t kField_KOKJDEKFPDH = 0x18u;
    static constexpr ::std::size_t kField_GGCIGGGOLHG = 0x20u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x28u;
    static constexpr ::std::size_t kField_CAJPAGKBBML = 0x30u;
    static constexpr ::std::size_t kField_IEIDJBIPIKG = 0x38u;
    static constexpr ::std::size_t kField_CJFGCAMPOFI = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17421B30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x17421AD0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDHCJAOOKDB_TypeDefinitionIndex = 50871u;
#pragma pack(push, 1)
class GDHCJAOOKDB : public ::Il2CppObject {
public:
    ::System::String* OOPKIKDJLOK; // 0x10
    ::System::String* KOKJDEKFPDH; // 0x18
    ::System::String* GGCIGGGOLHG; // 0x20
    ::UnityEngine::Object* MCLLALGABAB; // 0x28
    ::System::String* CAJPAGKBBML; // 0x30
    ::System::Single IEIDJBIPIKG; // 0x38
    ::RPGTools::LDWhiteBox::WhiteBoxValidationSeverity CJFGCAMPOFI; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17421B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHCJAOOKDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHCJAOOKDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x17421AD0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDHCJAOOKDB_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDHCJAOOKDB_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDHCJAOOKDB) == 0x40, "GDHCJAOOKDB size mismatch");
static_assert(offsetof(GDHCJAOOKDB, OOPKIKDJLOK) == 0x10, "GDHCJAOOKDB.OOPKIKDJLOK offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, KOKJDEKFPDH) == 0x18, "GDHCJAOOKDB.KOKJDEKFPDH offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, GGCIGGGOLHG) == 0x20, "GDHCJAOOKDB.GGCIGGGOLHG offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, MCLLALGABAB) == 0x28, "GDHCJAOOKDB.MCLLALGABAB offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, CAJPAGKBBML) == 0x30, "GDHCJAOOKDB.CAJPAGKBBML offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, IEIDJBIPIKG) == 0x38, "GDHCJAOOKDB.IEIDJBIPIKG offset mismatch");
static_assert(offsetof(GDHCJAOOKDB, CJFGCAMPOFI) == 0x3C, "GDHCJAOOKDB.CJFGCAMPOFI offset mismatch");
UNITYSDK_DIAG_POP
