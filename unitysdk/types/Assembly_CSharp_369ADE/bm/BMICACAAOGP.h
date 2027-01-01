#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define BMICACAAOGP_CTOR_OFFSET UNITYSDK_OFFSET(0xCE16CF0)
#define BMICACAAOGP_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE16660)
#define BMICACAAOGP_ILDIGJIFAPH_OFFSET UNITYSDK_OFFSET(0xCE166E0)
#define BMICACAAOGP_GHCMEGLIPNO_OFFSET UNITYSDK_OFFSET(0xCE167C0)
#define BMICACAAOGP_CNLPPGFKLKI_OFFSET UNITYSDK_OFFSET(0xCE16850)
#define BMICACAAOGP_CNLPPGFKLKI_OFFSET_2 UNITYSDK_OFFSET(0xCE168B0)
#define BMICACAAOGP_ODDAIEHPBOD_OFFSET UNITYSDK_OFFSET(0xCE16A20)
#define BMICACAAOGP_LBMDAFKDOPE_OFFSET UNITYSDK_OFFSET(0xCE16C20)
#define BMICACAAOGP_CEFPFNBOAPL_OFFSET UNITYSDK_OFFSET(0xCE16CB0)
#define BMICACAAOGP_BBPIKJNEOGM_OFFSET UNITYSDK_OFFSET(0xCE16CC0)
#define BMICACAAOGP_DLHJPEEGBJA_OFFSET UNITYSDK_OFFSET(0xCE16CD0)
#define BMICACAAOGP_EIBHEGPNEDG_OFFSET UNITYSDK_OFFSET(0xCE16CE0)

namespace offsets {
struct BMICACAAOGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56519u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_IIMKAHKCJOM = 0x18u;
    static constexpr ::std::size_t kField_DOOFPPEAAEL = 0x20u;
    static constexpr ::std::size_t kField_GOOAMHHLHPJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE16CF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCE16660u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_ILDIGJIFAPH = 0xCE166E0u;
    static constexpr ::std::uintptr_t kRva_GHCMEGLIPNO = 0xCE167C0u;
    static constexpr ::std::uintptr_t kRva_CNLPPGFKLKI = 0xCE16850u;
    static constexpr ::std::uintptr_t kRva_CNLPPGFKLKI_2 = 0xCE168B0u;
    static constexpr ::std::uintptr_t kRva_ODDAIEHPBOD = 0xCE16A20u;
    static constexpr ::std::uintptr_t kRva_LBMDAFKDOPE = 0xCE16C20u;
    static constexpr ::std::uintptr_t kRva_CEFPFNBOAPL = 0xCE16CB0u;
    static constexpr ::std::uintptr_t kRva_BBPIKJNEOGM = 0xCE16CC0u;
    static constexpr ::std::uintptr_t kRva_DLHJPEEGBJA = 0xCE16CD0u;
    static constexpr ::std::uintptr_t kRva_EIBHEGPNEDG = 0xCE16CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMICACAAOGP_TypeDefinitionIndex = 56519u;
#pragma pack(push, 1)
class BMICACAAOGP : public ::Il2CppObject {
public:
    ::OLAPJIKMNMH* CFKHNPGEAJA; // 0x10
    ::AEOFHCMJECG* IIMKAHKCJOM; // 0x18
    ::Il2CppList<::MECKFDKPELE*>* DOOFPPEAAEL; // 0x20
    ::RPG::GameCore::IVec2 GOOAMHHLHPJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE16CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCE16660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILDIGJIFAPH = ::System::Void (*)(void*, ::MECKFDKPELE*, const ::MethodInfo*);
    struct Hook_ILDIGJIFAPH { static constexpr ::std::uintptr_t rva = 0xCE166E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDIGJIFAPH"; using Fn = Fn_ILDIGJIFAPH; };
    ::System::Void ILDIGJIFAPH(::MECKFDKPELE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_ILDIGJIFAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MECKFDKPELE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_ILDIGJIFAPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHCMEGLIPNO = ::System::Void (*)(void*, ::MECKFDKPELE*, const ::MethodInfo*);
    struct Hook_GHCMEGLIPNO { static constexpr ::std::uintptr_t rva = 0xCE167C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHCMEGLIPNO"; using Fn = Fn_GHCMEGLIPNO; };
    ::System::Void GHCMEGLIPNO(::MECKFDKPELE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_GHCMEGLIPNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MECKFDKPELE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_GHCMEGLIPNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNLPPGFKLKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CNLPPGFKLKI { static constexpr ::std::uintptr_t rva = 0xCE16850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLPPGFKLKI"; using Fn = Fn_CNLPPGFKLKI; };
    ::System::Boolean CNLPPGFKLKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_CNLPPGFKLKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_CNLPPGFKLKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLPPGFKLKI_2 = ::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*);
    struct Hook_CNLPPGFKLKI_2 { static constexpr ::std::uintptr_t rva = 0xCE168B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLPPGFKLKI"; using Fn = Fn_CNLPPGFKLKI_2; };
    ::System::Boolean CNLPPGFKLKI_2(::OLAPJIKMNMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_CNLPPGFKLKI_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_CNLPPGFKLKI_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODDAIEHPBOD = ::System::Boolean (*)(void*, ::OLAPJIKMNMH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ODDAIEHPBOD { static constexpr ::std::uintptr_t rva = 0xCE16A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODDAIEHPBOD"; using Fn = Fn_ODDAIEHPBOD; };
    ::System::Boolean ODDAIEHPBOD(::OLAPJIKMNMH* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_ODDAIEHPBOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OLAPJIKMNMH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_ODDAIEHPBOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBMDAFKDOPE = ::System::Void (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*);
    struct Hook_LBMDAFKDOPE { static constexpr ::std::uintptr_t rva = 0xCE16C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMDAFKDOPE"; using Fn = Fn_LBMDAFKDOPE; };
    ::System::Void LBMDAFKDOPE(::OLAPJIKMNMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_LBMDAFKDOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_LBMDAFKDOPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEFPFNBOAPL = ::OLAPJIKMNMH* (*)(void*, const ::MethodInfo*);
    struct Hook_CEFPFNBOAPL { static constexpr ::std::uintptr_t rva = 0xCE16CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFPFNBOAPL"; using Fn = Fn_CEFPFNBOAPL; };
    ::OLAPJIKMNMH* CEFPFNBOAPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_CEFPFNBOAPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLAPJIKMNMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_CEFPFNBOAPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBPIKJNEOGM = ::AEOFHCMJECG* (*)(void*, const ::MethodInfo*);
    struct Hook_BBPIKJNEOGM { static constexpr ::std::uintptr_t rva = 0xCE16CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBPIKJNEOGM"; using Fn = Fn_BBPIKJNEOGM; };
    ::AEOFHCMJECG* BBPIKJNEOGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_BBPIKJNEOGM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEOFHCMJECG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_BBPIKJNEOGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLHJPEEGBJA = ::System::Void (*)(void*, ::AEOFHCMJECG*, const ::MethodInfo*);
    struct Hook_DLHJPEEGBJA { static constexpr ::std::uintptr_t rva = 0xCE16CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHJPEEGBJA"; using Fn = Fn_DLHJPEEGBJA; };
    ::System::Void DLHJPEEGBJA(::AEOFHCMJECG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_DLHJPEEGBJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AEOFHCMJECG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_DLHJPEEGBJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIBHEGPNEDG = ::Il2CppList<::MECKFDKPELE*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EIBHEGPNEDG { static constexpr ::std::uintptr_t rva = 0xCE16CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIBHEGPNEDG"; using Fn = Fn_EIBHEGPNEDG; };
    ::Il2CppList<::MECKFDKPELE*>* EIBHEGPNEDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMICACAAOGP_EIBHEGPNEDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MECKFDKPELE*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMICACAAOGP_EIBHEGPNEDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMICACAAOGP) == 0x30, "BMICACAAOGP size mismatch");
static_assert(offsetof(BMICACAAOGP, CFKHNPGEAJA) == 0x10, "BMICACAAOGP.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(BMICACAAOGP, IIMKAHKCJOM) == 0x18, "BMICACAAOGP.IIMKAHKCJOM offset mismatch");
static_assert(offsetof(BMICACAAOGP, DOOFPPEAAEL) == 0x20, "BMICACAAOGP.DOOFPPEAAEL offset mismatch");
static_assert(offsetof(BMICACAAOGP, GOOAMHHLHPJ) == 0x28, "BMICACAAOGP.GOOAMHHLHPJ offset mismatch");
UNITYSDK_DIAG_POP
