#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LHLJIHEKIOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B2D30)
#define LHLJIHEKIOH_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xC6B19C0)
#define LHLJIHEKIOH_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xC6B1AC0)
#define LHLJIHEKIOH_FMKBOIJHAGA_OFFSET UNITYSDK_OFFSET(0xC6B1D70)
#define LHLJIHEKIOH_FMKBOIJHAGA_OFFSET_2 UNITYSDK_OFFSET(0xC6B1DD0)
#define LHLJIHEKIOH_PHJFCOIGMLM_OFFSET_3 UNITYSDK_OFFSET(0xC6B1E30)
#define LHLJIHEKIOH_FKAGINFBGMN_OFFSET UNITYSDK_OFFSET(0xC6B2140)
#define LHLJIHEKIOH_FKAGINFBGMN_OFFSET_2 UNITYSDK_OFFSET(0xC6B2330)
#define LHLJIHEKIOH_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xC6B27E0)
#define LHLJIHEKIOH_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xC6B2C20)
#define LHLJIHEKIOH_MFKLNHDCIJO_OFFSET UNITYSDK_OFFSET(0xC6B2840)
#define LHLJIHEKIOH_OJJOLGFELEM_OFFSET UNITYSDK_OFFSET(0xC6B2C90)
#define LHLJIHEKIOH_EJJDACFKIMH_OFFSET UNITYSDK_OFFSET(0xC6B2D10)
#define LHLJIHEKIOH_NDAKFHEBOEG_OFFSET UNITYSDK_OFFSET(0xC6B2D20)

namespace offsets {
struct LHLJIHEKIOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x10u;
    static constexpr ::std::size_t kField_ACFOHECOIBL = 0x18u;
    static constexpr ::std::size_t kField_EMODOHCJFCD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B2D30u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xC6B19C0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xC6B1AC0u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_FMKBOIJHAGA = 0xC6B1D70u;
    static constexpr ::std::uintptr_t kRva_FMKBOIJHAGA_2 = 0xC6B1DD0u;
    static constexpr ::std::uintptr_t kRva_PHJFCOIGMLM_3 = 0xC6B1E30u;
    static constexpr ::std::uintptr_t kRva_FKAGINFBGMN = 0xC6B2140u;
    static constexpr ::std::uintptr_t kRva_FKAGINFBGMN_2 = 0xC6B2330u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xC6B27E0u;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xC6B2C20u;
    static constexpr int kSlot_KCKGCEBBCIE = 6;
    static constexpr ::std::uintptr_t kRva_MFKLNHDCIJO = 0xC6B2840u;
    static constexpr ::std::uintptr_t kRva_OJJOLGFELEM = 0xC6B2C90u;
    static constexpr ::std::uintptr_t kRva_EJJDACFKIMH = 0xC6B2D10u;
    static constexpr ::std::uintptr_t kRva_NDAKFHEBOEG = 0xC6B2D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHLJIHEKIOH_TypeDefinitionIndex = 56404u;
#pragma pack(push, 1)
class LHLJIHEKIOH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x10
    ::Il2CppList<::LIOFFJGPEOK*>* ACFOHECOIBL; // 0x18
    ::System::Boolean EMODOHCJFCD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xC6B19C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xC6B1AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FMKBOIJHAGA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FMKBOIJHAGA { static constexpr ::std::uintptr_t rva = 0xC6B1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKBOIJHAGA"; using Fn = Fn_FMKBOIJHAGA; };
    ::System::Boolean FMKBOIJHAGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_FMKBOIJHAGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_FMKBOIJHAGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FMKBOIJHAGA_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMKBOIJHAGA_2 { static constexpr ::std::uintptr_t rva = 0xC6B1DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMKBOIJHAGA"; using Fn = Fn_FMKBOIJHAGA_2; };
    ::System::Boolean FMKBOIJHAGA_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_FMKBOIJHAGA_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_FMKBOIJHAGA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHJFCOIGMLM_3 = ::LIOFFJGPEOK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PHJFCOIGMLM_3 { static constexpr ::std::uintptr_t rva = 0xC6B1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJFCOIGMLM"; using Fn = Fn_PHJFCOIGMLM_3; };
    ::LIOFFJGPEOK* PHJFCOIGMLM_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_PHJFCOIGMLM_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIOFFJGPEOK* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_PHJFCOIGMLM_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKAGINFBGMN = ::System::Void (*)(void*, ::LIOFFJGPEOK*, const ::MethodInfo*);
    struct Hook_FKAGINFBGMN { static constexpr ::std::uintptr_t rva = 0xC6B2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAGINFBGMN"; using Fn = Fn_FKAGINFBGMN; };
    ::System::Void FKAGINFBGMN(::LIOFFJGPEOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_FKAGINFBGMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LIOFFJGPEOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_FKAGINFBGMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKAGINFBGMN_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FKAGINFBGMN_2 { static constexpr ::std::uintptr_t rva = 0xC6B2330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKAGINFBGMN"; using Fn = Fn_FKAGINFBGMN_2; };
    ::System::Void FKAGINFBGMN_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_FKAGINFBGMN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_FKAGINFBGMN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xC6B27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xC6B2C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MFKLNHDCIJO = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MFKLNHDCIJO { static constexpr ::std::uintptr_t rva = 0xC6B2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFKLNHDCIJO"; using Fn = Fn_MFKLNHDCIJO; };
    ::System::Void MFKLNHDCIJO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_MFKLNHDCIJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_MFKLNHDCIJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJJOLGFELEM = ::LIOFFJGPEOK* (*)(void*, const ::MethodInfo*);
    struct Hook_OJJOLGFELEM { static constexpr ::std::uintptr_t rva = 0xC6B2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJJOLGFELEM"; using Fn = Fn_OJJOLGFELEM; };
    ::LIOFFJGPEOK* OJJOLGFELEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_OJJOLGFELEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIOFFJGPEOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_OJJOLGFELEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJJDACFKIMH = ::Il2CppList<::LIOFFJGPEOK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_EJJDACFKIMH { static constexpr ::std::uintptr_t rva = 0xC6B2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJJDACFKIMH"; using Fn = Fn_EJJDACFKIMH; };
    ::Il2CppList<::LIOFFJGPEOK*>* EJJDACFKIMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_EJJDACFKIMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LIOFFJGPEOK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_EJJDACFKIMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDAKFHEBOEG = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_NDAKFHEBOEG { static constexpr ::std::uintptr_t rva = 0xC6B2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDAKFHEBOEG"; using Fn = Fn_NDAKFHEBOEG; };
    ::RPG::GameCore::GameWorld* NDAKFHEBOEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHLJIHEKIOH_NDAKFHEBOEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHLJIHEKIOH_NDAKFHEBOEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHLJIHEKIOH) == 0x28, "LHLJIHEKIOH size mismatch");
static_assert(offsetof(LHLJIHEKIOH, IMMBMILPPFB) == 0x10, "LHLJIHEKIOH.IMMBMILPPFB offset mismatch");
static_assert(offsetof(LHLJIHEKIOH, ACFOHECOIBL) == 0x18, "LHLJIHEKIOH.ACFOHECOIBL offset mismatch");
static_assert(offsetof(LHLJIHEKIOH, EMODOHCJFCD) == 0x20, "LHLJIHEKIOH.EMODOHCJFCD offset mismatch");
UNITYSDK_DIAG_POP
