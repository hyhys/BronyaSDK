#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"

#define NIGPMAJAGDH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC79950)
#define NIGPMAJAGDH_GET_START_OFFSET UNITYSDK_OFFSET(0xCC79A50)
#define NIGPMAJAGDH_GET_MID_OFFSET UNITYSDK_OFFSET(0xCC79A60)
#define NIGPMAJAGDH_GET_END_OFFSET UNITYSDK_OFFSET(0xCC79A70)
#define NIGPMAJAGDH_GET_CLIP_OFFSET UNITYSDK_OFFSET(0xCC79A80)
#define NIGPMAJAGDH_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xCC79A90)

namespace offsets {
struct NIGPMAJAGDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51652u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Clip_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_End_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Start_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Mid_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC79950u;
    static constexpr ::std::uintptr_t kRva_get_Start = 0xCC79A50u;
    static constexpr ::std::uintptr_t kRva_get_Mid = 0xCC79A60u;
    static constexpr ::std::uintptr_t kRva_get_End = 0xCC79A70u;
    static constexpr ::std::uintptr_t kRva_get_Clip = 0xCC79A80u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xCC79A90u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIGPMAJAGDH_TypeDefinitionIndex = 51652u;
#pragma pack(push, 1)
class NIGPMAJAGDH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::NIGPMAJAGDH__u_u_c_u_DisplayClass13_0;
    ::Il2CppObject* m_Clip_k_u_BackingField; // 0x10
    ::Il2CppObject* m_End_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Start_k_u_BackingField; // 0x20
    ::Il2CppObject* m_Mid_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC79950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Start = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0xCC79A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::Il2CppObject* get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_GET_START_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Mid = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mid { static constexpr ::std::uintptr_t rva = 0xCC79A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mid"; using Fn = Fn_get_Mid; };
    ::Il2CppObject* get_Mid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_GET_MID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_GET_MID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_End = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_End { static constexpr ::std::uintptr_t rva = 0xCC79A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_End"; using Fn = Fn_get_End; };
    ::Il2CppObject* get_End(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_GET_END_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_GET_END_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Clip = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Clip { static constexpr ::std::uintptr_t rva = 0xCC79A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Clip"; using Fn = Fn_get_Clip; };
    ::Il2CppObject* get_Clip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_GET_CLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_GET_CLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xCC79A90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIGPMAJAGDH_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::BDLLMBMMMJG, ::PNDPEGGBAIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIGPMAJAGDH_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::BDLLMBMMMJG a1, ::PNDPEGGBAIM* a2) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIGPMAJAGDH) == 0x30, "NIGPMAJAGDH size mismatch");
static_assert(offsetof(NIGPMAJAGDH, m_Clip_k_u_BackingField) == 0x10, "NIGPMAJAGDH.m_Clip_k_u_BackingField offset mismatch");
static_assert(offsetof(NIGPMAJAGDH, m_End_k_u_BackingField) == 0x18, "NIGPMAJAGDH.m_End_k_u_BackingField offset mismatch");
static_assert(offsetof(NIGPMAJAGDH, m_Start_k_u_BackingField) == 0x20, "NIGPMAJAGDH.m_Start_k_u_BackingField offset mismatch");
static_assert(offsetof(NIGPMAJAGDH, m_Mid_k_u_BackingField) == 0x28, "NIGPMAJAGDH.m_Mid_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
