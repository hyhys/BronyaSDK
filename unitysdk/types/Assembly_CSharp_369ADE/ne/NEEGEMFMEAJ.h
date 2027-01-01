#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEEGEMFMEAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD6D90)
#define NEEGEMFMEAJ_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xCBD6C70)
#define NEEGEMFMEAJ_GET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xCBD6D10)
#define NEEGEMFMEAJ_SET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xCBD6D20)
#define NEEGEMFMEAJ_GET_FATERINCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D30)
#define NEEGEMFMEAJ_SET_FATERINCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D40)
#define NEEGEMFMEAJ_GET_SKINCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D50)
#define NEEGEMFMEAJ_SET_SKINCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D60)
#define NEEGEMFMEAJ_GET_OUTFITCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D70)
#define NEEGEMFMEAJ_SET_OUTFITCOMPONENTSTEP_OFFSET UNITYSDK_OFFSET(0xCBD6D80)

namespace offsets {
struct NEEGEMFMEAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85922u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FateRinComponentStep_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkinComponentStep_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OutfitComponentStep_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BaseConfigurator_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD6D90u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xCBD6C70u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
    static constexpr ::std::uintptr_t kRva_get_BaseConfigurator = 0xCBD6D10u;
    static constexpr ::std::uintptr_t kRva_set_BaseConfigurator = 0xCBD6D20u;
    static constexpr ::std::uintptr_t kRva_get_FateRinComponentStep = 0xCBD6D30u;
    static constexpr ::std::uintptr_t kRva_set_FateRinComponentStep = 0xCBD6D40u;
    static constexpr ::std::uintptr_t kRva_get_SkinComponentStep = 0xCBD6D50u;
    static constexpr ::std::uintptr_t kRva_set_SkinComponentStep = 0xCBD6D60u;
    static constexpr ::std::uintptr_t kRva_get_OutfitComponentStep = 0xCBD6D70u;
    static constexpr ::std::uintptr_t kRva_set_OutfitComponentStep = 0xCBD6D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEEGEMFMEAJ_TypeDefinitionIndex = 85922u;
#pragma pack(push, 1)
class NEEGEMFMEAJ : public ::Il2CppObject {
public:
    ::GEGDGJHCPEK* m_FateRinComponentStep_k_u_BackingField; // 0x10
    ::EIIFPLIFJAI* m_SkinComponentStep_k_u_BackingField; // 0x18
    ::KIKLIMIBGNE* m_OutfitComponentStep_k_u_BackingField; // 0x20
    ::KFDKOGMNCEL* m_BaseConfigurator_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xCBD6C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_BaseConfigurator = ::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xCBD6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseConfigurator"; using Fn = Fn_get_BaseConfigurator; };
    ::KFDKOGMNCEL* get_BaseConfigurator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_GET_BASECONFIGURATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_GET_BASECONFIGURATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseConfigurator = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook_set_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xCBD6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfigurator"; using Fn = Fn_set_BaseConfigurator; };
    ::System::Void set_BaseConfigurator(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_SET_BASECONFIGURATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_SET_BASECONFIGURATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FateRinComponentStep = ::GEGDGJHCPEK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FateRinComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FateRinComponentStep"; using Fn = Fn_get_FateRinComponentStep; };
    ::GEGDGJHCPEK* get_FateRinComponentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_GET_FATERINCOMPONENTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEGDGJHCPEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_GET_FATERINCOMPONENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FateRinComponentStep = ::System::Void (*)(void*, ::GEGDGJHCPEK*, const ::MethodInfo*);
    struct Hook_set_FateRinComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FateRinComponentStep"; using Fn = Fn_set_FateRinComponentStep; };
    ::System::Void set_FateRinComponentStep(::GEGDGJHCPEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_SET_FATERINCOMPONENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGDGJHCPEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_SET_FATERINCOMPONENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinComponentStep = ::EIIFPLIFJAI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinComponentStep"; using Fn = Fn_get_SkinComponentStep; };
    ::EIIFPLIFJAI* get_SkinComponentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_GET_SKINCOMPONENTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIIFPLIFJAI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_GET_SKINCOMPONENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinComponentStep = ::System::Void (*)(void*, ::EIIFPLIFJAI*, const ::MethodInfo*);
    struct Hook_set_SkinComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinComponentStep"; using Fn = Fn_set_SkinComponentStep; };
    ::System::Void set_SkinComponentStep(::EIIFPLIFJAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_SET_SKINCOMPONENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIIFPLIFJAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_SET_SKINCOMPONENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OutfitComponentStep = ::KIKLIMIBGNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutfitComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutfitComponentStep"; using Fn = Fn_get_OutfitComponentStep; };
    ::KIKLIMIBGNE* get_OutfitComponentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_GET_OUTFITCOMPONENTSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIKLIMIBGNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_GET_OUTFITCOMPONENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OutfitComponentStep = ::System::Void (*)(void*, ::KIKLIMIBGNE*, const ::MethodInfo*);
    struct Hook_set_OutfitComponentStep { static constexpr ::std::uintptr_t rva = 0xCBD6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OutfitComponentStep"; using Fn = Fn_set_OutfitComponentStep; };
    ::System::Void set_OutfitComponentStep(::KIKLIMIBGNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEEGEMFMEAJ_SET_OUTFITCOMPONENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIKLIMIBGNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEEGEMFMEAJ_SET_OUTFITCOMPONENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEEGEMFMEAJ) == 0x30, "NEEGEMFMEAJ size mismatch");
static_assert(offsetof(NEEGEMFMEAJ, m_FateRinComponentStep_k_u_BackingField) == 0x10, "NEEGEMFMEAJ.m_FateRinComponentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(NEEGEMFMEAJ, m_SkinComponentStep_k_u_BackingField) == 0x18, "NEEGEMFMEAJ.m_SkinComponentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(NEEGEMFMEAJ, m_OutfitComponentStep_k_u_BackingField) == 0x20, "NEEGEMFMEAJ.m_OutfitComponentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(NEEGEMFMEAJ, m_BaseConfigurator_k_u_BackingField) == 0x28, "NEEGEMFMEAJ.m_BaseConfigurator_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
