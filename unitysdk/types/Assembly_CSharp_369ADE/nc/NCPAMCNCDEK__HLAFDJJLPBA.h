#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"

#define NCPAMCNCDEK_HLAFDJJLPBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCB920A0)
#define NCPAMCNCDEK_HLAFDJJLPBA_EJDMKKJHHGE_OFFSET UNITYSDK_OFFSET(0xCB920B0)
#define NCPAMCNCDEK_HLAFDJJLPBA_DELOADOEEPA_OFFSET UNITYSDK_OFFSET(0xCB92BC0)
#define NCPAMCNCDEK_HLAFDJJLPBA_NGEJNLDJLGC_OFFSET UNITYSDK_OFFSET(0xCB92E90)
#define NCPAMCNCDEK_HLAFDJJLPBA_IBBFAONBILM_OFFSET UNITYSDK_OFFSET(0xCB92310)
#define NCPAMCNCDEK_HLAFDJJLPBA_OIFACLBLCEA_OFFSET UNITYSDK_OFFSET(0xCB93BC0)

namespace offsets {
struct NCPAMCNCDEK__HLAFDJJLPBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB920A0u;
    static constexpr ::std::uintptr_t kRva_EJDMKKJHHGE = 0xCB920B0u;
    static constexpr ::std::uintptr_t kRva_DELOADOEEPA = 0xCB92BC0u;
    static constexpr ::std::uintptr_t kRva_NGEJNLDJLGC = 0xCB92E90u;
    static constexpr ::std::uintptr_t kRva_IBBFAONBILM = 0xCB92310u;
    static constexpr ::std::uintptr_t kRva_OIFACLBLCEA = 0xCB93BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCPAMCNCDEK__HLAFDJJLPBA_TypeDefinitionIndex = 86540u;
#pragma pack(push, 1)
class NCPAMCNCDEK__HLAFDJJLPBA : public ::Il2CppObject {
public:
    using u_u_O = ::NCPAMCNCDEK__HLAFDJJLPBA__u_u_O;
    using u_u_c = ::NCPAMCNCDEK__HLAFDJJLPBA__u_u_c;
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB920A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJDMKKJHHGE = ::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EJDMKKJHHGE { static constexpr ::std::uintptr_t rva = 0xCB920B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDMKKJHHGE"; using Fn = Fn_EJDMKKJHHGE; };
    ::OEMCMBANDGL* EJDMKKJHHGE(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_EJDMKKJHHGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_EJDMKKJHHGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DELOADOEEPA = ::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DELOADOEEPA { static constexpr ::std::uintptr_t rva = 0xCB92BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELOADOEEPA"; using Fn = Fn_DELOADOEEPA; };
    ::OEMCMBANDGL* DELOADOEEPA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, ::System::Boolean a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_DELOADOEEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_DELOADOEEPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NGEJNLDJLGC = ::OEMCMBANDGL* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGEJNLDJLGC { static constexpr ::std::uintptr_t rva = 0xCB92E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEJNLDJLGC"; using Fn = Fn_NGEJNLDJLGC; };
    ::OEMCMBANDGL* NGEJNLDJLGC(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_NGEJNLDJLGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMCMBANDGL* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_NGEJNLDJLGC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_IBBFAONBILM = ::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IBBFAONBILM { static constexpr ::std::uintptr_t rva = 0xCB92310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBFAONBILM"; using Fn = Fn_IBBFAONBILM; };
    ::OEMCMBANDGL* IBBFAONBILM(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::System::Boolean a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_IBBFAONBILM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMCMBANDGL* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_IBBFAONBILM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_OIFACLBLCEA = ::AGNDOBLEOLK (*)(::NONNLPDBNAL*, const ::MethodInfo*);
    struct Hook_OIFACLBLCEA { static constexpr ::std::uintptr_t rva = 0xCB93BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIFACLBLCEA"; using Fn = Fn_OIFACLBLCEA; };
    static ::AGNDOBLEOLK OIFACLBLCEA(::NONNLPDBNAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCPAMCNCDEK_HLAFDJJLPBA_OIFACLBLCEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(::NONNLPDBNAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCPAMCNCDEK_HLAFDJJLPBA_OIFACLBLCEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCPAMCNCDEK__HLAFDJJLPBA) == 0x20, "NCPAMCNCDEK__HLAFDJJLPBA size mismatch");
static_assert(offsetof(NCPAMCNCDEK__HLAFDJJLPBA, MPFFGNPIDOA) == 0x10, "NCPAMCNCDEK__HLAFDJJLPBA.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(NCPAMCNCDEK__HLAFDJJLPBA, FPNMIGDJBIE) == 0x18, "NCPAMCNCDEK__HLAFDJJLPBA.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
