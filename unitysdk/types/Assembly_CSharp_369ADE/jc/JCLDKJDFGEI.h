#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCLDKJDFGEI_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC7B70)
#define JCLDKJDFGEI_GET_POSES_OFFSET UNITYSDK_OFFSET(0xBFC7B80)
#define JCLDKJDFGEI_GET_PAINTCOLORS_OFFSET UNITYSDK_OFFSET(0xBFC7B90)
#define JCLDKJDFGEI_GET_EFFECTCOLORS_OFFSET UNITYSDK_OFFSET(0xBFC7BA0)

namespace offsets {
struct JCLDKJDFGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84906u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectColors_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PaintColors_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Poses_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC7B70u;
    static constexpr ::std::uintptr_t kRva_get_Poses = 0xBFC7B80u;
    static constexpr ::std::uintptr_t kRva_get_PaintColors = 0xBFC7B90u;
    static constexpr ::std::uintptr_t kRva_get_EffectColors = 0xBFC7BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLDKJDFGEI_TypeDefinitionIndex = 84906u;
#pragma pack(push, 1)
class JCLDKJDFGEI : public ::Il2CppObject {
public:
    ::Il2CppObject* m_EffectColors_k_u_BackingField; // 0x10
    ::Il2CppObject* m_PaintColors_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Poses_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLDKJDFGEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLDKJDFGEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Poses = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Poses { static constexpr ::std::uintptr_t rva = 0xBFC7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Poses"; using Fn = Fn_get_Poses; };
    ::Il2CppObject* get_Poses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLDKJDFGEI_GET_POSES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLDKJDFGEI_GET_POSES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PaintColors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PaintColors { static constexpr ::std::uintptr_t rva = 0xBFC7B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PaintColors"; using Fn = Fn_get_PaintColors; };
    ::Il2CppObject* get_PaintColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLDKJDFGEI_GET_PAINTCOLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLDKJDFGEI_GET_PAINTCOLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectColors = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectColors { static constexpr ::std::uintptr_t rva = 0xBFC7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectColors"; using Fn = Fn_get_EffectColors; };
    ::Il2CppObject* get_EffectColors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLDKJDFGEI_GET_EFFECTCOLORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLDKJDFGEI_GET_EFFECTCOLORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLDKJDFGEI) == 0x28, "JCLDKJDFGEI size mismatch");
static_assert(offsetof(JCLDKJDFGEI, m_EffectColors_k_u_BackingField) == 0x10, "JCLDKJDFGEI.m_EffectColors_k_u_BackingField offset mismatch");
static_assert(offsetof(JCLDKJDFGEI, m_PaintColors_k_u_BackingField) == 0x18, "JCLDKJDFGEI.m_PaintColors_k_u_BackingField offset mismatch");
static_assert(offsetof(JCLDKJDFGEI, m_Poses_k_u_BackingField) == 0x20, "JCLDKJDFGEI.m_Poses_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
