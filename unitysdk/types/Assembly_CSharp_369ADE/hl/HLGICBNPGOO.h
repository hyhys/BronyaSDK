#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLGICBNPGOO_LOFLKAKANFN_OFFSET UNITYSDK_OFFSET(0x17836070)
#define HLGICBNPGOO_LOFLKAKANFN_OFFSET_2 UNITYSDK_OFFSET(0x178360B0)

namespace offsets {
struct HLGICBNPGOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59520u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCNINBAGME = 0x0u;
    static constexpr ::std::size_t kField_AEFPFMMHNPC = 0x4u;
    static constexpr ::std::uintptr_t kRva_LOFLKAKANFN = 0x17836070u;
    static constexpr ::std::uintptr_t kRva_LOFLKAKANFN_2 = 0x178360B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLGICBNPGOO_TypeDefinitionIndex = 59520u;
#pragma pack(push, 1)
struct HLGICBNPGOO {
    ::System::UInt32 NKCNINBAGME; // 0x0
    ::System::UInt32 AEFPFMMHNPC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LOFLKAKANFN = ::HLGICBNPGOO (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_LOFLKAKANFN { static constexpr ::std::uintptr_t rva = 0x17836070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFLKAKANFN"; using Fn = Fn_LOFLKAKANFN; };
    static ::HLGICBNPGOO LOFLKAKANFN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGICBNPGOO_LOFLKAKANFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HLGICBNPGOO (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGICBNPGOO_LOFLKAKANFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LOFLKAKANFN_2 = ::HLGICBNPGOO (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LOFLKAKANFN_2 { static constexpr ::std::uintptr_t rva = 0x178360B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOFLKAKANFN"; using Fn = Fn_LOFLKAKANFN_2; };
    static ::HLGICBNPGOO LOFLKAKANFN_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLGICBNPGOO_LOFLKAKANFN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HLGICBNPGOO (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLGICBNPGOO_LOFLKAKANFN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLGICBNPGOO) == 0x8, "HLGICBNPGOO size mismatch");
static_assert(offsetof(HLGICBNPGOO, NKCNINBAGME) == 0x0, "HLGICBNPGOO.NKCNINBAGME offset mismatch");
static_assert(offsetof(HLGICBNPGOO, AEFPFMMHNPC) == 0x4, "HLGICBNPGOO.AEFPFMMHNPC offset mismatch");
UNITYSDK_DIAG_POP
