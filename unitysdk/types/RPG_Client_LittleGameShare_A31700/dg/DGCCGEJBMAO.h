#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/dg/DGCCGEJBMAO__ReceiveMode.h"

#define DGCCGEJBMAO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5AD660)
#define DGCCGEJBMAO_FAONPKIHDJF_OFFSET UNITYSDK_OFFSET(0x1E5AD720)
#define DGCCGEJBMAO_EIDJHELAEIF_OFFSET UNITYSDK_OFFSET(0x1E5ADBA0)
#define DGCCGEJBMAO_MBAMPMNANII_OFFSET UNITYSDK_OFFSET(0x1E5AD8F0)

namespace offsets {
struct DGCCGEJBMAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38490u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHGGAFJBEPH = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::size_t kField_IFGNNFBOGIA = 0x20u;
    static constexpr ::std::size_t kField_MHGNKLFKMHA = 0x28u;
    static constexpr ::std::size_t kField_HJDCJIJJFCH = 0x30u;
    static constexpr ::std::size_t kField_NMLENCDBHAA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5AD660u;
    static constexpr ::std::uintptr_t kRva_FAONPKIHDJF = 0x1E5AD720u;
    static constexpr ::std::uintptr_t kRva_EIDJHELAEIF = 0x1E5ADBA0u;
    static constexpr ::std::uintptr_t kRva_MBAMPMNANII = 0x1E5AD8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGCCGEJBMAO_TypeDefinitionIndex = 38490u;
#pragma pack(push, 1)
class DGCCGEJBMAO : public ::Il2CppObject {
public:
    using ReceiveMode = ::DGCCGEJBMAO__ReceiveMode;
    ::Il2CppList<::System::Int32>* AHGGAFJBEPH; // 0x10
    ::HNNHKPKCMJD* FLMODBLFAGD; // 0x18
    ::Il2CppObject* IFGNNFBOGIA; // 0x20
    ::Il2CppObject* MHGNKLFKMHA; // 0x28
    ::Il2CppList<::PCOMPBCHHKC*>* HJDCJIJJFCH; // 0x30
    ::DGCCGEJBMAO__ReceiveMode NMLENCDBHAA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HNNHKPKCMJD*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5AD660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HNNHKPKCMJD* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCCGEJBMAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNNHKPKCMJD*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCCGEJBMAO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FAONPKIHDJF = ::System::Void (*)(void*, ::JCFCFDIFPFB*, const ::MethodInfo*);
    struct Hook_FAONPKIHDJF { static constexpr ::std::uintptr_t rva = 0x1E5AD720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAONPKIHDJF"; using Fn = Fn_FAONPKIHDJF; };
    ::System::Void FAONPKIHDJF(::JCFCFDIFPFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCCGEJBMAO_FAONPKIHDJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCFCFDIFPFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCCGEJBMAO_FAONPKIHDJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIDJHELAEIF = ::System::Void (*)(void*, ::PCOMPBCHHKC*, const ::MethodInfo*);
    struct Hook_EIDJHELAEIF { static constexpr ::std::uintptr_t rva = 0x1E5ADBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDJHELAEIF"; using Fn = Fn_EIDJHELAEIF; };
    ::System::Void EIDJHELAEIF(::PCOMPBCHHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCCGEJBMAO_EIDJHELAEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCOMPBCHHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCCGEJBMAO_EIDJHELAEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBAMPMNANII = ::PCOMPBCHHKC* (*)(void*, ::Il2CppList<::PCOMPBCHHKC*>*, const ::MethodInfo*);
    struct Hook_MBAMPMNANII { static constexpr ::std::uintptr_t rva = 0x1E5AD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBAMPMNANII"; using Fn = Fn_MBAMPMNANII; };
    ::PCOMPBCHHKC* MBAMPMNANII(::Il2CppList<::PCOMPBCHHKC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGCCGEJBMAO_MBAMPMNANII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCOMPBCHHKC* (*)(void*, ::Il2CppList<::PCOMPBCHHKC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGCCGEJBMAO_MBAMPMNANII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGCCGEJBMAO) == 0x40, "DGCCGEJBMAO size mismatch");
static_assert(offsetof(DGCCGEJBMAO, AHGGAFJBEPH) == 0x10, "DGCCGEJBMAO.AHGGAFJBEPH offset mismatch");
static_assert(offsetof(DGCCGEJBMAO, FLMODBLFAGD) == 0x18, "DGCCGEJBMAO.FLMODBLFAGD offset mismatch");
static_assert(offsetof(DGCCGEJBMAO, IFGNNFBOGIA) == 0x20, "DGCCGEJBMAO.IFGNNFBOGIA offset mismatch");
static_assert(offsetof(DGCCGEJBMAO, MHGNKLFKMHA) == 0x28, "DGCCGEJBMAO.MHGNKLFKMHA offset mismatch");
static_assert(offsetof(DGCCGEJBMAO, HJDCJIJJFCH) == 0x30, "DGCCGEJBMAO.HJDCJIJJFCH offset mismatch");
static_assert(offsetof(DGCCGEJBMAO, NMLENCDBHAA) == 0x38, "DGCCGEJBMAO.NMLENCDBHAA offset mismatch");
UNITYSDK_DIAG_POP
