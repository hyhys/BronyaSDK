#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDDJHEABHBG_CTOR_OFFSET UNITYSDK_OFFSET(0xD1260E0)
#define PDDJHEABHBG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD126180)
#define PDDJHEABHBG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD124CE0)
#define PDDJHEABHBG_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD124E40)
#define PDDJHEABHBG_CEPLNGBLDIB_OFFSET UNITYSDK_OFFSET(0xD1250E0)
#define PDDJHEABHBG_BCKGEKNAHPN_OFFSET UNITYSDK_OFFSET(0xD125C30)
#define PDDJHEABHBG_CGCPPMMNFDI_OFFSET UNITYSDK_OFFSET(0xD125EA0)
#define PDDJHEABHBG_OHNELECFBCJ_OFFSET UNITYSDK_OFFSET(0xD125A40)

namespace offsets {
struct PDDJHEABHBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63478u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x10u;
    static constexpr ::std::size_t kField_MMJEMDOJACA = 0x18u;
    static constexpr ::std::size_t kField_BAAFDIGBNJD = 0x20u;
    static constexpr ::std::size_t kField_DJODFPFFEPA = 0x28u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x30u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x34u;
    static constexpr ::std::uint32_t kStatic_NEAJAFLCGCP = 0x16220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1260E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD126180u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD124CE0u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD124E40u;
    static constexpr ::std::uintptr_t kRva_CEPLNGBLDIB = 0xD1250E0u;
    static constexpr ::std::uintptr_t kRva_BCKGEKNAHPN = 0xD125C30u;
    static constexpr ::std::uintptr_t kRva_CGCPPMMNFDI = 0xD125EA0u;
    static constexpr ::std::uintptr_t kRva_OHNELECFBCJ = 0xD125A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDDJHEABHBG_TypeDefinitionIndex = 63478u;
#pragma pack(push, 1)
class PDDJHEABHBG : public ::Il2CppObject {
public:
    using FHBAKCKPANN = ::PDDJHEABHBG__FHBAKCKPANN;
    using PCIKKNJFNMC = ::PDDJHEABHBG__PCIKKNJFNMC;
    ::Il2CppArray<::System::Single>* DCOPELFHOLO; // 0x10
    ::PDDJHEABHBG__FHBAKCKPANN* MMJEMDOJACA; // 0x18
    ::Il2CppList<::System::Int32>* BAAFDIGBNJD; // 0x20
    ::Il2CppList<::PDDJHEABHBG__PCIKKNJFNMC*>* DJODFPFFEPA; // 0x28
    ::System::Int32 BPKKKMOCFIP; // 0x30
    ::System::Int32 HDHPNOOMAGE; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NEAJAFLCGCP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PDDJHEABHBG_TypeDefinitionIndex, 0x16220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1260E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD126180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD124CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD124E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEPLNGBLDIB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CEPLNGBLDIB { static constexpr ::std::uintptr_t rva = 0xD1250E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEPLNGBLDIB"; using Fn = Fn_CEPLNGBLDIB; };
    ::System::Void CEPLNGBLDIB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_CEPLNGBLDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_CEPLNGBLDIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCKGEKNAHPN = ::System::Void (*)(void*, ::PDDJHEABHBG__PCIKKNJFNMC*, const ::MethodInfo*);
    struct Hook_BCKGEKNAHPN { static constexpr ::std::uintptr_t rva = 0xD125C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCKGEKNAHPN"; using Fn = Fn_BCKGEKNAHPN; };
    ::System::Void BCKGEKNAHPN(::PDDJHEABHBG__PCIKKNJFNMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_BCKGEKNAHPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PDDJHEABHBG__PCIKKNJFNMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_BCKGEKNAHPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGCPPMMNFDI = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_CGCPPMMNFDI { static constexpr ::std::uintptr_t rva = 0xD125EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCPPMMNFDI"; using Fn = Fn_CGCPPMMNFDI; };
    ::Il2CppList<::System::Int32>* CGCPPMMNFDI(::System::Int32 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_CGCPPMMNFDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_CGCPPMMNFDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHNELECFBCJ = ::System::Void (*)(void*, ::Il2CppList<::PDDJHEABHBG__PCIKKNJFNMC*>*, ::Il2CppList<::System::Int32>*, ::System::Int32*, ::System::Int32*, ::System::Single*, const ::MethodInfo*);
    struct Hook_OHNELECFBCJ { static constexpr ::std::uintptr_t rva = 0xD125A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNELECFBCJ"; using Fn = Fn_OHNELECFBCJ; };
    ::System::Void OHNELECFBCJ(::Il2CppList<::PDDJHEABHBG__PCIKKNJFNMC*>* a1, ::Il2CppList<::System::Int32>* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDDJHEABHBG_OHNELECFBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::PDDJHEABHBG__PCIKKNJFNMC*>*, ::Il2CppList<::System::Int32>*, ::System::Int32*, ::System::Int32*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDDJHEABHBG_OHNELECFBCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDDJHEABHBG) == 0x38, "PDDJHEABHBG size mismatch");
static_assert(offsetof(PDDJHEABHBG, DCOPELFHOLO) == 0x10, "PDDJHEABHBG.DCOPELFHOLO offset mismatch");
static_assert(offsetof(PDDJHEABHBG, MMJEMDOJACA) == 0x18, "PDDJHEABHBG.MMJEMDOJACA offset mismatch");
static_assert(offsetof(PDDJHEABHBG, BAAFDIGBNJD) == 0x20, "PDDJHEABHBG.BAAFDIGBNJD offset mismatch");
static_assert(offsetof(PDDJHEABHBG, DJODFPFFEPA) == 0x28, "PDDJHEABHBG.DJODFPFFEPA offset mismatch");
static_assert(offsetof(PDDJHEABHBG, BPKKKMOCFIP) == 0x30, "PDDJHEABHBG.BPKKKMOCFIP offset mismatch");
static_assert(offsetof(PDDJHEABHBG, HDHPNOOMAGE) == 0x34, "PDDJHEABHBG.HDHPNOOMAGE offset mismatch");
UNITYSDK_DIAG_POP
