#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHIKPCAPPHG_MPLNGLHHAOD_CTOR_OFFSET UNITYSDK_OFFSET(0xF58B870)
#define AHIKPCAPPHG_MPLNGLHHAOD_EJDMKKJHHGE_OFFSET UNITYSDK_OFFSET(0xF58B880)
#define AHIKPCAPPHG_MPLNGLHHAOD_DELOADOEEPA_OFFSET UNITYSDK_OFFSET(0xF58C1F0)
#define AHIKPCAPPHG_MPLNGLHHAOD_NGEJNLDJLGC_OFFSET UNITYSDK_OFFSET(0xF58BAA0)

namespace offsets {
struct AHIKPCAPPHG__MPLNGLHHAOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58B870u;
    static constexpr ::std::uintptr_t kRva_EJDMKKJHHGE = 0xF58B880u;
    static constexpr ::std::uintptr_t kRva_DELOADOEEPA = 0xF58C1F0u;
    static constexpr ::std::uintptr_t kRva_NGEJNLDJLGC = 0xF58BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHIKPCAPPHG__MPLNGLHHAOD_TypeDefinitionIndex = 86527u;
#pragma pack(push, 1)
class AHIKPCAPPHG__MPLNGLHHAOD : public ::Il2CppObject {
public:
    using u_u_c = ::AHIKPCAPPHG__MPLNGLHHAOD__u_u_c;
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x10
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BGIOALBOEEE* a1, ::ABOFEACHGAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGIOALBOEEE*, ::ABOFEACHGAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJDMKKJHHGE = ::AHIKPCAPPHG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EJDMKKJHHGE { static constexpr ::std::uintptr_t rva = 0xF58B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDMKKJHHGE"; using Fn = Fn_EJDMKKJHHGE; };
    ::AHIKPCAPPHG* EJDMKKJHHGE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_EJDMKKJHHGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHIKPCAPPHG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_EJDMKKJHHGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DELOADOEEPA = ::AHIKPCAPPHG* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DELOADOEEPA { static constexpr ::std::uintptr_t rva = 0xF58C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DELOADOEEPA"; using Fn = Fn_DELOADOEEPA; };
    ::AHIKPCAPPHG* DELOADOEEPA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_DELOADOEEPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHIKPCAPPHG* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_DELOADOEEPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NGEJNLDJLGC = ::AHIKPCAPPHG* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NGEJNLDJLGC { static constexpr ::std::uintptr_t rva = 0xF58BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEJNLDJLGC"; using Fn = Fn_NGEJNLDJLGC; };
    ::AHIKPCAPPHG* NGEJNLDJLGC(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHIKPCAPPHG_MPLNGLHHAOD_NGEJNLDJLGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHIKPCAPPHG* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHIKPCAPPHG_MPLNGLHHAOD_NGEJNLDJLGC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHIKPCAPPHG__MPLNGLHHAOD) == 0x20, "AHIKPCAPPHG__MPLNGLHHAOD size mismatch");
static_assert(offsetof(AHIKPCAPPHG__MPLNGLHHAOD, MPFFGNPIDOA) == 0x10, "AHIKPCAPPHG__MPLNGLHHAOD.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(AHIKPCAPPHG__MPLNGLHHAOD, FPNMIGDJBIE) == 0x18, "AHIKPCAPPHG__MPLNGLHHAOD.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
