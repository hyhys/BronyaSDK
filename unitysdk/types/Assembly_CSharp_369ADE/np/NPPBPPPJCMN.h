#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hg/HGMMFJHJECA.h"

#define NPPBPPPJCMN_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC4A90)
#define NPPBPPPJCMN_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xCDC4AA0)
#define NPPBPPPJCMN_EVALUATE_B_1_0_OFFSET UNITYSDK_OFFSET(0xCDC4D80)

namespace offsets {
struct NPPBPPPJCMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDHMCFLOEOC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC4A90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xCDC4AA0u;
    static constexpr int kSlot_KFGJEKJHIMB = 6;
    static constexpr ::std::uintptr_t kRva_m_Evaluate_b_u_1_0 = 0xCDC4D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPBPPPJCMN_TypeDefinitionIndex = 66769u;
#pragma pack(push, 1)
class NPPBPPPJCMN : public ::HGMMFJHJECA {
public:
    using u_u_c = ::NPPBPPPJCMN__u_u_c;
    ::System::UInt32 BDHMCFLOEOC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xCDC4AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Double KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Evaluate_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_m_Evaluate_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCDC4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Evaluate>b__1_0"; using Fn = Fn_m_Evaluate_b_u_1_0; };
    ::System::Boolean m_Evaluate_b_u_1_0(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPBPPPJCMN_EVALUATE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPBPPPJCMN_EVALUATE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPBPPPJCMN) == 0x18, "NPPBPPPJCMN size mismatch");
static_assert(offsetof(NPPBPPPJCMN, BDHMCFLOEOC) == 0x10, "NPPBPPPJCMN.BDHMCFLOEOC offset mismatch");
UNITYSDK_DIAG_POP
