#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pb/PBEFEAJGFMA.h"

#define FBGCEENEKND_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170CED90)
#define FBGCEENEKND_MEDLNGKACMG_OFFSET UNITYSDK_OFFSET(0x30726F0)

namespace offsets {
struct FBGCEENEKND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOEKPDDAHB = 0x0u;
    static constexpr ::std::size_t kField_MCAKDDOBKCD = 0x8u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170CED90u;
    static constexpr ::std::uintptr_t kRva_MEDLNGKACMG = 0x30726F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBGCEENEKND_TypeDefinitionIndex = 73011u;
#pragma pack(push, 1)
struct FBGCEENEKND {
    ::PBEFEAJGFMA AMOEKPDDAHB; // 0x0
    ::PBEFEAJGFMA MCAKDDOBKCD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::FBGCEENEKND (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170CED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FBGCEENEKND BPLPBPMEODA(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBGCEENEKND_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FBGCEENEKND (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBGCEENEKND_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MEDLNGKACMG = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::FBGCEENEKND*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_MEDLNGKACMG { static constexpr ::std::uintptr_t rva = 0x30726F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDLNGKACMG"; using Fn = Fn_MEDLNGKACMG; };
    ::System::Boolean MEDLNGKACMG(::System::Int32 a1, ::System::Int32 a2, ::FBGCEENEKND* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBGCEENEKND_MEDLNGKACMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::FBGCEENEKND*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBGCEENEKND_MEDLNGKACMG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBGCEENEKND) == 0x10, "FBGCEENEKND size mismatch");
static_assert(offsetof(FBGCEENEKND, AMOEKPDDAHB) == 0x0, "FBGCEENEKND.AMOEKPDDAHB offset mismatch");
static_assert(offsetof(FBGCEENEKND, MCAKDDOBKCD) == 0x8, "FBGCEENEKND.MCAKDDOBKCD offset mismatch");
UNITYSDK_DIAG_POP
