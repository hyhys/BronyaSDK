#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VideoEncryptionMethod.h"

#define IGCLGKCKACE_CCTOR_OFFSET UNITYSDK_OFFSET(0xBD62170)
#define IGCLGKCKACE_HGKALNHGNKL_OFFSET UNITYSDK_OFFSET(0x10670)
#define IGCLGKCKACE_IEFPIFINEHC_OFFSET UNITYSDK_OFFSET(0x10680)

namespace offsets {
struct IGCLGKCKACE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76559u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x0u;
    static constexpr ::std::size_t kField_MFGNBMNJPGP = 0x8u;
    static constexpr ::std::size_t kField_OJJLJDNKBEJ = 0x10u;
    static constexpr ::std::size_t kField_BMGKFAIOCAA = 0x18u;
    static constexpr ::std::uint32_t kStatic_NKHLMJGGKEM = 0x34C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBD62170u;
    static constexpr ::std::uintptr_t kRva_HGKALNHGNKL = 0x10670u;
    static constexpr ::std::uintptr_t kRva_IEFPIFINEHC = 0x10680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGCLGKCKACE_TypeDefinitionIndex = 76559u;
#pragma pack(push, 1)
struct IGCLGKCKACE {
    ::System::UInt64 BFLIFKBEOPJ; // 0x0
    ::System::UInt64 MFGNBMNJPGP; // 0x8
    ::Il2CppArray<::System::Byte>* OJJLJDNKBEJ; // 0x10
    ::RPG::GameCore::VideoEncryptionMethod BMGKFAIOCAA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IGCLGKCKACE* StaticGet_NKHLMJGGKEM() noexcept {
        return reinterpret_cast<::IGCLGKCKACE*>(::Il2CppClass::GetStaticFieldFromIndex(IGCLGKCKACE_TypeDefinitionIndex, 0x34C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBD62170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCLGKCKACE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCLGKCKACE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGKALNHGNKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGKALNHGNKL { static constexpr ::std::uintptr_t rva = 0x10670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGKALNHGNKL"; using Fn = Fn_HGKALNHGNKL; };
    ::System::Boolean HGKALNHGNKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCLGKCKACE_HGKALNHGNKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCLGKCKACE_HGKALNHGNKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEFPIFINEHC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEFPIFINEHC { static constexpr ::std::uintptr_t rva = 0x10680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFPIFINEHC"; using Fn = Fn_IEFPIFINEHC; };
    ::System::Boolean IEFPIFINEHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGCLGKCKACE_IEFPIFINEHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGCLGKCKACE_IEFPIFINEHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGCLGKCKACE) == 0x20, "IGCLGKCKACE size mismatch");
static_assert(offsetof(IGCLGKCKACE, BFLIFKBEOPJ) == 0x0, "IGCLGKCKACE.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(IGCLGKCKACE, MFGNBMNJPGP) == 0x8, "IGCLGKCKACE.MFGNBMNJPGP offset mismatch");
static_assert(offsetof(IGCLGKCKACE, OJJLJDNKBEJ) == 0x10, "IGCLGKCKACE.OJJLJDNKBEJ offset mismatch");
static_assert(offsetof(IGCLGKCKACE, BMGKFAIOCAA) == 0x18, "IGCLGKCKACE.BMGKFAIOCAA offset mismatch");
UNITYSDK_DIAG_POP
