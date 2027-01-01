#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IMCIDFGOHPH_CTOR_OFFSET UNITYSDK_OFFSET(0xBE83080)
#define IMCIDFGOHPH_GET_STATECTRL_OFFSET UNITYSDK_OFFSET(0xBE83140)
#define IMCIDFGOHPH_GET_STATESELECTOR_OFFSET UNITYSDK_OFFSET(0xBE83150)
#define IMCIDFGOHPH_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xBE83160)

namespace offsets {
struct IMCIDFGOHPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51666u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateCtrl_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StateSelector_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE83080u;
    static constexpr ::std::uintptr_t kRva_get_StateCtrl = 0xBE83140u;
    static constexpr ::std::uintptr_t kRva_get_StateSelector = 0xBE83150u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xBE83160u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMCIDFGOHPH_TypeDefinitionIndex = 51666u;
#pragma pack(push, 1)
class IMCIDFGOHPH : public ::Il2CppObject {
public:
    ::RPG::Client::UIStateCtrl* m_StateCtrl_k_u_BackingField; // 0x10
    ::Il2CppObject* m_StateSelector_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE83080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIStateCtrl* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCIDFGOHPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCIDFGOHPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StateCtrl = ::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateCtrl { static constexpr ::std::uintptr_t rva = 0xBE83140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateCtrl"; using Fn = Fn_get_StateCtrl; };
    ::RPG::Client::UIStateCtrl* get_StateCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCIDFGOHPH_GET_STATECTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCIDFGOHPH_GET_STATECTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateSelector = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateSelector { static constexpr ::std::uintptr_t rva = 0xBE83150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateSelector"; using Fn = Fn_get_StateSelector; };
    ::Il2CppObject* get_StateSelector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCIDFGOHPH_GET_STATESELECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCIDFGOHPH_GET_STATESELECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xBE83160u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMCIDFGOHPH_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMCIDFGOHPH_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMCIDFGOHPH) == 0x20, "IMCIDFGOHPH size mismatch");
static_assert(offsetof(IMCIDFGOHPH, m_StateCtrl_k_u_BackingField) == 0x10, "IMCIDFGOHPH.m_StateCtrl_k_u_BackingField offset mismatch");
static_assert(offsetof(IMCIDFGOHPH, m_StateSelector_k_u_BackingField) == 0x18, "IMCIDFGOHPH.m_StateSelector_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
