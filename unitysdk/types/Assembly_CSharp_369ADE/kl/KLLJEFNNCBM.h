#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLLJEFNNCBM_CTOR_OFFSET UNITYSDK_OFFSET(0xC47C7A0)
#define KLLJEFNNCBM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC47C660)
#define KLLJEFNNCBM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC47C7B0)
#define KLLJEFNNCBM_PIALNCOIPKG_OFFSET UNITYSDK_OFFSET(0xC47C800)
#define KLLJEFNNCBM_LCJJKAKOPCC_OFFSET UNITYSDK_OFFSET(0xC47CA90)
#define KLLJEFNNCBM_GBPCICHOBNO_OFFSET UNITYSDK_OFFSET(0xC47CB20)
#define KLLJEFNNCBM_HDIIEAELOPP_OFFSET UNITYSDK_OFFSET(0xC47CBA0)
#define KLLJEFNNCBM_GET_STYLEVIEWDATA_OFFSET UNITYSDK_OFFSET(0xC47D0B0)
#define KLLJEFNNCBM_SET_STYLEVIEWDATA_OFFSET UNITYSDK_OFFSET(0xC47D0C0)
#define KLLJEFNNCBM_GET_ITEMDATAS_OFFSET UNITYSDK_OFFSET(0xC47D0D0)
#define KLLJEFNNCBM_SET_ITEMDATAS_OFFSET UNITYSDK_OFFSET(0xC47D0E0)

namespace offsets {
struct KLLJEFNNCBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75444u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemDatas_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StyleViewData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC47C7A0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC47C660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC47C7B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PIALNCOIPKG = 0xC47C800u;
    static constexpr ::std::uintptr_t kRva_LCJJKAKOPCC = 0xC47CA90u;
    static constexpr ::std::uintptr_t kRva_GBPCICHOBNO = 0xC47CB20u;
    static constexpr ::std::uintptr_t kRva_HDIIEAELOPP = 0xC47CBA0u;
    static constexpr ::std::uintptr_t kRva_get_StyleViewData = 0xC47D0B0u;
    static constexpr ::std::uintptr_t kRva_set_StyleViewData = 0xC47D0C0u;
    static constexpr ::std::uintptr_t kRva_get_ItemDatas = 0xC47D0D0u;
    static constexpr ::std::uintptr_t kRva_set_ItemDatas = 0xC47D0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLLJEFNNCBM_TypeDefinitionIndex = 75444u;
#pragma pack(push, 1)
class KLLJEFNNCBM : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::KLLJEFNNCBM__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass5_0 = ::KLLJEFNNCBM__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::GEDMHFPPBHN*>* m_ItemDatas_k_u_BackingField; // 0x10
    ::FBEONBAOLAA* m_StyleViewData_k_u_BackingField; // 0x18
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC47C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KLLJEFNNCBM* (*)(::CAOEEDDAPIK__EKKMCPGLFAL*, ::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC47C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KLLJEFNNCBM* BPLPBPMEODA(::CAOEEDDAPIK__EKKMCPGLFAL* a1, ::OEENEGJBMCO* a2, ::RPG::GameCore::LevelUIComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLLJEFNNCBM* (*)(::CAOEEDDAPIK__EKKMCPGLFAL*, ::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC47C7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIALNCOIPKG = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_PIALNCOIPKG { static constexpr ::std::uintptr_t rva = 0xC47C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIALNCOIPKG"; using Fn = Fn_PIALNCOIPKG; };
    ::System::Void PIALNCOIPKG(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_PIALNCOIPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_PIALNCOIPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJJKAKOPCC = ::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_LCJJKAKOPCC { static constexpr ::std::uintptr_t rva = 0xC47CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJJKAKOPCC"; using Fn = Fn_LCJJKAKOPCC; };
    ::System::Void LCJJKAKOPCC(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_LCJJKAKOPCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_LCJJKAKOPCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBPCICHOBNO = ::System::Boolean (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*);
    struct Hook_GBPCICHOBNO { static constexpr ::std::uintptr_t rva = 0xC47CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBPCICHOBNO"; using Fn = Fn_GBPCICHOBNO; };
    ::System::Boolean GBPCICHOBNO(::GEDMHFPPBHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_GBPCICHOBNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GEDMHFPPBHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_GBPCICHOBNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDIIEAELOPP = ::Il2CppList<::BANDDFEHONE*>* (*)(void*, ::Il2CppList<::CPNCJIABDNP>*, const ::MethodInfo*);
    struct Hook_HDIIEAELOPP { static constexpr ::std::uintptr_t rva = 0xC47CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIIEAELOPP"; using Fn = Fn_HDIIEAELOPP; };
    ::Il2CppList<::BANDDFEHONE*>* HDIIEAELOPP(::Il2CppList<::CPNCJIABDNP>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_HDIIEAELOPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BANDDFEHONE*>* (*)(void*, ::Il2CppList<::CPNCJIABDNP>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_HDIIEAELOPP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StyleViewData = ::FBEONBAOLAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleViewData { static constexpr ::std::uintptr_t rva = 0xC47D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleViewData"; using Fn = Fn_get_StyleViewData; };
    ::FBEONBAOLAA* get_StyleViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_GET_STYLEVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBEONBAOLAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_GET_STYLEVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleViewData = ::System::Void (*)(void*, ::FBEONBAOLAA*, const ::MethodInfo*);
    struct Hook_set_StyleViewData { static constexpr ::std::uintptr_t rva = 0xC47D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleViewData"; using Fn = Fn_set_StyleViewData; };
    ::System::Void set_StyleViewData(::FBEONBAOLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_SET_STYLEVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBEONBAOLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_SET_STYLEVIEWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemDatas = ::Il2CppList<::GEDMHFPPBHN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDatas { static constexpr ::std::uintptr_t rva = 0xC47D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemDatas"; using Fn = Fn_get_ItemDatas; };
    ::Il2CppList<::GEDMHFPPBHN*>* get_ItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_GET_ITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GEDMHFPPBHN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_GET_ITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemDatas = ::System::Void (*)(void*, ::Il2CppList<::GEDMHFPPBHN*>*, const ::MethodInfo*);
    struct Hook_set_ItemDatas { static constexpr ::std::uintptr_t rva = 0xC47D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemDatas"; using Fn = Fn_set_ItemDatas; };
    ::System::Void set_ItemDatas(::Il2CppList<::GEDMHFPPBHN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLLJEFNNCBM_SET_ITEMDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GEDMHFPPBHN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLLJEFNNCBM_SET_ITEMDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLLJEFNNCBM) == 0x28, "KLLJEFNNCBM size mismatch");
static_assert(offsetof(KLLJEFNNCBM, m_ItemDatas_k_u_BackingField) == 0x10, "KLLJEFNNCBM.m_ItemDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(KLLJEFNNCBM, m_StyleViewData_k_u_BackingField) == 0x18, "KLLJEFNNCBM.m_StyleViewData_k_u_BackingField offset mismatch");
static_assert(offsetof(KLLJEFNNCBM, PKIGHMIMJLF) == 0x20, "KLLJEFNNCBM.PKIGHMIMJLF offset mismatch");
UNITYSDK_DIAG_POP
