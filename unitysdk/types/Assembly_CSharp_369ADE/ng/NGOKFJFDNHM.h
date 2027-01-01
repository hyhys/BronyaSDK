#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGOKFJFDNHM_CTOR_OFFSET UNITYSDK_OFFSET(0xCC37D70)
#define NGOKFJFDNHM_FOHPJFLDLGG_OFFSET UNITYSDK_OFFSET(0xCC37FD0)
#define NGOKFJFDNHM_LMCKAHPJAEE_OFFSET UNITYSDK_OFFSET(0xCC38020)
#define NGOKFJFDNHM_GET_UNLOCKEDLEVEL_OFFSET UNITYSDK_OFFSET(0xCC380D0)
#define NGOKFJFDNHM_SET_UNLOCKEDLEVEL_OFFSET UNITYSDK_OFFSET(0xCC380E0)

namespace offsets {
struct NGOKFJFDNHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGDKMCJBMCF = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockedLevel_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC37D70u;
    static constexpr ::std::uintptr_t kRva_FOHPJFLDLGG = 0xCC37FD0u;
    static constexpr int kSlot_FOHPJFLDLGG = 5;
    static constexpr ::std::uintptr_t kRva_LMCKAHPJAEE = 0xCC38020u;
    static constexpr int kSlot_LMCKAHPJAEE = 6;
    static constexpr ::std::uintptr_t kRva_get_UnlockedLevel = 0xCC380D0u;
    static constexpr int kSlot_get_UnlockedLevel = 4;
    static constexpr ::std::uintptr_t kRva_set_UnlockedLevel = 0xCC380E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGOKFJFDNHM_TypeDefinitionIndex = 85430u;
#pragma pack(push, 1)
class NGOKFJFDNHM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::PHOJHPMLBCJ*>* GGDKMCJBMCF; // 0x10
    ::System::UInt32 m_UnlockedLevel_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC37D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGOKFJFDNHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGOKFJFDNHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOHPJFLDLGG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FOHPJFLDLGG { static constexpr ::std::uintptr_t rva = 0xCC37FD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FOHPJFLDLGG"; using Fn = Fn_FOHPJFLDLGG; };
    ::System::Void FOHPJFLDLGG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGOKFJFDNHM_FOHPJFLDLGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGOKFJFDNHM_FOHPJFLDLGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FOHPJFLDLGG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LMCKAHPJAEE = ::PHOJHPMLBCJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LMCKAHPJAEE { static constexpr ::std::uintptr_t rva = 0xCC38020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LMCKAHPJAEE"; using Fn = Fn_LMCKAHPJAEE; };
    ::PHOJHPMLBCJ* LMCKAHPJAEE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGOKFJFDNHM_LMCKAHPJAEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHOJHPMLBCJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGOKFJFDNHM_LMCKAHPJAEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PHOJHPMLBCJ* CallVirtual_LMCKAHPJAEE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::PHOJHPMLBCJ*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_UnlockedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedLevel { static constexpr ::std::uintptr_t rva = 0xCC380D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_UnlockedLevel"; using Fn = Fn_get_UnlockedLevel; };
    ::System::UInt32 get_UnlockedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGOKFJFDNHM_GET_UNLOCKEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGOKFJFDNHM_GET_UNLOCKEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockedLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_UnlockedLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockedLevel { static constexpr ::std::uintptr_t rva = 0xCC380E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockedLevel"; using Fn = Fn_set_UnlockedLevel; };
    ::System::Void set_UnlockedLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGOKFJFDNHM_SET_UNLOCKEDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGOKFJFDNHM_SET_UNLOCKEDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGOKFJFDNHM) == 0x20, "NGOKFJFDNHM size mismatch");
static_assert(offsetof(NGOKFJFDNHM, GGDKMCJBMCF) == 0x10, "NGOKFJFDNHM.GGDKMCJBMCF offset mismatch");
static_assert(offsetof(NGOKFJFDNHM, m_UnlockedLevel_k_u_BackingField) == 0x18, "NGOKFJFDNHM.m_UnlockedLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
