#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHAKCLAJLOB.h"

#define ANOJGLJKKNH_CTOR_OFFSET UNITYSDK_OFFSET(0x17388110)
#define ANOJGLJKKNH_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17387CA0)
#define ANOJGLJKKNH_NFIOBCCPPAC_OFFSET UNITYSDK_OFFSET(0x17387DD0)
#define ANOJGLJKKNH_GBNHJOEEHHP_OFFSET UNITYSDK_OFFSET(0x17387E10)
#define ANOJGLJKKNH_PFMBEHKMHDK_OFFSET UNITYSDK_OFFSET(0x17387FD0)
#define ANOJGLJKKNH_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0x17388090)
#define ANOJGLJKKNH_INIT_B_1_0_OFFSET UNITYSDK_OFFSET(0x17388130)
#define ANOJGLJKKNH_INIT_B_1_1_OFFSET UNITYSDK_OFFSET(0x17388160)

namespace offsets {
struct ANOJGLJKKNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51268u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCKEKDFJBHJ = 0x70u;
    static constexpr ::std::size_t kField_OLDBNJPFNNP = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17388110u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17387CA0u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_NFIOBCCPPAC = 0x17387DD0u;
    static constexpr ::std::uintptr_t kRva_GBNHJOEEHHP = 0x17387E10u;
    static constexpr ::std::uintptr_t kRva_PFMBEHKMHDK = 0x17387FD0u;
    static constexpr int kSlot_PFMBEHKMHDK = 15;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0x17388090u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_0 = 0x17388130u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_1_1 = 0x17388160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANOJGLJKKNH_TypeDefinitionIndex = 51268u;
#pragma pack(push, 1)
class ANOJGLJKKNH : public ::KHAKCLAJLOB {
public:
    ::UnityEngine::Rendering::VolumeProfile* DCKEKDFJBHJ; // 0x70
    ::System::Single OLDBNJPFNNP; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17388110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17387CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFIOBCCPPAC = ::UnityEngine::Rendering::VolumeProfile* (*)(void*, const ::MethodInfo*);
    struct Hook_NFIOBCCPPAC { static constexpr ::std::uintptr_t rva = 0x17387DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIOBCCPPAC"; using Fn = Fn_NFIOBCCPPAC; };
    ::UnityEngine::Rendering::VolumeProfile* NFIOBCCPPAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_NFIOBCCPPAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::VolumeProfile* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_NFIOBCCPPAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNHJOEEHHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBNHJOEEHHP { static constexpr ::std::uintptr_t rva = 0x17387E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNHJOEEHHP"; using Fn = Fn_GBNHJOEEHHP; };
    ::System::Void GBNHJOEEHHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_GBNHJOEEHHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_GBNHJOEEHHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMBEHKMHDK = ::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_PFMBEHKMHDK { static constexpr ::std::uintptr_t rva = 0x17387FD0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "PFMBEHKMHDK"; using Fn = Fn_PFMBEHKMHDK; };
    ::System::Void PFMBEHKMHDK(::EnviromentSystemV2Space::OutputType a1, ::CBEBICGIOAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_PFMBEHKMHDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::OutputType, ::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_PFMBEHKMHDK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PFMBEHKMHDK(::EnviromentSystemV2Space::OutputType a1, ::CBEBICGIOAB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0x17388090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_m_Init_b_u_1_0 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x17388130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_0"; using Fn = Fn_m_Init_b_u_1_0; };
    ::System::Void m_Init_b_u_1_0(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_INIT_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_INIT_B_1_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_1_1 = ::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0x17388160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__1_1"; using Fn = Fn_m_Init_b_u_1_1; };
    ::System::Void m_Init_b_u_1_1(::GGJFAFONDHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANOJGLJKKNH_INIT_B_1_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANOJGLJKKNH_INIT_B_1_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANOJGLJKKNH) == 0x80, "ANOJGLJKKNH size mismatch");
static_assert(offsetof(ANOJGLJKKNH, DCKEKDFJBHJ) == 0x70, "ANOJGLJKKNH.DCKEKDFJBHJ offset mismatch");
static_assert(offsetof(ANOJGLJKKNH, OLDBNJPFNNP) == 0x78, "ANOJGLJKKNH.OLDBNJPFNNP offset mismatch");
UNITYSDK_DIAG_POP
