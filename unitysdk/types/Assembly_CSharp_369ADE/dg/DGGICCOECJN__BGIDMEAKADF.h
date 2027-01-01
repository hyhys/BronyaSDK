#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGICCOECJN_BGIDMEAKADF_CTOR_OFFSET UNITYSDK_OFFSET(0x1035F510)
#define DGGICCOECJN_BGIDMEAKADF_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x10360010)
#define DGGICCOECJN_BGIDMEAKADF_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0x10360020)
#define DGGICCOECJN_BGIDMEAKADF_GET_HASEVEREARNEDBADGE_OFFSET UNITYSDK_OFFSET(0x10360030)
#define DGGICCOECJN_BGIDMEAKADF_SET_HASEVEREARNEDBADGE_OFFSET UNITYSDK_OFFSET(0x10360040)
#define DGGICCOECJN_BGIDMEAKADF_PJFOJFDPDKB_OFFSET UNITYSDK_OFFSET(0x1035FB20)
#define DGGICCOECJN_BGIDMEAKADF_GKLAFAFPLMN_OFFSET UNITYSDK_OFFSET(0x1035FB70)

namespace offsets {
struct DGGICCOECJN__BGIDMEAKADF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65747u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasEverEarnedBadge_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035F510u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0x10360010u;
    static constexpr ::std::uintptr_t kRva_set_MaxLevel = 0x10360020u;
    static constexpr ::std::uintptr_t kRva_get_HasEverEarnedBadge = 0x10360030u;
    static constexpr ::std::uintptr_t kRva_set_HasEverEarnedBadge = 0x10360040u;
    static constexpr ::std::uintptr_t kRva_PJFOJFDPDKB = 0x1035FB20u;
    static constexpr ::std::uintptr_t kRva_GKLAFAFPLMN = 0x1035FB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGICCOECJN__BGIDMEAKADF_TypeDefinitionIndex = 65747u;
#pragma pack(push, 1)
class DGGICCOECJN__BGIDMEAKADF : public ::Il2CppObject {
public:
    ::System::Boolean m_HasEverEarnedBadge_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_MaxLevel_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0x10360010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::Int32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxLevel { static constexpr ::std::uintptr_t rva = 0x10360020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLevel"; using Fn = Fn_set_MaxLevel; };
    ::System::Void set_MaxLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_SET_MAXLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_SET_MAXLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasEverEarnedBadge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEverEarnedBadge { static constexpr ::std::uintptr_t rva = 0x10360030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEverEarnedBadge"; using Fn = Fn_get_HasEverEarnedBadge; };
    ::System::Boolean get_HasEverEarnedBadge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_GET_HASEVEREARNEDBADGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_GET_HASEVEREARNEDBADGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasEverEarnedBadge = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasEverEarnedBadge { static constexpr ::std::uintptr_t rva = 0x10360040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasEverEarnedBadge"; using Fn = Fn_set_HasEverEarnedBadge; };
    ::System::Void set_HasEverEarnedBadge(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_SET_HASEVEREARNEDBADGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_SET_HASEVEREARNEDBADGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJFOJFDPDKB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PJFOJFDPDKB { static constexpr ::std::uintptr_t rva = 0x1035FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFOJFDPDKB"; using Fn = Fn_PJFOJFDPDKB; };
    ::System::Void PJFOJFDPDKB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_PJFOJFDPDKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_PJFOJFDPDKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKLAFAFPLMN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GKLAFAFPLMN { static constexpr ::std::uintptr_t rva = 0x1035FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKLAFAFPLMN"; using Fn = Fn_GKLAFAFPLMN; };
    ::System::Void GKLAFAFPLMN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGICCOECJN_BGIDMEAKADF_GKLAFAFPLMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGICCOECJN_BGIDMEAKADF_GKLAFAFPLMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGICCOECJN__BGIDMEAKADF) == 0x18, "DGGICCOECJN__BGIDMEAKADF size mismatch");
static_assert(offsetof(DGGICCOECJN__BGIDMEAKADF, m_HasEverEarnedBadge_k_u_BackingField) == 0x10, "DGGICCOECJN__BGIDMEAKADF.m_HasEverEarnedBadge_k_u_BackingField offset mismatch");
static_assert(offsetof(DGGICCOECJN__BGIDMEAKADF, m_MaxLevel_k_u_BackingField) == 0x14, "DGGICCOECJN__BGIDMEAKADF.m_MaxLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
