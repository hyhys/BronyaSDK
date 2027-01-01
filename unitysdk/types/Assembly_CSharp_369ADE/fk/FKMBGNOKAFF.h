#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKMBGNOKAFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1726A2B0)
#define FKMBGNOKAFF_HAGGMBLKIFL_OFFSET UNITYSDK_OFFSET(0x1726A290)
#define FKMBGNOKAFF_EKKEFCIPHPI_OFFSET UNITYSDK_OFFSET(0x1726A570)
#define FKMBGNOKAFF_IKACEFAFAJG_OFFSET UNITYSDK_OFFSET(0x1726A640)
#define FKMBGNOKAFF_LCJMKJPECAP_OFFSET UNITYSDK_OFFSET(0x1726A710)
#define FKMBGNOKAFF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1726A7B0)

namespace offsets {
struct FKMBGNOKAFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59624u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLFDPPFABHF = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_BAODKPDFNFC = 0x20u;
    static constexpr ::std::size_t kField_KEBGDCCFDEF = 0x28u;
    static constexpr ::std::size_t kField_FJJHLAEBNLJ = 0x30u;
    static constexpr ::std::size_t kField_LMLJLOCBMDI = 0x34u;
    static constexpr ::std::size_t kField_LEICGLBOIDL = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1726A2B0u;
    static constexpr ::std::uintptr_t kRva_HAGGMBLKIFL = 0x1726A290u;
    static constexpr ::std::uintptr_t kRva_EKKEFCIPHPI = 0x1726A570u;
    static constexpr ::std::uintptr_t kRva_IKACEFAFAJG = 0x1726A640u;
    static constexpr ::std::uintptr_t kRva_LCJMKJPECAP = 0x1726A710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1726A7B0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKMBGNOKAFF_TypeDefinitionIndex = 59624u;
#pragma pack(push, 1)
class FKMBGNOKAFF : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* MLFDPPFABHF; // 0x10
    ::RPG::GameCore::FreeStyleAnimGroupEventConfig* EABKOHGCHFP; // 0x18
    ::Il2CppArray<::System::Int32>* BAODKPDFNFC; // 0x20
    ::KFELGAIGHAP* KEBGDCCFDEF; // 0x28
    ::System::Int32 FJJHLAEBNLJ; // 0x30
    ::System::Boolean LMLJLOCBMDI; // 0x34
    ::System::Boolean LEICGLBOIDL; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PAADPKGPFMJ*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FreeStyleAnimGroupEventConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1726A2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PAADPKGPFMJ* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::FreeStyleAnimGroupEventConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAADPKGPFMJ*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FreeStyleAnimGroupEventConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HAGGMBLKIFL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HAGGMBLKIFL { static constexpr ::std::uintptr_t rva = 0x1726A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAGGMBLKIFL"; using Fn = Fn_HAGGMBLKIFL; };
    ::System::Boolean HAGGMBLKIFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_HAGGMBLKIFL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_HAGGMBLKIFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKKEFCIPHPI = ::System::Void (*)(void*, ::PAADPKGPFMJ*, const ::MethodInfo*);
    struct Hook_EKKEFCIPHPI { static constexpr ::std::uintptr_t rva = 0x1726A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKKEFCIPHPI"; using Fn = Fn_EKKEFCIPHPI; };
    ::System::Void EKKEFCIPHPI(::PAADPKGPFMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_EKKEFCIPHPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAADPKGPFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_EKKEFCIPHPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKACEFAFAJG = ::System::Void (*)(void*, ::PAADPKGPFMJ*, const ::MethodInfo*);
    struct Hook_IKACEFAFAJG { static constexpr ::std::uintptr_t rva = 0x1726A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKACEFAFAJG"; using Fn = Fn_IKACEFAFAJG; };
    ::System::Void IKACEFAFAJG(::PAADPKGPFMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_IKACEFAFAJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PAADPKGPFMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_IKACEFAFAJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJMKJPECAP = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_LCJMKJPECAP { static constexpr ::std::uintptr_t rva = 0x1726A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJMKJPECAP"; using Fn = Fn_LCJMKJPECAP; };
    ::System::Boolean LCJMKJPECAP(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_LCJMKJPECAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_LCJMKJPECAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1726A7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKMBGNOKAFF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKMBGNOKAFF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKMBGNOKAFF) == 0x38, "FKMBGNOKAFF size mismatch");
static_assert(offsetof(FKMBGNOKAFF, MLFDPPFABHF) == 0x10, "FKMBGNOKAFF.MLFDPPFABHF offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, EABKOHGCHFP) == 0x18, "FKMBGNOKAFF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, BAODKPDFNFC) == 0x20, "FKMBGNOKAFF.BAODKPDFNFC offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, KEBGDCCFDEF) == 0x28, "FKMBGNOKAFF.KEBGDCCFDEF offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, FJJHLAEBNLJ) == 0x30, "FKMBGNOKAFF.FJJHLAEBNLJ offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, LMLJLOCBMDI) == 0x34, "FKMBGNOKAFF.LMLJLOCBMDI offset mismatch");
static_assert(offsetof(FKMBGNOKAFF, LEICGLBOIDL) == 0x35, "FKMBGNOKAFF.LEICGLBOIDL offset mismatch");
UNITYSDK_DIAG_POP
