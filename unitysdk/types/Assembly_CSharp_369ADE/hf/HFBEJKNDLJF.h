#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFBEJKNDLJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1771E230)
#define HFBEJKNDLJF_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1771E1D0)
#define HFBEJKNDLJF_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1771E1E0)
#define HFBEJKNDLJF_GET_GROUND_OFFSET UNITYSDK_OFFSET(0x1771E1F0)
#define HFBEJKNDLJF_SET_GROUND_OFFSET UNITYSDK_OFFSET(0x1771E200)
#define HFBEJKNDLJF_GET_BUFFAREA_OFFSET UNITYSDK_OFFSET(0x1771E210)
#define HFBEJKNDLJF_SET_BUFFAREA_OFFSET UNITYSDK_OFFSET(0x1771E220)
#define HFBEJKNDLJF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1771E240)
#define HFBEJKNDLJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1771EBB0)
#define HFBEJKNDLJF_INIT_B_15_0_OFFSET UNITYSDK_OFFSET(0x1771EDD0)
#define HFBEJKNDLJF_INIT_B_15_1_OFFSET UNITYSDK_OFFSET(0x1771EDF0)
#define HFBEJKNDLJF_INIT_B_15_2_OFFSET UNITYSDK_OFFSET(0x1771EE10)

namespace offsets {
struct HFBEJKNDLJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffArea_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x18u;
    static constexpr ::std::size_t kField_m_Ground_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1771E230u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1771E1D0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1771E1E0u;
    static constexpr ::std::uintptr_t kRva_get_Ground = 0x1771E1F0u;
    static constexpr ::std::uintptr_t kRva_set_Ground = 0x1771E200u;
    static constexpr ::std::uintptr_t kRva_get_BuffArea = 0x1771E210u;
    static constexpr ::std::uintptr_t kRva_set_BuffArea = 0x1771E220u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1771E240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1771EBB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_15_0 = 0x1771EDD0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_15_1 = 0x1771EDF0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_15_2 = 0x1771EE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFBEJKNDLJF_TypeDefinitionIndex = 84147u;
#pragma pack(push, 1)
class HFBEJKNDLJF : public ::Il2CppObject {
public:
    using LNMEDPMGCMH = ::HFBEJKNDLJF__LNMEDPMGCMH;
    ::GIJLOICALKG* m_BuffArea_k_u_BackingField; // 0x10
    ::CCEIJBFAOAI* JOKBAPFCJFM; // 0x18
    ::BIKFPBGFCHP* m_Ground_k_u_BackingField; // 0x20
    ::System::Int32 m_Level_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1771E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCEIJBFAOAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1771E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Int32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1771E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ground = ::BIKFPBGFCHP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ground { static constexpr ::std::uintptr_t rva = 0x1771E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ground"; using Fn = Fn_get_Ground; };
    ::BIKFPBGFCHP* get_Ground(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_GET_GROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIKFPBGFCHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_GET_GROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ground = ::System::Void (*)(void*, ::BIKFPBGFCHP*, const ::MethodInfo*);
    struct Hook_set_Ground { static constexpr ::std::uintptr_t rva = 0x1771E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ground"; using Fn = Fn_set_Ground; };
    ::System::Void set_Ground(::BIKFPBGFCHP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_SET_GROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIKFPBGFCHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_SET_GROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffArea = ::GIJLOICALKG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffArea { static constexpr ::std::uintptr_t rva = 0x1771E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffArea"; using Fn = Fn_get_BuffArea; };
    ::GIJLOICALKG* get_BuffArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_GET_BUFFAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIJLOICALKG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_GET_BUFFAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffArea = ::System::Void (*)(void*, ::GIJLOICALKG*, const ::MethodInfo*);
    struct Hook_set_BuffArea { static constexpr ::std::uintptr_t rva = 0x1771E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffArea"; using Fn = Fn_set_BuffArea; };
    ::System::Void set_BuffArea(::GIJLOICALKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_SET_BUFFAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIJLOICALKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_SET_BUFFAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1771E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1771EBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_m_Init_b_u_15_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1771EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__15_0"; using Fn = Fn_m_Init_b_u_15_0; };
    ::System::Void m_Init_b_u_15_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_INIT_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_INIT_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_15_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0x1771EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__15_1"; using Fn = Fn_m_Init_b_u_15_1; };
    ::System::Void m_Init_b_u_15_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_INIT_B_15_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_INIT_B_15_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_15_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_15_2 { static constexpr ::std::uintptr_t rva = 0x1771EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__15_2"; using Fn = Fn_m_Init_b_u_15_2; };
    ::System::Void m_Init_b_u_15_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFBEJKNDLJF_INIT_B_15_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFBEJKNDLJF_INIT_B_15_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFBEJKNDLJF) == 0x30, "HFBEJKNDLJF size mismatch");
static_assert(offsetof(HFBEJKNDLJF, m_BuffArea_k_u_BackingField) == 0x10, "HFBEJKNDLJF.m_BuffArea_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBEJKNDLJF, JOKBAPFCJFM) == 0x18, "HFBEJKNDLJF.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(HFBEJKNDLJF, m_Ground_k_u_BackingField) == 0x20, "HFBEJKNDLJF.m_Ground_k_u_BackingField offset mismatch");
static_assert(offsetof(HFBEJKNDLJF, m_Level_k_u_BackingField) == 0x28, "HFBEJKNDLJF.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
