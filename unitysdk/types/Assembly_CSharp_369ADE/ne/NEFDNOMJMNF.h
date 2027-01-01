#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NEFDNOMJMNF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD8650)
#define NEFDNOMJMNF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCBD8720)
#define NEFDNOMJMNF_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xCBD8790)
#define NEFDNOMJMNF_DKBLODKMHGE_OFFSET UNITYSDK_OFFSET(0xCBD85D0)
#define NEFDNOMJMNF_FCOFMLBEGJL_OFFSET UNITYSDK_OFFSET(0xCBD85E0)
#define NEFDNOMJMNF_LFBKBOCOIFP_OFFSET UNITYSDK_OFFSET(0xCBD87B0)
#define NEFDNOMJMNF_LFBKBOCOIFP_OFFSET_2 UNITYSDK_OFFSET(0xCBD8820)
#define NEFDNOMJMNF_BBDACIECMML_OFFSET UNITYSDK_OFFSET(0xCBD8900)
#define NEFDNOMJMNF_BBDACIECMML_OFFSET_2 UNITYSDK_OFFSET(0xCBD89A0)
#define NEFDNOMJMNF_KKNNLILHBDK_OFFSET UNITYSDK_OFFSET(0xCBD8A80)
#define NEFDNOMJMNF_KKNNLILHBDK_OFFSET_2 UNITYSDK_OFFSET(0xCBD8B20)
#define NEFDNOMJMNF_KJMEMHMLKHJ_OFFSET UNITYSDK_OFFSET(0xCBD8C00)
#define NEFDNOMJMNF_CPCDICGNHDO_OFFSET UNITYSDK_OFFSET(0xCBD8CD0)
#define NEFDNOMJMNF_OJOKOMLHOHE_OFFSET UNITYSDK_OFFSET(0xCBD8DF0)
#define NEFDNOMJMNF_HBGCLKCCOOE_OFFSET UNITYSDK_OFFSET(0xCBD8EC0)
#define NEFDNOMJMNF_FAHJCBMIFDE_OFFSET UNITYSDK_OFFSET(0xCBD8FE0)
#define NEFDNOMJMNF_GDCMMBCFGIJ_OFFSET UNITYSDK_OFFSET(0xCBD90E0)

namespace offsets {
struct NEFDNOMJMNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58629u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMBALLEHPBM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD8650u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCBD8720u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xCBD8790u;
    static constexpr ::std::uintptr_t kRva_DKBLODKMHGE = 0xCBD85D0u;
    static constexpr ::std::uintptr_t kRva_FCOFMLBEGJL = 0xCBD85E0u;
    static constexpr ::std::uintptr_t kRva_LFBKBOCOIFP = 0xCBD87B0u;
    static constexpr ::std::uintptr_t kRva_LFBKBOCOIFP_2 = 0xCBD8820u;
    static constexpr ::std::uintptr_t kRva_BBDACIECMML = 0xCBD8900u;
    static constexpr ::std::uintptr_t kRva_BBDACIECMML_2 = 0xCBD89A0u;
    static constexpr ::std::uintptr_t kRva_KKNNLILHBDK = 0xCBD8A80u;
    static constexpr ::std::uintptr_t kRva_KKNNLILHBDK_2 = 0xCBD8B20u;
    static constexpr ::std::uintptr_t kRva_KJMEMHMLKHJ = 0xCBD8C00u;
    static constexpr ::std::uintptr_t kRva_CPCDICGNHDO = 0xCBD8CD0u;
    static constexpr ::std::uintptr_t kRva_OJOKOMLHOHE = 0xCBD8DF0u;
    static constexpr ::std::uintptr_t kRva_HBGCLKCCOOE = 0xCBD8EC0u;
    static constexpr ::std::uintptr_t kRva_FAHJCBMIFDE = 0xCBD8FE0u;
    static constexpr ::std::uintptr_t kRva_GDCMMBCFGIJ = 0xCBD90E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEFDNOMJMNF_TypeDefinitionIndex = 58629u;
#pragma pack(push, 1)
class NEFDNOMJMNF : public ::Il2CppObject {
public:
    ::System::UInt64 MMBALLEHPBM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCBD8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::NEFDNOMJMNF*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xCBD8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::NEFDNOMJMNF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEFDNOMJMNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKBLODKMHGE = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_DKBLODKMHGE { static constexpr ::std::uintptr_t rva = 0xCBD85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBLODKMHGE"; using Fn = Fn_DKBLODKMHGE; };
    ::System::UInt64 DKBLODKMHGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_DKBLODKMHGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_DKBLODKMHGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCOFMLBEGJL = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_FCOFMLBEGJL { static constexpr ::std::uintptr_t rva = 0xCBD85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCOFMLBEGJL"; using Fn = Fn_FCOFMLBEGJL; };
    ::System::Void FCOFMLBEGJL(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_FCOFMLBEGJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_FCOFMLBEGJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LFBKBOCOIFP = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_LFBKBOCOIFP { static constexpr ::std::uintptr_t rva = 0xCBD87B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBKBOCOIFP"; using Fn = Fn_LFBKBOCOIFP; };
    ::System::UInt64 LFBKBOCOIFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_LFBKBOCOIFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_LFBKBOCOIFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFBKBOCOIFP_2 = ::System::UInt64 (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_LFBKBOCOIFP_2 { static constexpr ::std::uintptr_t rva = 0xCBD8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFBKBOCOIFP"; using Fn = Fn_LFBKBOCOIFP_2; };
    ::System::UInt64 LFBKBOCOIFP_2(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_LFBKBOCOIFP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_LFBKBOCOIFP_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBDACIECMML = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_BBDACIECMML { static constexpr ::std::uintptr_t rva = 0xCBD8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDACIECMML"; using Fn = Fn_BBDACIECMML; };
    ::System::Int64 BBDACIECMML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_BBDACIECMML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_BBDACIECMML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBDACIECMML_2 = ::System::Int64 (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_BBDACIECMML_2 { static constexpr ::std::uintptr_t rva = 0xCBD89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBDACIECMML"; using Fn = Fn_BBDACIECMML_2; };
    ::System::Int64 BBDACIECMML_2(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_BBDACIECMML_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_BBDACIECMML_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KKNNLILHBDK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KKNNLILHBDK { static constexpr ::std::uintptr_t rva = 0xCBD8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNNLILHBDK"; using Fn = Fn_KKNNLILHBDK; };
    ::System::Int32 KKNNLILHBDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_KKNNLILHBDK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_KKNNLILHBDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKNNLILHBDK_2 = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KKNNLILHBDK_2 { static constexpr ::std::uintptr_t rva = 0xCBD8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKNNLILHBDK"; using Fn = Fn_KKNNLILHBDK_2; };
    ::System::Int32 KKNNLILHBDK_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_KKNNLILHBDK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_KKNNLILHBDK_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KJMEMHMLKHJ = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_KJMEMHMLKHJ { static constexpr ::std::uintptr_t rva = 0xCBD8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJMEMHMLKHJ"; using Fn = Fn_KJMEMHMLKHJ; };
    ::System::Double KJMEMHMLKHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_KJMEMHMLKHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_KJMEMHMLKHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CPCDICGNHDO = ::System::Double (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_CPCDICGNHDO { static constexpr ::std::uintptr_t rva = 0xCBD8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPCDICGNHDO"; using Fn = Fn_CPCDICGNHDO; };
    ::System::Double CPCDICGNHDO(::System::Double a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_CPCDICGNHDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_CPCDICGNHDO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OJOKOMLHOHE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OJOKOMLHOHE { static constexpr ::std::uintptr_t rva = 0xCBD8DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJOKOMLHOHE"; using Fn = Fn_OJOKOMLHOHE; };
    ::System::Single OJOKOMLHOHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_OJOKOMLHOHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_OJOKOMLHOHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBGCLKCCOOE = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HBGCLKCCOOE { static constexpr ::std::uintptr_t rva = 0xCBD8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGCLKCCOOE"; using Fn = Fn_HBGCLKCCOOE; };
    ::System::Single HBGCLKCCOOE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_HBGCLKCCOOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_HBGCLKCCOOE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FAHJCBMIFDE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FAHJCBMIFDE { static constexpr ::std::uintptr_t rva = 0xCBD8FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHJCBMIFDE"; using Fn = Fn_FAHJCBMIFDE; };
    ::RPG::GameCore::FixPoint FAHJCBMIFDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_FAHJCBMIFDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_FAHJCBMIFDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDCMMBCFGIJ = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GDCMMBCFGIJ { static constexpr ::std::uintptr_t rva = 0xCBD90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCMMBCFGIJ"; using Fn = Fn_GDCMMBCFGIJ; };
    ::RPG::GameCore::FixPoint GDCMMBCFGIJ(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEFDNOMJMNF_GDCMMBCFGIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEFDNOMJMNF_GDCMMBCFGIJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEFDNOMJMNF) == 0x18, "NEFDNOMJMNF size mismatch");
static_assert(offsetof(NEFDNOMJMNF, MMBALLEHPBM) == 0x10, "NEFDNOMJMNF.MMBALLEHPBM offset mismatch");
UNITYSDK_DIAG_POP
