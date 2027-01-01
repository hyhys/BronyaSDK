#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKHPFFGJFN_CTOR_OFFSET UNITYSDK_OFFSET(0x14B10B40)
#define EAKHPFFGJFN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x14B107F0)
#define EAKHPFFGJFN_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x14B10970)
#define EAKHPFFGJFN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x14B108E0)
#define EAKHPFFGJFN_NOFJENGOJGE_OFFSET UNITYSDK_OFFSET(0x14B10A30)
#define EAKHPFFGJFN_GET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0x14B10B20)
#define EAKHPFFGJFN_SET_BLOCKNEW_OFFSET UNITYSDK_OFFSET(0x14B10B30)

namespace offsets {
struct EAKHPFFGJFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63237u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LCCCBGBIMFA = 0x10u;
    static constexpr ::std::size_t kField_OCCIFHOEJMI = 0x18u;
    static constexpr ::std::size_t kField_m_BlockNew_k_u_BackingField = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B10B40u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x14B107F0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x14B10970u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x14B108E0u;
    static constexpr ::std::uintptr_t kRva_NOFJENGOJGE = 0x14B10A30u;
    static constexpr ::std::uintptr_t kRva_get_BlockNew = 0x14B10B20u;
    static constexpr ::std::uintptr_t kRva_set_BlockNew = 0x14B10B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKHPFFGJFN_TypeDefinitionIndex = 63237u;
#pragma pack(push, 1)
class EAKHPFFGJFN : public ::Il2CppObject {
public:
    ::Il2CppObject* LCCCBGBIMFA; // 0x10
    ::System::Boolean OCCIFHOEJMI; // 0x18
    ::System::Boolean m_BlockNew_k_u_BackingField; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B10B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x14B107F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::LevelPerformanceInitialize* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPerformanceInitialize*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x14B10970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x14B108E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFJENGOJGE = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NOFJENGOJGE { static constexpr ::std::uintptr_t rva = 0x14B10A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFJENGOJGE"; using Fn = Fn_NOFJENGOJGE; };
    ::System::Boolean NOFJENGOJGE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_NOFJENGOJGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_NOFJENGOJGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockNew { static constexpr ::std::uintptr_t rva = 0x14B10B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockNew"; using Fn = Fn_get_BlockNew; };
    ::System::Boolean get_BlockNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_GET_BLOCKNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_GET_BLOCKNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockNew { static constexpr ::std::uintptr_t rva = 0x14B10B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockNew"; using Fn = Fn_set_BlockNew; };
    ::System::Void set_BlockNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKHPFFGJFN_SET_BLOCKNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKHPFFGJFN_SET_BLOCKNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKHPFFGJFN) == 0x20, "EAKHPFFGJFN size mismatch");
static_assert(offsetof(EAKHPFFGJFN, LCCCBGBIMFA) == 0x10, "EAKHPFFGJFN.LCCCBGBIMFA offset mismatch");
static_assert(offsetof(EAKHPFFGJFN, OCCIFHOEJMI) == 0x18, "EAKHPFFGJFN.OCCIFHOEJMI offset mismatch");
static_assert(offsetof(EAKHPFFGJFN, m_BlockNew_k_u_BackingField) == 0x19, "EAKHPFFGJFN.m_BlockNew_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
