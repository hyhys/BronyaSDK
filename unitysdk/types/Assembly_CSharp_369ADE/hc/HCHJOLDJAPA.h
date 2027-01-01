#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dc/DCGFBHNBGAF.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define HCHJOLDJAPA_CTOR_OFFSET UNITYSDK_OFFSET(0x176CB530)
#define HCHJOLDJAPA_GET_STARTCONTEXT_OFFSET UNITYSDK_OFFSET(0x176CB4D0)
#define HCHJOLDJAPA_SET_STARTCONTEXT_OFFSET UNITYSDK_OFFSET(0x176CB4E0)
#define HCHJOLDJAPA_KPEGGNOJLGK_OFFSET UNITYSDK_OFFSET(0x176CB4F0)
#define HCHJOLDJAPA_BELGDFAPAAM_OFFSET UNITYSDK_OFFSET(0x176CB690)

namespace offsets {
struct HCHJOLDJAPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87787u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNELEMPGIEJ = 0x30u;
    static constexpr ::std::size_t kField_m_StartContext_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_OOJHCLAJNLE = 0x40u;
    static constexpr ::std::size_t kField_OBHGCAFALCJ = 0x48u;
    static constexpr ::std::size_t kField_EBIFFPBHBCB = 0x4Cu;
    static constexpr ::std::size_t kField_IDIGJDGHLKN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176CB530u;
    static constexpr ::std::uintptr_t kRva_get_StartContext = 0x176CB4D0u;
    static constexpr ::std::uintptr_t kRva_set_StartContext = 0x176CB4E0u;
    static constexpr ::std::uintptr_t kRva_KPEGGNOJLGK = 0x176CB4F0u;
    static constexpr int kSlot_KPEGGNOJLGK = 5;
    static constexpr ::std::uintptr_t kRva_BELGDFAPAAM = 0x176CB690u;
    static constexpr int kSlot_BELGDFAPAAM = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCHJOLDJAPA_TypeDefinitionIndex = 87787u;
#pragma pack(push, 1)
class HCHJOLDJAPA : public ::DCGFBHNBGAF {
public:
    using u_u_WaitForReadyAsync_d_u_12 = ::HCHJOLDJAPA__u_u_WaitForReadyAsync_d_u_12;
    ::DMHBBCKDLKA* LNELEMPGIEJ; // 0x30
    ::HNLDEPMOCKE* m_StartContext_k_u_BackingField; // 0x38
    ::GGFFBAOFOPI* OOJHCLAJNLE; // 0x40
    ::System::UInt32 OBHGCAFALCJ; // 0x48
    ::System::Boolean EBIFFPBHBCB; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 IDIGJDGHLKN; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EACIBCFAFJG*, ::DMHBBCKDLKA*, ::GGFFBAOFOPI*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176CB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EACIBCFAFJG* a1, ::DMHBBCKDLKA* a2, ::GGFFBAOFOPI* a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EACIBCFAFJG*, ::DMHBBCKDLKA*, ::GGFFBAOFOPI*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_StartContext = ::HNLDEPMOCKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartContext { static constexpr ::std::uintptr_t rva = 0x176CB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartContext"; using Fn = Fn_get_StartContext; };
    ::HNLDEPMOCKE* get_StartContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_GET_STARTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLDEPMOCKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_GET_STARTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartContext = ::System::Void (*)(void*, ::HNLDEPMOCKE*, const ::MethodInfo*);
    struct Hook_set_StartContext { static constexpr ::std::uintptr_t rva = 0x176CB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartContext"; using Fn = Fn_set_StartContext; };
    ::System::Void set_StartContext(::HNLDEPMOCKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_SET_STARTCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLDEPMOCKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_SET_STARTCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPEGGNOJLGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPEGGNOJLGK { static constexpr ::std::uintptr_t rva = 0x176CB4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPEGGNOJLGK"; using Fn = Fn_KPEGGNOJLGK; };
    ::System::Boolean KPEGGNOJLGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_KPEGGNOJLGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_KPEGGNOJLGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KPEGGNOJLGK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BELGDFAPAAM = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BELGDFAPAAM { static constexpr ::std::uintptr_t rva = 0x176CB690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BELGDFAPAAM"; using Fn = Fn_BELGDFAPAAM; };
    ::Il2CppObject* BELGDFAPAAM(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCHJOLDJAPA_BELGDFAPAAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCHJOLDJAPA_BELGDFAPAAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BELGDFAPAAM(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCHJOLDJAPA) == 0x58, "HCHJOLDJAPA size mismatch");
static_assert(offsetof(HCHJOLDJAPA, LNELEMPGIEJ) == 0x30, "HCHJOLDJAPA.LNELEMPGIEJ offset mismatch");
static_assert(offsetof(HCHJOLDJAPA, m_StartContext_k_u_BackingField) == 0x38, "HCHJOLDJAPA.m_StartContext_k_u_BackingField offset mismatch");
static_assert(offsetof(HCHJOLDJAPA, OOJHCLAJNLE) == 0x40, "HCHJOLDJAPA.OOJHCLAJNLE offset mismatch");
static_assert(offsetof(HCHJOLDJAPA, OBHGCAFALCJ) == 0x48, "HCHJOLDJAPA.OBHGCAFALCJ offset mismatch");
static_assert(offsetof(HCHJOLDJAPA, EBIFFPBHBCB) == 0x4C, "HCHJOLDJAPA.EBIFFPBHBCB offset mismatch");
static_assert(offsetof(HCHJOLDJAPA, IDIGJDGHLKN) == 0x50, "HCHJOLDJAPA.IDIGJDGHLKN offset mismatch");
UNITYSDK_DIAG_POP
