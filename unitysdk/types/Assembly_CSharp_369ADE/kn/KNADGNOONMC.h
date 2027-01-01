#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNADGNOONMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC4CB960)
#define KNADGNOONMC_GET_ID_OFFSET UNITYSDK_OFFSET(0xC4CB920)
#define KNADGNOONMC_SET_ID_OFFSET UNITYSDK_OFFSET(0xC4CB930)
#define KNADGNOONMC_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xC4CB940)
#define KNADGNOONMC_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xC4CB950)

namespace offsets {
struct KNADGNOONMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66469u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4CB960u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC4CB920u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xC4CB930u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xC4CB940u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xC4CB950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNADGNOONMC_TypeDefinitionIndex = 66469u;
#pragma pack(push, 1)
class KNADGNOONMC : public ::Il2CppObject {
public:
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4CB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNADGNOONMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNADGNOONMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC4CB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNADGNOONMC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNADGNOONMC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xC4CB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNADGNOONMC_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNADGNOONMC_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xC4CB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNADGNOONMC_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNADGNOONMC_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xC4CB950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNADGNOONMC_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNADGNOONMC_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNADGNOONMC) == 0x18, "KNADGNOONMC size mismatch");
static_assert(offsetof(KNADGNOONMC, m_StageID_k_u_BackingField) == 0x10, "KNADGNOONMC.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(KNADGNOONMC, m_ID_k_u_BackingField) == 0x14, "KNADGNOONMC.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
