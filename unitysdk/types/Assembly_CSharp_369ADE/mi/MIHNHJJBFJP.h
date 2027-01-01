#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHNHJJBFJP_CTOR_OFFSET UNITYSDK_OFFSET(0xC99CA10)
#define MIHNHJJBFJP_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xC99C780)
#define MIHNHJJBFJP_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xC99C790)
#define MIHNHJJBFJP_GET_LEVELENDMAP_OFFSET UNITYSDK_OFFSET(0xC99C7A0)
#define MIHNHJJBFJP_SET_LEVELENDMAP_OFFSET UNITYSDK_OFFSET(0xC99C7B0)
#define MIHNHJJBFJP_MAEBCOBCALB_OFFSET UNITYSDK_OFFSET(0xC99C7C0)
#define MIHNHJJBFJP_PLGEBDDNCKC_OFFSET UNITYSDK_OFFSET(0xC99C870)

namespace offsets {
struct MIHNHJJBFJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66504u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelEndMap_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99CA10u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xC99C780u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xC99C790u;
    static constexpr ::std::uintptr_t kRva_get_LevelEndMap = 0xC99C7A0u;
    static constexpr ::std::uintptr_t kRva_set_LevelEndMap = 0xC99C7B0u;
    static constexpr ::std::uintptr_t kRva_MAEBCOBCALB = 0xC99C7C0u;
    static constexpr ::std::uintptr_t kRva_PLGEBDDNCKC = 0xC99C870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHNHJJBFJP_TypeDefinitionIndex = 66504u;
#pragma pack(push, 1)
class MIHNHJJBFJP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>* m_LevelEndMap_k_u_BackingField; // 0x10
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xC99C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xC99C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelEndMap = ::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelEndMap { static constexpr ::std::uintptr_t rva = 0xC99C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelEndMap"; using Fn = Fn_get_LevelEndMap; };
    ::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>* get_LevelEndMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_GET_LEVELENDMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_GET_LEVELENDMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelEndMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>*, const ::MethodInfo*);
    struct Hook_set_LevelEndMap { static constexpr ::std::uintptr_t rva = 0xC99C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelEndMap"; using Fn = Fn_set_LevelEndMap; };
    ::System::Void set_LevelEndMap(::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_SET_LEVELENDMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::OHKGNIAAAAM*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_SET_LEVELENDMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAEBCOBCALB = ::OHKGNIAAAAM* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MAEBCOBCALB { static constexpr ::std::uintptr_t rva = 0xC99C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAEBCOBCALB"; using Fn = Fn_MAEBCOBCALB; };
    ::OHKGNIAAAAM* MAEBCOBCALB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_MAEBCOBCALB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHKGNIAAAAM* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_MAEBCOBCALB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLGEBDDNCKC = ::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*);
    struct Hook_PLGEBDDNCKC { static constexpr ::std::uintptr_t rva = 0xC99C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLGEBDDNCKC"; using Fn = Fn_PLGEBDDNCKC; };
    ::System::Void PLGEBDDNCKC(::AAOADDHLOJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHNHJJBFJP_PLGEBDDNCKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAOADDHLOJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHNHJJBFJP_PLGEBDDNCKC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHNHJJBFJP) == 0x20, "MIHNHJJBFJP size mismatch");
static_assert(offsetof(MIHNHJJBFJP, m_LevelEndMap_k_u_BackingField) == 0x10, "MIHNHJJBFJP.m_LevelEndMap_k_u_BackingField offset mismatch");
static_assert(offsetof(MIHNHJJBFJP, m_MapID_k_u_BackingField) == 0x18, "MIHNHJJBFJP.m_MapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
