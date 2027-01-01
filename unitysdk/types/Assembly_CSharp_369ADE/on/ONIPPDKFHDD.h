#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONIPPDKFHDD_CTOR_OFFSET UNITYSDK_OFFSET(0xD059480)
#define ONIPPDKFHDD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0591E0)
#define ONIPPDKFHDD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xD059520)
#define ONIPPDKFHDD_BPNJBGFNBFB_OFFSET UNITYSDK_OFFSET(0xD0595C0)
#define ONIPPDKFHDD_DNFHGPCAMHH_OFFSET UNITYSDK_OFFSET(0xD059640)
#define ONIPPDKFHDD_ILDHLNIEIKK_OFFSET UNITYSDK_OFFSET(0xD0596C0)
#define ONIPPDKFHDD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD0597A0)
#define ONIPPDKFHDD_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0xD0598B0)
#define ONIPPDKFHDD_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0xD0598C0)
#define ONIPPDKFHDD_GET_ACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0xD0598D0)
#define ONIPPDKFHDD_SET_ACHIEVEMENTID_OFFSET UNITYSDK_OFFSET(0xD0598E0)

namespace offsets {
struct ONIPPDKFHDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63930u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNOJAPCJGLA = 0x10u;
    static constexpr ::std::size_t kField_PCKGADHDJFF = 0x18u;
    static constexpr ::std::size_t kField_m_AchievementID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Disposed_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD059480u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0591E0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xD059520u;
    static constexpr ::std::uintptr_t kRva_BPNJBGFNBFB = 0xD0595C0u;
    static constexpr ::std::uintptr_t kRva_DNFHGPCAMHH = 0xD059640u;
    static constexpr ::std::uintptr_t kRva_ILDHLNIEIKK = 0xD0596C0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD0597A0u;
    static constexpr ::std::uintptr_t kRva_get_Disposed = 0xD0598B0u;
    static constexpr ::std::uintptr_t kRva_set_Disposed = 0xD0598C0u;
    static constexpr ::std::uintptr_t kRva_get_AchievementID = 0xD0598D0u;
    static constexpr ::std::uintptr_t kRva_set_AchievementID = 0xD0598E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONIPPDKFHDD_TypeDefinitionIndex = 63930u;
#pragma pack(push, 1)
class ONIPPDKFHDD : public ::Il2CppObject {
public:
    ::Il2CppObject* NNOJAPCJGLA; // 0x10
    ::Il2CppDictionary<::System::Int32, ::System::Boolean>* PCKGADHDJFF; // 0x18
    ::System::UInt32 m_AchievementID_k_u_BackingField; // 0x20
    ::System::Boolean m_Disposed_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD059480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::ONIPPDKFHDD* (*)(::Il2CppArray<::System::String*>*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0591E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::ONIPPDKFHDD* BPLPBPMEODA(::Il2CppArray<::System::String*>* a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ONIPPDKFHDD* (*)(::Il2CppArray<::System::String*>*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xD059520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPNJBGFNBFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPNJBGFNBFB { static constexpr ::std::uintptr_t rva = 0xD0595C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPNJBGFNBFB"; using Fn = Fn_BPNJBGFNBFB; };
    ::System::Void BPNJBGFNBFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_BPNJBGFNBFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_BPNJBGFNBFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNFHGPCAMHH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNFHGPCAMHH { static constexpr ::std::uintptr_t rva = 0xD059640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNFHGPCAMHH"; using Fn = Fn_DNFHGPCAMHH; };
    ::System::Void DNFHGPCAMHH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_DNFHGPCAMHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_DNFHGPCAMHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDHLNIEIKK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILDHLNIEIKK { static constexpr ::std::uintptr_t rva = 0xD0596C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDHLNIEIKK"; using Fn = Fn_ILDHLNIEIKK; };
    ::System::Boolean ILDHLNIEIKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_ILDHLNIEIKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_ILDHLNIEIKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD0597A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Disposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Disposed { static constexpr ::std::uintptr_t rva = 0xD0598B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Disposed"; using Fn = Fn_get_Disposed; };
    ::System::Boolean get_Disposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_GET_DISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_GET_DISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Disposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Disposed { static constexpr ::std::uintptr_t rva = 0xD0598C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Disposed"; using Fn = Fn_set_Disposed; };
    ::System::Void set_Disposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_SET_DISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_SET_DISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchievementID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchievementID { static constexpr ::std::uintptr_t rva = 0xD0598D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchievementID"; using Fn = Fn_get_AchievementID; };
    ::System::UInt32 get_AchievementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_GET_ACHIEVEMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_GET_ACHIEVEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AchievementID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AchievementID { static constexpr ::std::uintptr_t rva = 0xD0598E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AchievementID"; using Fn = Fn_set_AchievementID; };
    ::System::Void set_AchievementID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONIPPDKFHDD_SET_ACHIEVEMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONIPPDKFHDD_SET_ACHIEVEMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONIPPDKFHDD) == 0x28, "ONIPPDKFHDD size mismatch");
static_assert(offsetof(ONIPPDKFHDD, NNOJAPCJGLA) == 0x10, "ONIPPDKFHDD.NNOJAPCJGLA offset mismatch");
static_assert(offsetof(ONIPPDKFHDD, PCKGADHDJFF) == 0x18, "ONIPPDKFHDD.PCKGADHDJFF offset mismatch");
static_assert(offsetof(ONIPPDKFHDD, m_AchievementID_k_u_BackingField) == 0x20, "ONIPPDKFHDD.m_AchievementID_k_u_BackingField offset mismatch");
static_assert(offsetof(ONIPPDKFHDD, m_Disposed_k_u_BackingField) == 0x24, "ONIPPDKFHDD.m_Disposed_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
