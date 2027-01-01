#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDKFEAFGBEF_CTOR_OFFSET UNITYSDK_OFFSET(0x176EB730)
#define HDKFEAFGBEF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176EB440)
#define HDKFEAFGBEF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x176EB6A0)
#define HDKFEAFGBEF_GET_LONGTERMREWARDS_OFFSET UNITYSDK_OFFSET(0x176EB710)
#define HDKFEAFGBEF_SET_LONGTERMREWARDS_OFFSET UNITYSDK_OFFSET(0x176EB720)

namespace offsets {
struct HDKFEAFGBEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70118u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LongTermRewards_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176EB730u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x176EB440u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x176EB6A0u;
    static constexpr ::std::uintptr_t kRva_get_LongTermRewards = 0x176EB710u;
    static constexpr ::std::uintptr_t kRva_set_LongTermRewards = 0x176EB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDKFEAFGBEF_TypeDefinitionIndex = 70118u;
#pragma pack(push, 1)
class HDKFEAFGBEF : public ::Il2CppObject {
public:
    ::Il2CppList<::FCLGAONFCME*>* m_LongTermRewards_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176EB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKFEAFGBEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKFEAFGBEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x176EB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKFEAFGBEF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKFEAFGBEF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x176EB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKFEAFGBEF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKFEAFGBEF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LongTermRewards = ::Il2CppList<::FCLGAONFCME*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTermRewards { static constexpr ::std::uintptr_t rva = 0x176EB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTermRewards"; using Fn = Fn_get_LongTermRewards; };
    ::Il2CppList<::FCLGAONFCME*>* get_LongTermRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKFEAFGBEF_GET_LONGTERMREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FCLGAONFCME*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKFEAFGBEF_GET_LONGTERMREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LongTermRewards = ::System::Void (*)(void*, ::Il2CppList<::FCLGAONFCME*>*, const ::MethodInfo*);
    struct Hook_set_LongTermRewards { static constexpr ::std::uintptr_t rva = 0x176EB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LongTermRewards"; using Fn = Fn_set_LongTermRewards; };
    ::System::Void set_LongTermRewards(::Il2CppList<::FCLGAONFCME*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDKFEAFGBEF_SET_LONGTERMREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FCLGAONFCME*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDKFEAFGBEF_SET_LONGTERMREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDKFEAFGBEF) == 0x18, "HDKFEAFGBEF size mismatch");
static_assert(offsetof(HDKFEAFGBEF, m_LongTermRewards_k_u_BackingField) == 0x10, "HDKFEAFGBEF.m_LongTermRewards_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
