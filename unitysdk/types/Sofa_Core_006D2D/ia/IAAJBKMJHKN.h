#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAAJBKMJHKN_CTOR_OFFSET UNITYSDK_OFFSET(0x20E0BFE0)
#define IAAJBKMJHKN_GET_CUENAME_OFFSET UNITYSDK_OFFSET(0x20E0C0A0)
#define IAAJBKMJHKN_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x20DFE370)

namespace offsets {
struct IAAJBKMJHKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46017u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMDDFDJAHCG = 0x10u;
    static constexpr ::std::size_t kField_DJPHBKDBKJH = 0x18u;
    static constexpr ::std::size_t kField_m_CueName_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E0BFE0u;
    static constexpr ::std::uintptr_t kRva_get_CueName = 0x20E0C0A0u;
    static constexpr int kSlot_get_CueName = 4;
    static constexpr ::std::uintptr_t kRva_LKKPFILCEAO = 0x20DFE370u;
    static constexpr int kSlot_LKKPFILCEAO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAAJBKMJHKN_TypeDefinitionIndex = 46017u;
#pragma pack(push, 1)
class IAAJBKMJHKN : public ::Il2CppObject {
public:
    ::MFDEMNGBMIH* AMDDFDJAHCG; // 0x10
    ::Il2CppObject* DJPHBKDBKJH; // 0x18
    ::System::String* m_CueName_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::MFDEMNGBMIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E0BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppObject* a2, ::MFDEMNGBMIH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAAJBKMJHKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, ::MFDEMNGBMIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAAJBKMJHKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CueName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CueName { static constexpr ::std::uintptr_t rva = 0x20E0C0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CueName"; using Fn = Fn_get_CueName; };
    ::System::String* get_CueName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAAJBKMJHKN_GET_CUENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAAJBKMJHKN_GET_CUENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CueName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LKKPFILCEAO = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_LKKPFILCEAO { static constexpr ::std::uintptr_t rva = 0x20DFE370u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LKKPFILCEAO"; using Fn = Fn_LKKPFILCEAO; };
    ::DEIPGFGBEMG* LKKPFILCEAO(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAAJBKMJHKN_LKKPFILCEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAAJBKMJHKN_LKKPFILCEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_LKKPFILCEAO(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAAJBKMJHKN) == 0x28, "IAAJBKMJHKN size mismatch");
static_assert(offsetof(IAAJBKMJHKN, AMDDFDJAHCG) == 0x10, "IAAJBKMJHKN.AMDDFDJAHCG offset mismatch");
static_assert(offsetof(IAAJBKMJHKN, DJPHBKDBKJH) == 0x18, "IAAJBKMJHKN.DJPHBKDBKJH offset mismatch");
static_assert(offsetof(IAAJBKMJHKN, m_CueName_k_u_BackingField) == 0x20, "IAAJBKMJHKN.m_CueName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
