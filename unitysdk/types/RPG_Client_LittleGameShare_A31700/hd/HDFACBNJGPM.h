#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ka/KABEJCFNEJA.h"

#define HDFACBNJGPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1C830)
#define HDFACBNJGPM_JACCIPIIGNO_OFFSET UNITYSDK_OFFSET(0x3EC6F70)

namespace offsets {
struct HDFACBNJGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38535u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONIGBGONALF = 0x0u;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x8u;
    static constexpr ::std::size_t kField_JKIHOLAKJFC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1C830u;
    static constexpr ::std::uintptr_t kRva_JACCIPIIGNO = 0x3EC6F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDFACBNJGPM_TypeDefinitionIndex = 38535u;
#pragma pack(push, 1)
struct HDFACBNJGPM {
    ::System::UInt64 ONIGBGONALF; // 0x0
    ::System::UInt32 FDKPCNBCGEG; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::BKFDFLNHKIF* JKIHOLAKJFC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::BKFDFLNHKIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt32 a2, ::BKFDFLNHKIF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFACBNJGPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt32, ::BKFDFLNHKIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFACBNJGPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JACCIPIIGNO = ::KABEJCFNEJA (*)(void*, const ::MethodInfo*);
    struct Hook_JACCIPIIGNO { static constexpr ::std::uintptr_t rva = 0x3EC6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JACCIPIIGNO"; using Fn = Fn_JACCIPIIGNO; };
    ::KABEJCFNEJA JACCIPIIGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDFACBNJGPM_JACCIPIIGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KABEJCFNEJA (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDFACBNJGPM_JACCIPIIGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDFACBNJGPM) == 0x18, "HDFACBNJGPM size mismatch");
static_assert(offsetof(HDFACBNJGPM, ONIGBGONALF) == 0x0, "HDFACBNJGPM.ONIGBGONALF offset mismatch");
static_assert(offsetof(HDFACBNJGPM, FDKPCNBCGEG) == 0x8, "HDFACBNJGPM.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(HDFACBNJGPM, JKIHOLAKJFC) == 0x10, "HDFACBNJGPM.JKIHOLAKJFC offset mismatch");
UNITYSDK_DIAG_POP
