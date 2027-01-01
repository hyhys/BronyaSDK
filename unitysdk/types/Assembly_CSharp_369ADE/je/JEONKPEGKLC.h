#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define JEONKPEGKLC_CTOR_OFFSET UNITYSDK_OFFSET(0xC06F4B0)
#define JEONKPEGKLC_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xC06F4E0)
#define JEONKPEGKLC_GET_OWNERGRAPH_OFFSET UNITYSDK_OFFSET(0xC06F4F0)
#define JEONKPEGKLC_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC06F500)
#define JEONKPEGKLC_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xC06F510)
#define JEONKPEGKLC_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xC06F520)
#define JEONKPEGKLC_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC06F580)
#define JEONKPEGKLC_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xC06F810)
#define JEONKPEGKLC_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0xC06F950)
#define JEONKPEGKLC_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC06F9A0)
#define JEONKPEGKLC_JDPGFIBLFOP_OFFSET UNITYSDK_OFFSET(0xC06F730)

namespace offsets {
struct JEONKPEGKLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55835u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEEOLIHJOIK = 0x10u;
    static constexpr ::std::size_t kField_m_OwnerGraph_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_BJCHCAIMLFE = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x58u;
    static constexpr ::std::size_t kField_m_Entity_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_OIEPFNCCGJP = 0x68u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x69u;
    static constexpr ::std::size_t kField_JIJLLOLONLA = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC06F4B0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xC06F4E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerGraph = 0xC06F4F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xC06F500u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xC06F510u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xC06F520u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC06F580u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xC06F810u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0xC06F950u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC06F9A0u;
    static constexpr ::std::uintptr_t kRva_JDPGFIBLFOP = 0xC06F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEONKPEGKLC_TypeDefinitionIndex = 55835u;
#pragma pack(push, 1)
class JEONKPEGKLC : public ::Il2CppObject {
public:
    ::NNKDKMBKFHC* IEEOLIHJOIK; // 0x10
    ::RPG::GameCore::LevelGraph* m_OwnerGraph_k_u_BackingField; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::MJKLAEILHPK BJCHCAIMLFE; // 0x28
    ::PELKNPKGJJN* IGHAHBNLIJA; // 0x58
    ::RPG::GameCore::GameEntity* m_Entity_k_u_BackingField; // 0x60
    ::System::Boolean OIEPFNCCGJP; // 0x68
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x69
    ::std::uint8_t _pad_0x6A[0x2];
    ::System::UInt32 JIJLLOLONLA; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::PELKNPKGJJN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC06F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::PELKNPKGJJN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::PELKNPKGJJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xC06F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerGraph = ::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGraph { static constexpr ::std::uintptr_t rva = 0xC06F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerGraph"; using Fn = Fn_get_OwnerGraph; };
    ::RPG::GameCore::LevelGraph* get_OwnerGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_GET_OWNERGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_GET_OWNERGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xC06F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xC06F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::NNKDKMBKFHC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xC06F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::NNKDKMBKFHC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NNKDKMBKFHC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC06F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xC06F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0xC06F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC06F9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDPGFIBLFOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDPGFIBLFOP { static constexpr ::std::uintptr_t rva = 0xC06F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDPGFIBLFOP"; using Fn = Fn_JDPGFIBLFOP; };
    ::System::Void JDPGFIBLFOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEONKPEGKLC_JDPGFIBLFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEONKPEGKLC_JDPGFIBLFOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEONKPEGKLC) == 0x70, "JEONKPEGKLC size mismatch");
static_assert(offsetof(JEONKPEGKLC, IEEOLIHJOIK) == 0x10, "JEONKPEGKLC.IEEOLIHJOIK offset mismatch");
static_assert(offsetof(JEONKPEGKLC, m_OwnerGraph_k_u_BackingField) == 0x18, "JEONKPEGKLC.m_OwnerGraph_k_u_BackingField offset mismatch");
static_assert(offsetof(JEONKPEGKLC, EEFMDEHLLFI) == 0x20, "JEONKPEGKLC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JEONKPEGKLC, BJCHCAIMLFE) == 0x28, "JEONKPEGKLC.BJCHCAIMLFE offset mismatch");
static_assert(offsetof(JEONKPEGKLC, IGHAHBNLIJA) == 0x58, "JEONKPEGKLC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JEONKPEGKLC, m_Entity_k_u_BackingField) == 0x60, "JEONKPEGKLC.m_Entity_k_u_BackingField offset mismatch");
static_assert(offsetof(JEONKPEGKLC, OIEPFNCCGJP) == 0x68, "JEONKPEGKLC.OIEPFNCCGJP offset mismatch");
static_assert(offsetof(JEONKPEGKLC, m_IsFinished_k_u_BackingField) == 0x69, "JEONKPEGKLC.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(JEONKPEGKLC, JIJLLOLONLA) == 0x6C, "JEONKPEGKLC.JIJLLOLONLA offset mismatch");
UNITYSDK_DIAG_POP
