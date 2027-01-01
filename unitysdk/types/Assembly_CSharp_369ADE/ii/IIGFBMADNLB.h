#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeReasonMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayChangeTypeMask.h"

#define IIGFBMADNLB_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBBB60)
#define IIGFBMADNLB_GET_LOCKKEY_OFFSET UNITYSDK_OFFSET(0xBDBB5C0)
#define IIGFBMADNLB_SET_LOCKKEY_OFFSET UNITYSDK_OFFSET(0xBDBB5D0)
#define IIGFBMADNLB_OGADKAPHHFD_OFFSET UNITYSDK_OFFSET(0xBDBB5E0)
#define IIGFBMADNLB_CLEKEFOPJEO_OFFSET UNITYSDK_OFFSET(0xBDBB660)
#define IIGFBMADNLB_AODGNFHAPBL_OFFSET UNITYSDK_OFFSET(0xBDBB720)

namespace offsets {
struct IIGFBMADNLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57454u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x10u;
    static constexpr ::std::size_t kField_JGCIICKCGJA = 0x18u;
    static constexpr ::std::size_t kField_NBOHOMJKOJH = 0x20u;
    static constexpr ::std::size_t kField_m_LockKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_JCBAHCGLNLP = 0x30u;
    static constexpr ::std::size_t kField_LHECFFMIBNL = 0x31u;
    static constexpr ::std::size_t kField_EHIGPNKFIGJ = 0x32u;
    static constexpr ::std::size_t kField_AFAAIDLOEHE = 0x34u;
    static constexpr ::std::size_t kField_OLBPNAHNNKD = 0x36u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBBB60u;
    static constexpr ::std::uintptr_t kRva_get_LockKey = 0xBDBB5C0u;
    static constexpr ::std::uintptr_t kRva_set_LockKey = 0xBDBB5D0u;
    static constexpr ::std::uintptr_t kRva_OGADKAPHHFD = 0xBDBB5E0u;
    static constexpr ::std::uintptr_t kRva_CLEKEFOPJEO = 0xBDBB660u;
    static constexpr ::std::uintptr_t kRva_AODGNFHAPBL = 0xBDBB720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIGFBMADNLB_TypeDefinitionIndex = 57454u;
#pragma pack(push, 1)
class IIGFBMADNLB : public ::Il2CppObject {
public:
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x10
    ::RPG::GameCore::TargetEvaluator* JGCIICKCGJA; // 0x18
    ::Il2CppList<::System::UInt32>* NBOHOMJKOJH; // 0x20
    ::System::String* m_LockKey_k_u_BackingField; // 0x28
    ::System::Boolean JCBAHCGLNLP; // 0x30
    ::System::Boolean LHECFFMIBNL; // 0x31
    ::RPG::GameCore::ActionDelayChangeReasonMask EHIGPNKFIGJ; // 0x32
    ::RPG::GameCore::ActionDelayChangeTypeMask AFAAIDLOEHE; // 0x34
    ::RPG::GameCore::ActionDelayChangeTypeMask OLBPNAHNNKD; // 0x36
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockKey { static constexpr ::std::uintptr_t rva = 0xBDBB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockKey"; using Fn = Fn_get_LockKey; };
    ::System::String* get_LockKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_GET_LOCKKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_GET_LOCKKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LockKey { static constexpr ::std::uintptr_t rva = 0xBDBB5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockKey"; using Fn = Fn_set_LockKey; };
    ::System::Void set_LockKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_SET_LOCKKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_SET_LOCKKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGADKAPHHFD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OGADKAPHHFD { static constexpr ::std::uintptr_t rva = 0xBDBB5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGADKAPHHFD"; using Fn = Fn_OGADKAPHHFD; };
    ::System::Void OGADKAPHHFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_OGADKAPHHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_OGADKAPHHFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEKEFOPJEO = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CLEKEFOPJEO { static constexpr ::std::uintptr_t rva = 0xBDBB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEKEFOPJEO"; using Fn = Fn_CLEKEFOPJEO; };
    ::System::Boolean CLEKEFOPJEO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_CLEKEFOPJEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_CLEKEFOPJEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AODGNFHAPBL = ::System::Boolean (*)(void*, ::RPG::GameCore::ActionDelayChangeReason, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayChangeTypeMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AODGNFHAPBL { static constexpr ::std::uintptr_t rva = 0xBDBB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODGNFHAPBL"; using Fn = Fn_AODGNFHAPBL; };
    ::System::Boolean AODGNFHAPBL(::RPG::GameCore::ActionDelayChangeReason a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::ActionDelayChangeTypeMask a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIGFBMADNLB_AODGNFHAPBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActionDelayChangeReason, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::ActionDelayChangeTypeMask, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIGFBMADNLB_AODGNFHAPBL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIGFBMADNLB) == 0x38, "IIGFBMADNLB size mismatch");
static_assert(offsetof(IIGFBMADNLB, BKIFMPHBIAK) == 0x10, "IIGFBMADNLB.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(IIGFBMADNLB, JGCIICKCGJA) == 0x18, "IIGFBMADNLB.JGCIICKCGJA offset mismatch");
static_assert(offsetof(IIGFBMADNLB, NBOHOMJKOJH) == 0x20, "IIGFBMADNLB.NBOHOMJKOJH offset mismatch");
static_assert(offsetof(IIGFBMADNLB, m_LockKey_k_u_BackingField) == 0x28, "IIGFBMADNLB.m_LockKey_k_u_BackingField offset mismatch");
static_assert(offsetof(IIGFBMADNLB, JCBAHCGLNLP) == 0x30, "IIGFBMADNLB.JCBAHCGLNLP offset mismatch");
static_assert(offsetof(IIGFBMADNLB, LHECFFMIBNL) == 0x31, "IIGFBMADNLB.LHECFFMIBNL offset mismatch");
static_assert(offsetof(IIGFBMADNLB, EHIGPNKFIGJ) == 0x32, "IIGFBMADNLB.EHIGPNKFIGJ offset mismatch");
static_assert(offsetof(IIGFBMADNLB, AFAAIDLOEHE) == 0x34, "IIGFBMADNLB.AFAAIDLOEHE offset mismatch");
static_assert(offsetof(IIGFBMADNLB, OLBPNAHNNKD) == 0x36, "IIGFBMADNLB.OLBPNAHNNKD offset mismatch");
UNITYSDK_DIAG_POP
