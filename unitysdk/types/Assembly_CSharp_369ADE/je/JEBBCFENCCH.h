#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ld/LDMIMCIHMFL.h"

#define JEBBCFENCCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC040E00)
#define JEBBCFENCCH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC040EC0)
#define JEBBCFENCCH_JKFLDFPIJON_OFFSET UNITYSDK_OFFSET(0xC040FC0)
#define JEBBCFENCCH_GJIIODKMJPK_OFFSET UNITYSDK_OFFSET(0xC0410A0)
#define JEBBCFENCCH_OMJPHOGEDNK_OFFSET UNITYSDK_OFFSET(0xC041130)
#define JEBBCFENCCH_JMNJBFJDJML_OFFSET UNITYSDK_OFFSET(0xC0413E0)
#define JEBBCFENCCH_PCAEBEDMLNE_OFFSET UNITYSDK_OFFSET(0xC041490)
#define JEBBCFENCCH_BOKNBCGMCKK_OFFSET UNITYSDK_OFFSET(0xC041690)
#define JEBBCFENCCH_OCHKPLDKCNF_OFFSET UNITYSDK_OFFSET(0xC041720)
#define JEBBCFENCCH_FEDMEGGPCJB_OFFSET UNITYSDK_OFFSET(0xC0419B0)
#define JEBBCFENCCH_LBJIPOLKJAB_OFFSET UNITYSDK_OFFSET(0xC041B70)

namespace offsets {
struct JEBBCFENCCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80108u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKNHKKKELKJ = 0x10u;
    static constexpr ::std::size_t kField_PBFNEKNAGKI = 0x18u;
    static constexpr ::std::uint32_t kStatic_FABJHECANMK = 0x167A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC040E00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC040EC0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JKFLDFPIJON = 0xC040FC0u;
    static constexpr ::std::uintptr_t kRva_GJIIODKMJPK = 0xC0410A0u;
    static constexpr ::std::uintptr_t kRva_OMJPHOGEDNK = 0xC041130u;
    static constexpr ::std::uintptr_t kRva_JMNJBFJDJML = 0xC0413E0u;
    static constexpr ::std::uintptr_t kRva_PCAEBEDMLNE = 0xC041490u;
    static constexpr ::std::uintptr_t kRva_BOKNBCGMCKK = 0xC041690u;
    static constexpr ::std::uintptr_t kRva_OCHKPLDKCNF = 0xC041720u;
    static constexpr ::std::uintptr_t kRva_FEDMEGGPCJB = 0xC0419B0u;
    static constexpr ::std::uintptr_t kRva_LBJIPOLKJAB = 0xC041B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEBBCFENCCH_TypeDefinitionIndex = 80108u;
#pragma pack(push, 1)
class JEBBCFENCCH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::IMEFEGGEMIJ*>* LKNHKKKELKJ; // 0x10
    ::Il2CppList<::IMEFEGGEMIJ*>* PBFNEKNAGKI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_FABJHECANMK() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(JEBBCFENCCH_TypeDefinitionIndex, 0x167A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC040E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC040EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKFLDFPIJON = ::System::Void (*)(void*, ::IMEFEGGEMIJ*, const ::MethodInfo*);
    struct Hook_JKFLDFPIJON { static constexpr ::std::uintptr_t rva = 0xC040FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKFLDFPIJON"; using Fn = Fn_JKFLDFPIJON; };
    ::System::Void JKFLDFPIJON(::IMEFEGGEMIJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_JKFLDFPIJON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMEFEGGEMIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_JKFLDFPIJON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJIIODKMJPK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GJIIODKMJPK { static constexpr ::std::uintptr_t rva = 0xC0410A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJIIODKMJPK"; using Fn = Fn_GJIIODKMJPK; };
    ::System::Void GJIIODKMJPK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_GJIIODKMJPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_GJIIODKMJPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMJPHOGEDNK = ::System::Boolean (*)(void*, ::LDMIMCIHMFL, ::Il2CppList<::IMEFEGGEMIJ*>**, const ::MethodInfo*);
    struct Hook_OMJPHOGEDNK { static constexpr ::std::uintptr_t rva = 0xC041130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJPHOGEDNK"; using Fn = Fn_OMJPHOGEDNK; };
    ::System::Boolean OMJPHOGEDNK(::LDMIMCIHMFL a1, ::Il2CppList<::IMEFEGGEMIJ*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_OMJPHOGEDNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LDMIMCIHMFL, ::Il2CppList<::IMEFEGGEMIJ*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_OMJPHOGEDNK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMNJBFJDJML = ::IMEFEGGEMIJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMNJBFJDJML { static constexpr ::std::uintptr_t rva = 0xC0413E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMNJBFJDJML"; using Fn = Fn_JMNJBFJDJML; };
    ::IMEFEGGEMIJ* JMNJBFJDJML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_JMNJBFJDJML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMEFEGGEMIJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_JMNJBFJDJML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PCAEBEDMLNE = ::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, const ::MethodInfo*);
    struct Hook_PCAEBEDMLNE { static constexpr ::std::uintptr_t rva = 0xC041490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAEBEDMLNE"; using Fn = Fn_PCAEBEDMLNE; };
    ::IMEFEGGEMIJ* PCAEBEDMLNE(::LDMIMCIHMFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_PCAEBEDMLNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_PCAEBEDMLNE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOKNBCGMCKK = ::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BOKNBCGMCKK { static constexpr ::std::uintptr_t rva = 0xC041690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKNBCGMCKK"; using Fn = Fn_BOKNBCGMCKK; };
    ::IMEFEGGEMIJ* BOKNBCGMCKK(::LDMIMCIHMFL a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_BOKNBCGMCKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_BOKNBCGMCKK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCHKPLDKCNF = ::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, ::System::Int32*, const ::MethodInfo*);
    struct Hook_OCHKPLDKCNF { static constexpr ::std::uintptr_t rva = 0xC041720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCHKPLDKCNF"; using Fn = Fn_OCHKPLDKCNF; };
    ::IMEFEGGEMIJ* OCHKPLDKCNF(::LDMIMCIHMFL a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_OCHKPLDKCNF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMEFEGGEMIJ* (*)(void*, ::LDMIMCIHMFL, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_OCHKPLDKCNF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FEDMEGGPCJB = ::System::Int32 (*)(::IMEFEGGEMIJ*, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*);
    struct Hook_FEDMEGGPCJB { static constexpr ::std::uintptr_t rva = 0xC0419B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDMEGGPCJB"; using Fn = Fn_FEDMEGGPCJB; };
    static ::System::Int32 FEDMEGGPCJB(::IMEFEGGEMIJ* a1, ::RPG::GameCore::LittleGameSmartObjectSlotGroup a2, ::RPG::GameCore::LittleGameEntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_FEDMEGGPCJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::IMEFEGGEMIJ*, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_FEDMEGGPCJB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LBJIPOLKJAB = ::System::Int32 (*)(::IMEFEGGEMIJ*, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*);
    struct Hook_LBJIPOLKJAB { static constexpr ::std::uintptr_t rva = 0xC041B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBJIPOLKJAB"; using Fn = Fn_LBJIPOLKJAB; };
    static ::System::Int32 LBJIPOLKJAB(::IMEFEGGEMIJ* a1, ::RPG::GameCore::LittleGameSmartObjectSlotGroup a2, ::RPG::GameCore::LittleGameEntityType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEBBCFENCCH_LBJIPOLKJAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::IMEFEGGEMIJ*, ::RPG::GameCore::LittleGameSmartObjectSlotGroup, ::RPG::GameCore::LittleGameEntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEBBCFENCCH_LBJIPOLKJAB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEBBCFENCCH) == 0x20, "JEBBCFENCCH size mismatch");
static_assert(offsetof(JEBBCFENCCH, LKNHKKKELKJ) == 0x10, "JEBBCFENCCH.LKNHKKKELKJ offset mismatch");
static_assert(offsetof(JEBBCFENCCH, PBFNEKNAGKI) == 0x18, "JEBBCFENCCH.PBFNEKNAGKI offset mismatch");
UNITYSDK_DIAG_POP
