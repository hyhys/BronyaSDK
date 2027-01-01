#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define ILAIBLNNLAO_GBBNEMAPKKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4D790)
#define ILAIBLNNLAO_GBBNEMAPKKJ_LOKGLLGOOKP_OFFSET UNITYSDK_OFFSET(0xBE4A6B0)
#define ILAIBLNNLAO_GBBNEMAPKKJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBE49410)

namespace offsets {
struct ILAIBLNNLAO__GBBNEMAPKKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63164u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DMOKGPMOFGM = 0x10u;
    static constexpr ::std::size_t kField_HGPFBOLEACI = 0x18u;
    static constexpr ::std::size_t kField_LIKCBPAJJFN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE4D790u;
    static constexpr ::std::uintptr_t kRva_LOKGLLGOOKP = 0xBE4A6B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xBE49410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILAIBLNNLAO__GBBNEMAPKKJ_TypeDefinitionIndex = 63164u;
#pragma pack(push, 1)
class ILAIBLNNLAO__GBBNEMAPKKJ : public ::Il2CppObject {
public:
    ::KLEFGGIHGMI* DMOKGPMOFGM; // 0x10
    ::UnityEngine::Matrix4x4 HGPFBOLEACI; // 0x18
    ::System::Boolean LIKCBPAJJFN; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KLEFGGIHGMI*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE4D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLEFGGIHGMI* a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_GBBNEMAPKKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLEFGGIHGMI*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_GBBNEMAPKKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LOKGLLGOOKP = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_LOKGLLGOOKP { static constexpr ::std::uintptr_t rva = 0xBE4A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOKGLLGOOKP"; using Fn = Fn_LOKGLLGOOKP; };
    ::System::Void LOKGLLGOOKP(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_GBBNEMAPKKJ_LOKGLLGOOKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_GBBNEMAPKKJ_LOKGLLGOOKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xBE49410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILAIBLNNLAO_GBBNEMAPKKJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILAIBLNNLAO_GBBNEMAPKKJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILAIBLNNLAO__GBBNEMAPKKJ) == 0x60, "ILAIBLNNLAO__GBBNEMAPKKJ size mismatch");
static_assert(offsetof(ILAIBLNNLAO__GBBNEMAPKKJ, DMOKGPMOFGM) == 0x10, "ILAIBLNNLAO__GBBNEMAPKKJ.DMOKGPMOFGM offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__GBBNEMAPKKJ, HGPFBOLEACI) == 0x18, "ILAIBLNNLAO__GBBNEMAPKKJ.HGPFBOLEACI offset mismatch");
static_assert(offsetof(ILAIBLNNLAO__GBBNEMAPKKJ, LIKCBPAJJFN) == 0x58, "ILAIBLNNLAO__GBBNEMAPKKJ.LIKCBPAJJFN offset mismatch");
UNITYSDK_DIAG_POP
