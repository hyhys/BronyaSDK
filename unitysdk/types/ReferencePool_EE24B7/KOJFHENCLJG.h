#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define KOJFHENCLJG_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC3F90)
#define KOJFHENCLJG_JBIOGKPHKKC_OFFSET UNITYSDK_OFFSET(0x3EC3FC0)
#define KOJFHENCLJG_FHBHLIEMEIH_OFFSET UNITYSDK_OFFSET(0xEE50)
#define KOJFHENCLJG_BALBKILPGHE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define KOJFHENCLJG_CFBPCPEMKBC_OFFSET UNITYSDK_OFFSET(0xEC20)
#define KOJFHENCLJG_JBOINIJPMOF_OFFSET UNITYSDK_OFFSET(0x15E40)
#define KOJFHENCLJG_AOPGMCNPPMO_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define KOJFHENCLJG_DCKFJCJDMIP_OFFSET UNITYSDK_OFFSET(0xEE60)

namespace offsets {
struct KOJFHENCLJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5658u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFHBPPCIODD = 0x0u;
    static constexpr ::std::size_t kField_KBBIABPEIOI = 0x4u;
    static constexpr ::std::size_t kField_AONHDFKKMAA = 0x8u;
    static constexpr ::std::size_t kField_DFOABFEJLGF = 0xCu;
    static constexpr ::std::size_t kField_BEGMJEHBDEA = 0x10u;
    static constexpr ::std::size_t kField_ADGPCJBKEOP = 0x18u;
    static constexpr ::std::size_t kField_AFFGLNIEODF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC3F90u;
    static constexpr ::std::uintptr_t kRva_JBIOGKPHKKC = 0x3EC3FC0u;
    static constexpr ::std::uintptr_t kRva_FHBHLIEMEIH = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_BALBKILPGHE = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_CFBPCPEMKBC = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_JBOINIJPMOF = 0x15E40u;
    static constexpr ::std::uintptr_t kRva_AOPGMCNPPMO = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_DCKFJCJDMIP = 0xEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOJFHENCLJG_TypeDefinitionIndex = 5658u;
#pragma pack(push, 1)
struct KOJFHENCLJG {
    ::System::Int32 JFHBPPCIODD; // 0x0
    ::System::Int32 KBBIABPEIOI; // 0x4
    ::System::Int32 AONHDFKKMAA; // 0x8
    ::System::Int32 DFOABFEJLGF; // 0xC
    ::System::RuntimeTypeHandle BEGMJEHBDEA; // 0x10
    ::System::Int32 ADGPCJBKEOP; // 0x18
    ::System::Int32 AFFGLNIEODF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::RuntimeTypeHandle a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeTypeHandle, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_JBIOGKPHKKC = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_JBIOGKPHKKC { static constexpr ::std::uintptr_t rva = 0x3EC3FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIOGKPHKKC"; using Fn = Fn_JBIOGKPHKKC; };
    ::System::Type* JBIOGKPHKKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_JBIOGKPHKKC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_JBIOGKPHKKC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHBHLIEMEIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FHBHLIEMEIH { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBHLIEMEIH"; using Fn = Fn_FHBHLIEMEIH; };
    ::System::Int32 FHBHLIEMEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_FHBHLIEMEIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_FHBHLIEMEIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BALBKILPGHE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BALBKILPGHE { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALBKILPGHE"; using Fn = Fn_BALBKILPGHE; };
    ::System::Int32 BALBKILPGHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_BALBKILPGHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_BALBKILPGHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFBPCPEMKBC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CFBPCPEMKBC { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBPCPEMKBC"; using Fn = Fn_CFBPCPEMKBC; };
    ::System::Int32 CFBPCPEMKBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_CFBPCPEMKBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_CFBPCPEMKBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JBOINIJPMOF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JBOINIJPMOF { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOINIJPMOF"; using Fn = Fn_JBOINIJPMOF; };
    ::System::Int32 JBOINIJPMOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_JBOINIJPMOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_JBOINIJPMOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOPGMCNPPMO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AOPGMCNPPMO { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOPGMCNPPMO"; using Fn = Fn_AOPGMCNPPMO; };
    ::System::Int32 AOPGMCNPPMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_AOPGMCNPPMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_AOPGMCNPPMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DCKFJCJDMIP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCKFJCJDMIP { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCKFJCJDMIP"; using Fn = Fn_DCKFJCJDMIP; };
    ::System::Int32 DCKFJCJDMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJFHENCLJG_DCKFJCJDMIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJFHENCLJG_DCKFJCJDMIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOJFHENCLJG) == 0x20, "KOJFHENCLJG size mismatch");
static_assert(offsetof(KOJFHENCLJG, JFHBPPCIODD) == 0x0, "KOJFHENCLJG.JFHBPPCIODD offset mismatch");
static_assert(offsetof(KOJFHENCLJG, KBBIABPEIOI) == 0x4, "KOJFHENCLJG.KBBIABPEIOI offset mismatch");
static_assert(offsetof(KOJFHENCLJG, AONHDFKKMAA) == 0x8, "KOJFHENCLJG.AONHDFKKMAA offset mismatch");
static_assert(offsetof(KOJFHENCLJG, DFOABFEJLGF) == 0xC, "KOJFHENCLJG.DFOABFEJLGF offset mismatch");
static_assert(offsetof(KOJFHENCLJG, BEGMJEHBDEA) == 0x10, "KOJFHENCLJG.BEGMJEHBDEA offset mismatch");
static_assert(offsetof(KOJFHENCLJG, ADGPCJBKEOP) == 0x18, "KOJFHENCLJG.ADGPCJBKEOP offset mismatch");
static_assert(offsetof(KOJFHENCLJG, AFFGLNIEODF) == 0x1C, "KOJFHENCLJG.AFFGLNIEODF offset mismatch");
UNITYSDK_DIAG_POP
