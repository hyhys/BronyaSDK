#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_CTOR_OFFSET UNITYSDK_OFFSET(0x17664480)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROADNAME_OFFSET UNITYSDK_OFFSET(0x17664D40)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROADNAME_OFFSET UNITYSDK_OFFSET(0x17664D50)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROAD_OFFSET UNITYSDK_OFFSET(0x17664D60)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROAD_OFFSET UNITYSDK_OFFSET(0x17664D70)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_OBIIJABDNPC_OFFSET UNITYSDK_OFFSET(0x17664320)
#define HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_NHONNHCIOOJ_OFFSET UNITYSDK_OFFSET(0x176643A0)

namespace offsets {
struct HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RoadName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Road_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17664480u;
    static constexpr ::std::uintptr_t kRva_get_RoadName = 0x17664D40u;
    static constexpr ::std::uintptr_t kRva_set_RoadName = 0x17664D50u;
    static constexpr ::std::uintptr_t kRva_get_Road = 0x17664D60u;
    static constexpr ::std::uintptr_t kRva_set_Road = 0x17664D70u;
    static constexpr ::std::uintptr_t kRva_OBIIJABDNPC = 0x17664320u;
    static constexpr ::std::uintptr_t kRva_NHONNHCIOOJ = 0x176643A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD_TypeDefinitionIndex = 88415u;
#pragma pack(push, 1)
class HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD : public ::Il2CppObject {
public:
    ::System::String* m_RoadName_k_u_BackingField; // 0x10
    ::HBFIBDGJLHE__PAMCCLAJCGK* m_Road_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17664480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoadName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoadName { static constexpr ::std::uintptr_t rva = 0x17664D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoadName"; using Fn = Fn_get_RoadName; };
    ::System::String* get_RoadName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROADNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROADNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoadName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RoadName { static constexpr ::std::uintptr_t rva = 0x17664D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoadName"; using Fn = Fn_set_RoadName; };
    ::System::Void set_RoadName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROADNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROADNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Road = ::HBFIBDGJLHE__PAMCCLAJCGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Road { static constexpr ::std::uintptr_t rva = 0x17664D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Road"; using Fn = Fn_get_Road; };
    ::HBFIBDGJLHE__PAMCCLAJCGK* get_Road(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFIBDGJLHE__PAMCCLAJCGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_GET_ROAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Road = ::System::Void (*)(void*, ::HBFIBDGJLHE__PAMCCLAJCGK*, const ::MethodInfo*);
    struct Hook_set_Road { static constexpr ::std::uintptr_t rva = 0x17664D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Road"; using Fn = Fn_set_Road; };
    ::System::Void set_Road(::HBFIBDGJLHE__PAMCCLAJCGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBFIBDGJLHE__PAMCCLAJCGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_SET_ROAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBIIJABDNPC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBIIJABDNPC { static constexpr ::std::uintptr_t rva = 0x17664320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIIJABDNPC"; using Fn = Fn_OBIIJABDNPC; };
    ::System::Single OBIIJABDNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_OBIIJABDNPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_OBIIJABDNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHONNHCIOOJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NHONNHCIOOJ { static constexpr ::std::uintptr_t rva = 0x176643A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHONNHCIOOJ"; using Fn = Fn_NHONNHCIOOJ; };
    ::System::Single NHONNHCIOOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_NHONNHCIOOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBFIBDGJLHE_LPFAAFCEJOO_IOAIKIMHLAD_NHONNHCIOOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD) == 0x20, "HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD size mismatch");
static_assert(offsetof(HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD, m_RoadName_k_u_BackingField) == 0x10, "HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD.m_RoadName_k_u_BackingField offset mismatch");
static_assert(offsetof(HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD, m_Road_k_u_BackingField) == 0x18, "HBFIBDGJLHE__LPFAAFCEJOO__IOAIKIMHLAD.m_Road_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
