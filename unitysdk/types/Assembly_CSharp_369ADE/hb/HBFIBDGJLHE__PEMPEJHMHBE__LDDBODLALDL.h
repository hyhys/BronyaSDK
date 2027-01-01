#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_CTOR_OFFSET UNITYSDK_OFFSET(0x176656B0)
#define HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0x17665AD0)
#define HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_PREFAB_OFFSET UNITYSDK_OFFSET(0x17665AE0)
#define HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x17665AF0)
#define HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x17665B00)

namespace offsets {
struct HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88406u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prefab_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176656B0u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0x17665AD0u;
    static constexpr ::std::uintptr_t kRva_set_Prefab = 0x17665AE0u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0x17665AF0u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0x17665B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL_TypeDefinitionIndex = 88406u;
#pragma pack(push, 1)
class HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL : public ::Il2CppObject {
public:
    ::RPG::Client::CityCarFlow::MonoCityCar* m_Prefab_k_u_BackingField; // 0x10
    ::System::Single m_Weight_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176656B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefab = ::RPG::Client::CityCarFlow::MonoCityCar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0x17665AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::RPG::Client::CityCarFlow::MonoCityCar* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CityCarFlow::MonoCityCar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Prefab = ::System::Void (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCar*, const ::MethodInfo*);
    struct Hook_set_Prefab { static constexpr ::std::uintptr_t rva = 0x17665AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prefab"; using Fn = Fn_set_Prefab; };
    ::System::Void set_Prefab(::RPG::Client::CityCarFlow::MonoCityCar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_PREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CityCarFlow::MonoCityCar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_PREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0x17665AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0x17665B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_PEMPEJHMHBE_LDDBODLALDL_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL) == 0x20, "HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL size mismatch");
static_assert(offsetof(HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL, m_Prefab_k_u_BackingField) == 0x10, "HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL.m_Prefab_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL, m_Weight_k_u_BackingField) == 0x18, "HBFIBDGJLHE__PEMPEJHMHBE__LDDBODLALDL.m_Weight_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
