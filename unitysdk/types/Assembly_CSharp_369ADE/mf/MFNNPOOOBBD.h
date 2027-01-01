#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFNNPOOOBBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC942FA0)
#define MFNNPOOOBBD_NIBAAIPDBGP_OFFSET UNITYSDK_OFFSET(0xC943080)
#define MFNNPOOOBBD_DHOFLOEPGHH_OFFSET UNITYSDK_OFFSET(0xC9435E0)
#define MFNNPOOOBBD_DGLLPGIBPJG_OFFSET UNITYSDK_OFFSET(0xC943BC0)
#define MFNNPOOOBBD_BODNBKHBGPN_OFFSET UNITYSDK_OFFSET(0xC943F80)
#define MFNNPOOOBBD_NBJKJAGNGCA_OFFSET UNITYSDK_OFFSET(0xC944760)
#define MFNNPOOOBBD_OHCGAIEGIIC_OFFSET UNITYSDK_OFFSET(0xC9447F0)

namespace offsets {
struct MFNNPOOOBBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84933u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_CEADMKKNLDH = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x28u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x30u;
    static constexpr ::std::size_t kField_DOBCONNFIBJ = 0x38u;
    static constexpr ::std::size_t kField_CLDDDDGDMFP = 0x40u;
    static constexpr ::std::size_t kField_PCGJCDBJIKP = 0x48u;
    static constexpr ::std::size_t kField_HNBCJEICBFD = 0x50u;
    static constexpr ::std::size_t kField_DGAFKAIOAFO = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC942FA0u;
    static constexpr ::std::uintptr_t kRva_NIBAAIPDBGP = 0xC943080u;
    static constexpr int kSlot_NIBAAIPDBGP = 4;
    static constexpr ::std::uintptr_t kRva_DHOFLOEPGHH = 0xC9435E0u;
    static constexpr ::std::uintptr_t kRva_DGLLPGIBPJG = 0xC943BC0u;
    static constexpr ::std::uintptr_t kRva_BODNBKHBGPN = 0xC943F80u;
    static constexpr ::std::uintptr_t kRva_NBJKJAGNGCA = 0xC944760u;
    static constexpr ::std::uintptr_t kRva_OHCGAIEGIIC = 0xC9447F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFNNPOOOBBD_TypeDefinitionIndex = 84933u;
#pragma pack(push, 1)
class MFNNPOOOBBD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::MFNNPOOOBBD__u_u_c_u_DisplayClass11_0;
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x10
    ::FHHJMJFKIIH* CEADMKKNLDH; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x28
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x30
    ::CNCELEJMKDC* DOBCONNFIBJ; // 0x38
    ::Il2CppList<::System::UInt32>* CLDDDDGDMFP; // 0x40
    ::Il2CppList<::System::UInt32>* PCGJCDBJIKP; // 0x48
    ::CDEHGGILJOM* HNBCJEICBFD; // 0x50
    ::FABNLDDIMIG* DGAFKAIOAFO; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, ::FJFNJCPHFDM*, ::CNCELEJMKDC*, ::CDEHGGILJOM*, ::FABNLDDIMIG*, ::AMFNPJFKAOH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC942FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::GAGKMDGBGFL* a2, ::FHHJMJFKIIH* a3, ::FJFNJCPHFDM* a4, ::CNCELEJMKDC* a5, ::CDEHGGILJOM* a6, ::FABNLDDIMIG* a7, ::AMFNPJFKAOH* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, ::FJFNJCPHFDM*, ::CNCELEJMKDC*, ::CDEHGGILJOM*, ::FABNLDDIMIG*, ::AMFNPJFKAOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_NIBAAIPDBGP = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_NIBAAIPDBGP { static constexpr ::std::uintptr_t rva = 0xC943080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NIBAAIPDBGP"; using Fn = Fn_NIBAAIPDBGP; };
    ::Il2CppObject* NIBAAIPDBGP(::System::UInt32 a1, ::Il2CppObject* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_NIBAAIPDBGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_NIBAAIPDBGP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NIBAAIPDBGP(::System::UInt32 a1, ::Il2CppObject* a2, ::AKMFECNJFBG* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_DHOFLOEPGHH = ::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*);
    struct Hook_DHOFLOEPGHH { static constexpr ::std::uintptr_t rva = 0xC9435E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHOFLOEPGHH"; using Fn = Fn_DHOFLOEPGHH; };
    ::System::Void DHOFLOEPGHH(::EOKPKNLFICD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_DHOFLOEPGHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOKPKNLFICD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_DHOFLOEPGHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGLLPGIBPJG = ::Il2CppObject* (*)(void*, ::System::UInt32, ::AOBDHCFGGBH*, ::AKMFECNJFBG*, const ::MethodInfo*);
    struct Hook_DGLLPGIBPJG { static constexpr ::std::uintptr_t rva = 0xC943BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGLLPGIBPJG"; using Fn = Fn_DGLLPGIBPJG; };
    ::Il2CppObject* DGLLPGIBPJG(::System::UInt32 a1, ::AOBDHCFGGBH* a2, ::AKMFECNJFBG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_DGLLPGIBPJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::AOBDHCFGGBH*, ::AKMFECNJFBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_DGLLPGIBPJG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BODNBKHBGPN = ::POJNGHHJCNC* (*)(void*, ::System::UInt32, ::AOBDHCFGGBH*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::AKMFECNJFBG*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BODNBKHBGPN { static constexpr ::std::uintptr_t rva = 0xC943F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BODNBKHBGPN"; using Fn = Fn_BODNBKHBGPN; };
    ::POJNGHHJCNC* BODNBKHBGPN(::System::UInt32 a1, ::AOBDHCFGGBH* a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::AKMFECNJFBG* a6, ::System::UInt32 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_BODNBKHBGPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POJNGHHJCNC* (*)(void*, ::System::UInt32, ::AOBDHCFGGBH*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::AKMFECNJFBG*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_BODNBKHBGPN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_NBJKJAGNGCA = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_NBJKJAGNGCA { static constexpr ::std::uintptr_t rva = 0xC944760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBJKJAGNGCA"; using Fn = Fn_NBJKJAGNGCA; };
    ::System::Boolean NBJKJAGNGCA(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_NBJKJAGNGCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_NBJKJAGNGCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHCGAIEGIIC = ::Il2CppList<::LDPHPNIPBME*>* (*)(void*, ::IGIEOGBNLAC*, ::AOBDHCFGGBH*, const ::MethodInfo*);
    struct Hook_OHCGAIEGIIC { static constexpr ::std::uintptr_t rva = 0xC9447F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCGAIEGIIC"; using Fn = Fn_OHCGAIEGIIC; };
    ::Il2CppList<::LDPHPNIPBME*>* OHCGAIEGIIC(::IGIEOGBNLAC* a1, ::AOBDHCFGGBH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_OHCGAIEGIIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LDPHPNIPBME*>* (*)(void*, ::IGIEOGBNLAC*, ::AOBDHCFGGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_OHCGAIEGIIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFNNPOOOBBD) == 0x60, "MFNNPOOOBBD size mismatch");
static_assert(offsetof(MFNNPOOOBBD, MJHHLOPFDNK) == 0x10, "MFNNPOOOBBD.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, CEADMKKNLDH) == 0x18, "MFNNPOOOBBD.CEADMKKNLDH offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, GJALMBBNNOF) == 0x20, "MFNNPOOOBBD.GJALMBBNNOF offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, GKPHGLBPCKD) == 0x28, "MFNNPOOOBBD.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, BDLGFMBOOGC) == 0x30, "MFNNPOOOBBD.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, DOBCONNFIBJ) == 0x38, "MFNNPOOOBBD.DOBCONNFIBJ offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, CLDDDDGDMFP) == 0x40, "MFNNPOOOBBD.CLDDDDGDMFP offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, PCGJCDBJIKP) == 0x48, "MFNNPOOOBBD.PCGJCDBJIKP offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, HNBCJEICBFD) == 0x50, "MFNNPOOOBBD.HNBCJEICBFD offset mismatch");
static_assert(offsetof(MFNNPOOOBBD, DGAFKAIOAFO) == 0x58, "MFNNPOOOBBD.DGAFKAIOAFO offset mismatch");
UNITYSDK_DIAG_POP
