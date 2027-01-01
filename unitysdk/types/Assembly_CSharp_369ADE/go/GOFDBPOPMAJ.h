#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOFDBPOPMAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x175D4720)
#define GOFDBPOPMAJ_KAFOKMAEJGD_OFFSET UNITYSDK_OFFSET(0x175D4740)
#define GOFDBPOPMAJ_MOAFGAJHCLE_OFFSET UNITYSDK_OFFSET(0x175D4C50)
#define GOFDBPOPMAJ_KNNALBFIBEA_OFFSET UNITYSDK_OFFSET(0x175D4E70)
#define GOFDBPOPMAJ_GJDFDKKAJGN_OFFSET UNITYSDK_OFFSET(0x175D4AA0)
#define GOFDBPOPMAJ_HADDNGBGHGG_OFFSET UNITYSDK_OFFSET(0x175D4F00)

namespace offsets {
struct GOFDBPOPMAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66516u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANIMKAHNPKG = 0x10u;
    static constexpr ::std::size_t kField_JMLGBIGGHJM = 0x18u;
    static constexpr ::std::size_t kField_JIHBGMMGJCE = 0x20u;
    static constexpr ::std::size_t kField_BCLOAGOJAMP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D4720u;
    static constexpr ::std::uintptr_t kRva_KAFOKMAEJGD = 0x175D4740u;
    static constexpr int kSlot_KAFOKMAEJGD = 4;
    static constexpr ::std::uintptr_t kRva_MOAFGAJHCLE = 0x175D4C50u;
    static constexpr ::std::uintptr_t kRva_KNNALBFIBEA = 0x175D4E70u;
    static constexpr ::std::uintptr_t kRva_GJDFDKKAJGN = 0x175D4AA0u;
    static constexpr ::std::uintptr_t kRva_HADDNGBGHGG = 0x175D4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOFDBPOPMAJ_TypeDefinitionIndex = 66516u;
#pragma pack(push, 1)
class GOFDBPOPMAJ : public ::Il2CppObject {
public:
    ::KOFJPKOBFEO* ANIMKAHNPKG; // 0x10
    ::OCGCEFDKIEA* JMLGBIGGHJM; // 0x18
    ::BAIBJGAMDAI* JIHBGMMGJCE; // 0x20
    ::DLCOGLMFDPI* BCLOAGOJAMP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BAIBJGAMDAI*, ::OCGCEFDKIEA*, ::DLCOGLMFDPI*, ::KOFJPKOBFEO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D4720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BAIBJGAMDAI* a1, ::OCGCEFDKIEA* a2, ::DLCOGLMFDPI* a3, ::KOFJPKOBFEO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAIBJGAMDAI*, ::OCGCEFDKIEA*, ::DLCOGLMFDPI*, ::KOFJPKOBFEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KAFOKMAEJGD = ::System::Void (*)(void*, ::LMHBFGADIMD*, const ::MethodInfo*);
    struct Hook_KAFOKMAEJGD { static constexpr ::std::uintptr_t rva = 0x175D4740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KAFOKMAEJGD"; using Fn = Fn_KAFOKMAEJGD; };
    ::System::Void KAFOKMAEJGD(::LMHBFGADIMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_KAFOKMAEJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMHBFGADIMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_KAFOKMAEJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAFOKMAEJGD(::LMHBFGADIMD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MOAFGAJHCLE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MOAFGAJHCLE { static constexpr ::std::uintptr_t rva = 0x175D4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOAFGAJHCLE"; using Fn = Fn_MOAFGAJHCLE; };
    ::System::Void MOAFGAJHCLE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_MOAFGAJHCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_MOAFGAJHCLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNNALBFIBEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KNNALBFIBEA { static constexpr ::std::uintptr_t rva = 0x175D4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNNALBFIBEA"; using Fn = Fn_KNNALBFIBEA; };
    ::System::Boolean KNNALBFIBEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_KNNALBFIBEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_KNNALBFIBEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GJDFDKKAJGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GJDFDKKAJGN { static constexpr ::std::uintptr_t rva = 0x175D4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJDFDKKAJGN"; using Fn = Fn_GJDFDKKAJGN; };
    ::System::Void GJDFDKKAJGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_GJDFDKKAJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_GJDFDKKAJGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADDNGBGHGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADDNGBGHGG { static constexpr ::std::uintptr_t rva = 0x175D4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADDNGBGHGG"; using Fn = Fn_HADDNGBGHGG; };
    ::System::Void HADDNGBGHGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOFDBPOPMAJ_HADDNGBGHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOFDBPOPMAJ_HADDNGBGHGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOFDBPOPMAJ) == 0x30, "GOFDBPOPMAJ size mismatch");
static_assert(offsetof(GOFDBPOPMAJ, ANIMKAHNPKG) == 0x10, "GOFDBPOPMAJ.ANIMKAHNPKG offset mismatch");
static_assert(offsetof(GOFDBPOPMAJ, JMLGBIGGHJM) == 0x18, "GOFDBPOPMAJ.JMLGBIGGHJM offset mismatch");
static_assert(offsetof(GOFDBPOPMAJ, JIHBGMMGJCE) == 0x20, "GOFDBPOPMAJ.JIHBGMMGJCE offset mismatch");
static_assert(offsetof(GOFDBPOPMAJ, BCLOAGOJAMP) == 0x28, "GOFDBPOPMAJ.BCLOAGOJAMP offset mismatch");
UNITYSDK_DIAG_POP
