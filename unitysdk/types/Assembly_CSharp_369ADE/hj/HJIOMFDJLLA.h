#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJIOMFDJLLA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define HJIOMFDJLLA_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x9B00)

namespace offsets {
struct HJIOMFDJLLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56293u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x0u;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x8u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x10u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0x9AF0u;
    static constexpr int kSlot_get_ParamList = 4;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0x9B00u;
    static constexpr int kSlot_set_ParamList = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJIOMFDJLLA_TypeDefinitionIndex = 56293u;
#pragma pack(push, 1)
struct HJIOMFDJLLA {
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x0
    ::RPG::GameCore::GameEntity* MIAJNJNECOG; // 0x8
    ::System::String* KDHPKOFLNFM; // 0x10
    ::KCFOCCAGGAN* m_ParamList_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ParamList = ::KCFOCCAGGAN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::KCFOCCAGGAN* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIOMFDJLLA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCFOCCAGGAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIOMFDJLLA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KCFOCCAGGAN* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::KCFOCCAGGAN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::KCFOCCAGGAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJIOMFDJLLA_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCFOCCAGGAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJIOMFDJLLA_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ParamList(::KCFOCCAGGAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJIOMFDJLLA) == 0x20, "HJIOMFDJLLA size mismatch");
static_assert(offsetof(HJIOMFDJLLA, GPKCGOLOJKC) == 0x0, "HJIOMFDJLLA.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(HJIOMFDJLLA, MIAJNJNECOG) == 0x8, "HJIOMFDJLLA.MIAJNJNECOG offset mismatch");
static_assert(offsetof(HJIOMFDJLLA, KDHPKOFLNFM) == 0x10, "HJIOMFDJLLA.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(HJIOMFDJLLA, m_ParamList_k_u_BackingField) == 0x18, "HJIOMFDJLLA.m_ParamList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
