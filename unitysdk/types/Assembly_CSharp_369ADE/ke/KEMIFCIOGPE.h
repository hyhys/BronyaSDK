#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEMIFCIOGPE_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F6260)
#define KEMIFCIOGPE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F6170)
#define KEMIFCIOGPE_HDIIEAELOPP_OFFSET UNITYSDK_OFFSET(0xC2F6270)
#define KEMIFCIOGPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2F64C0)
#define KEMIFCIOGPE_GET_STYLEVIEWDATA_OFFSET UNITYSDK_OFFSET(0xC2F6510)
#define KEMIFCIOGPE_SET_STYLEVIEWDATA_OFFSET UNITYSDK_OFFSET(0xC2F6520)

namespace offsets {
struct KEMIFCIOGPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75450u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StyleViewData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EEFKMKMOGEB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2F6260u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2F6170u;
    static constexpr ::std::uintptr_t kRva_HDIIEAELOPP = 0xC2F6270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2F64C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_StyleViewData = 0xC2F6510u;
    static constexpr ::std::uintptr_t kRva_set_StyleViewData = 0xC2F6520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEMIFCIOGPE_TypeDefinitionIndex = 75450u;
#pragma pack(push, 1)
class KEMIFCIOGPE : public ::Il2CppObject {
public:
    ::FBEONBAOLAA* m_StyleViewData_k_u_BackingField; // 0x10
    ::ODCOIGDOFGH* EEFKMKMOGEB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2F6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KEMIFCIOGPE* (*)(::ODCOIGDOFGH*, ::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2F6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KEMIFCIOGPE* BPLPBPMEODA(::ODCOIGDOFGH* a1, ::OEENEGJBMCO* a2, ::RPG::GameCore::LevelUIComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KEMIFCIOGPE* (*)(::ODCOIGDOFGH*, ::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HDIIEAELOPP = ::Il2CppList<::DLCPHCINDJF*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HDIIEAELOPP { static constexpr ::std::uintptr_t rva = 0xC2F6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIIEAELOPP"; using Fn = Fn_HDIIEAELOPP; };
    ::Il2CppList<::DLCPHCINDJF*>* HDIIEAELOPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_HDIIEAELOPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::DLCPHCINDJF*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_HDIIEAELOPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2F64C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StyleViewData = ::FBEONBAOLAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleViewData { static constexpr ::std::uintptr_t rva = 0xC2F6510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleViewData"; using Fn = Fn_get_StyleViewData; };
    ::FBEONBAOLAA* get_StyleViewData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_GET_STYLEVIEWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBEONBAOLAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_GET_STYLEVIEWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StyleViewData = ::System::Void (*)(void*, ::FBEONBAOLAA*, const ::MethodInfo*);
    struct Hook_set_StyleViewData { static constexpr ::std::uintptr_t rva = 0xC2F6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StyleViewData"; using Fn = Fn_set_StyleViewData; };
    ::System::Void set_StyleViewData(::FBEONBAOLAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEMIFCIOGPE_SET_STYLEVIEWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBEONBAOLAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEMIFCIOGPE_SET_STYLEVIEWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEMIFCIOGPE) == 0x20, "KEMIFCIOGPE size mismatch");
static_assert(offsetof(KEMIFCIOGPE, m_StyleViewData_k_u_BackingField) == 0x10, "KEMIFCIOGPE.m_StyleViewData_k_u_BackingField offset mismatch");
static_assert(offsetof(KEMIFCIOGPE, EEFKMKMOGEB) == 0x18, "KEMIFCIOGPE.EEFKMKMOGEB offset mismatch");
UNITYSDK_DIAG_POP
