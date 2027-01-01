#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCEEJOBDBLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4C140)
#define DCEEJOBDBLF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EA4C150)

namespace offsets {
struct DCEEJOBDBLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BFIFFPFFNNN = 0xA8C0u;
    static constexpr ::std::uint32_t kStatic_HPGBPLCKNHA = 0xA8C8u;
    static constexpr ::std::uint32_t kStatic_ANMCGGEAOIG = 0xA8D0u;
    static constexpr ::std::uint32_t kStatic_IIFPLEMBANA = 0xA8D8u;
    static constexpr ::std::uint32_t kStatic_ENADJABKBIO = 0xA8E0u;
    static constexpr ::std::uint32_t kStatic_KPKFGMHHMII = 0xA8E8u;
    static constexpr ::std::uint32_t kStatic_EHFCDIEOBAP = 0xA8F0u;
    static constexpr ::std::uint32_t kStatic_NHJBJNFFAMH = 0xA8F8u;
    static constexpr ::std::uint32_t kStatic_OMJJKIKJEAA = 0xA900u;
    static constexpr ::std::uint32_t kStatic_JJICBPOCADO = 0xA908u;
    static constexpr ::std::uint32_t kStatic_GPKJKFKMEPJ = 0xA910u;
    static constexpr ::std::uint32_t kStatic_OAIGLGPBKBG = 0xA918u;
    static constexpr ::std::uint32_t kStatic_EBCOCFMPLFI = 0xA920u;
    static constexpr ::std::uint32_t kStatic_PDIBEEBBIID = 0xA928u;
    static constexpr ::std::uint32_t kStatic_FABCBHIMBLB = 0xA930u;
    static constexpr ::std::uint32_t kStatic_PJLIJFLOIPO = 0xA938u;
    static constexpr ::std::uint32_t kStatic_ICIHLJKHGHD = 0xA940u;
    static constexpr ::std::uint32_t kStatic_OECOHCFJAJE = 0xA948u;
    static constexpr ::std::uint32_t kStatic_KCBKJMLCKBF = 0xA950u;
    static constexpr ::std::uint32_t kStatic_KNEEGMDJGPP = 0xA958u;
    static constexpr ::std::uint32_t kStatic_IBFEHACBCIA = 0xA960u;
    static constexpr ::std::uint32_t kStatic_JINAEPCJDEG = 0xA968u;
    static constexpr ::std::uint32_t kStatic_PCOIKNAMAIA = 0xA970u;
    static constexpr ::std::uint32_t kStatic_NKMIDHBFGCG = 0xA978u;
    static constexpr ::std::uint32_t kStatic_ELIECDGEHEJ = 0xA980u;
    static constexpr ::std::uint32_t kStatic_NDMOFPILDDJ = 0xA988u;
    static constexpr ::std::uint32_t kStatic_PHKKMPPMOHP = 0x4570u;
    static constexpr ::std::uint32_t kStatic_BCKIFPLDAGI = 0x4574u;
    static constexpr ::std::uint32_t kStatic_PAOALMBMKPL = 0x4578u;
    static constexpr ::std::uint32_t kStatic_FHBLKJNAFHB = 0x457Cu;
    static constexpr ::std::uint32_t kStatic_OCDFFONJNHI = 0x4580u;
    static constexpr ::std::uint32_t kStatic_HENFEMLJHKB = 0x4584u;
    static constexpr ::std::uint32_t kStatic_MPHAPLMNFHL = 0x4588u;
    static constexpr ::std::uint32_t kStatic_GGMMJLNPLCH = 0x458Cu;
    static constexpr ::std::uint32_t kStatic_PABNPBMCMPN = 0x4590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4C140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EA4C150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCEEJOBDBLF_TypeDefinitionIndex = 44705u;
#pragma pack(push, 1)
class DCEEJOBDBLF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_BFIFFPFFNNN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HPGBPLCKNHA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ANMCGGEAOIG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IIFPLEMBANA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ENADJABKBIO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KPKFGMHHMII() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EHFCDIEOBAP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NHJBJNFFAMH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA8F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OMJJKIKJEAA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA900u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JJICBPOCADO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA908u));
    }
    [[nodiscard]] static ::System::String** StaticGet_GPKJKFKMEPJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA910u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OAIGLGPBKBG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA918u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EBCOCFMPLFI() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA920u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PDIBEEBBIID() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA928u));
    }
    [[nodiscard]] static ::System::String** StaticGet_FABCBHIMBLB() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA930u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PJLIJFLOIPO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA938u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ICIHLJKHGHD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA940u));
    }
    [[nodiscard]] static ::System::String** StaticGet_OECOHCFJAJE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA948u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KCBKJMLCKBF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA950u));
    }
    [[nodiscard]] static ::System::String** StaticGet_KNEEGMDJGPP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA958u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IBFEHACBCIA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA960u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JINAEPCJDEG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA968u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PCOIKNAMAIA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA970u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NKMIDHBFGCG() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA978u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ELIECDGEHEJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA980u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NDMOFPILDDJ() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0xA988u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PHKKMPPMOHP() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4570u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_BCKIFPLDAGI() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4574u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PAOALMBMKPL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4578u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_FHBLKJNAFHB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x457Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_OCDFFONJNHI() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4580u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_HENFEMLJHKB() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4584u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_MPHAPLMNFHL() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4588u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_GGMMJLNPLCH() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x458Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PABNPBMCMPN() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DCEEJOBDBLF_TypeDefinitionIndex, 0x4590u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCEEJOBDBLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCEEJOBDBLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EA4C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCEEJOBDBLF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCEEJOBDBLF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCEEJOBDBLF) == 0x10, "DCEEJOBDBLF size mismatch");
UNITYSDK_DIAG_POP
