#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLAMCCBFMKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC147FC0)
#define JLAMCCBFMKK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC1477D0)
#define JLAMCCBFMKK_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xC147BF0)
#define JLAMCCBFMKK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0xC147D80)
#define JLAMCCBFMKK_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC147DC0)
#define JLAMCCBFMKK_BKKFGMPIEMO_OFFSET UNITYSDK_OFFSET(0xC147E00)
#define JLAMCCBFMKK_CEFOMFPOCJN_OFFSET UNITYSDK_OFFSET(0xC147E40)
#define JLAMCCBFMKK_HJJLBAKGKLI_OFFSET UNITYSDK_OFFSET(0xC147E80)
#define JLAMCCBFMKK_MHBEJENLMIG_OFFSET UNITYSDK_OFFSET(0xC147F10)
#define JLAMCCBFMKK_PJIGEGGAHAG_OFFSET UNITYSDK_OFFSET(0xC147AA0)
#define JLAMCCBFMKK_NDAKFHEBOEG_OFFSET UNITYSDK_OFFSET(0xC147FA0)
#define JLAMCCBFMKK_GKDMGAICAPK_OFFSET UNITYSDK_OFFSET(0xC147FB0)

namespace offsets {
struct JLAMCCBFMKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63593u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC147FC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC1477D0u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xC147BF0u;
    static constexpr int kSlot_JKCPLEJCBML = 5;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0xC147D80u;
    static constexpr int kSlot_DAMDMJJKLON = 6;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC147DC0u;
    static constexpr int kSlot_NLBNJGKAMII = 7;
    static constexpr ::std::uintptr_t kRva_BKKFGMPIEMO = 0xC147E00u;
    static constexpr int kSlot_BKKFGMPIEMO = 8;
    static constexpr ::std::uintptr_t kRva_CEFOMFPOCJN = 0xC147E40u;
    static constexpr int kSlot_CEFOMFPOCJN = 9;
    static constexpr ::std::uintptr_t kRva_HJJLBAKGKLI = 0xC147E80u;
    static constexpr ::std::uintptr_t kRva_MHBEJENLMIG = 0xC147F10u;
    static constexpr ::std::uintptr_t kRva_PJIGEGGAHAG = 0xC147AA0u;
    static constexpr ::std::uintptr_t kRva_NDAKFHEBOEG = 0xC147FA0u;
    static constexpr ::std::uintptr_t kRva_GKDMGAICAPK = 0xC147FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLAMCCBFMKK_TypeDefinitionIndex = 63593u;
#pragma pack(push, 1)
class JLAMCCBFMKK : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC147FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC1477D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xC147BF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JKCPLEJCBML() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0xC147D80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC147DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BKKFGMPIEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKKFGMPIEMO { static constexpr ::std::uintptr_t rva = 0xC147E00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "BKKFGMPIEMO"; using Fn = Fn_BKKFGMPIEMO; };
    ::System::Void BKKFGMPIEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_BKKFGMPIEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_BKKFGMPIEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKKFGMPIEMO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CEFOMFPOCJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEFOMFPOCJN { static constexpr ::std::uintptr_t rva = 0xC147E40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CEFOMFPOCJN"; using Fn = Fn_CEFOMFPOCJN; };
    ::System::Void CEFOMFPOCJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_CEFOMFPOCJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_CEFOMFPOCJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CEFOMFPOCJN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_HJJLBAKGKLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJJLBAKGKLI { static constexpr ::std::uintptr_t rva = 0xC147E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJLBAKGKLI"; using Fn = Fn_HJJLBAKGKLI; };
    ::System::Void HJJLBAKGKLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_HJJLBAKGKLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_HJJLBAKGKLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHBEJENLMIG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHBEJENLMIG { static constexpr ::std::uintptr_t rva = 0xC147F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBEJENLMIG"; using Fn = Fn_MHBEJENLMIG; };
    ::System::Void MHBEJENLMIG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_MHBEJENLMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_MHBEJENLMIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJIGEGGAHAG = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_PJIGEGGAHAG { static constexpr ::std::uintptr_t rva = 0xC147AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIGEGGAHAG"; using Fn = Fn_PJIGEGGAHAG; };
    ::System::Void PJIGEGGAHAG(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_PJIGEGGAHAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_PJIGEGGAHAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDAKFHEBOEG = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_NDAKFHEBOEG { static constexpr ::std::uintptr_t rva = 0xC147FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAKFHEBOEG"; using Fn = Fn_NDAKFHEBOEG; };
    ::RPG::GameCore::GameWorld* NDAKFHEBOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_NDAKFHEBOEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_NDAKFHEBOEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GKDMGAICAPK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GKDMGAICAPK { static constexpr ::std::uintptr_t rva = 0xC147FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKDMGAICAPK"; using Fn = Fn_GKDMGAICAPK; };
    ::System::Boolean GKDMGAICAPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLAMCCBFMKK_GKDMGAICAPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLAMCCBFMKK_GKDMGAICAPK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLAMCCBFMKK) == 0x18, "JLAMCCBFMKK size mismatch");
static_assert(offsetof(JLAMCCBFMKK, IMMBMILPPFB) == 0x10, "JLAMCCBFMKK.IMMBMILPPFB offset mismatch");
UNITYSDK_DIAG_POP
