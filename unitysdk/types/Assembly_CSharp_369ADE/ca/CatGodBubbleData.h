#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBD78B0)
#define RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_CURRENTCNT_OFFSET UNITYSDK_OFFSET(0xDBD78C0)
#define RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_CURRENTCNT_OFFSET UNITYSDK_OFFSET(0xDBD78D0)
#define RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_TARGETCNT_OFFSET UNITYSDK_OFFSET(0xDBD78E0)
#define RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_TARGETCNT_OFFSET UNITYSDK_OFFSET(0xDBD78F0)

namespace RPG::Client::CatGod {
namespace offsets {
struct CatGodBubbleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87104u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentCnt_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetCnt_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBD78B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCnt = 0xDBD78C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCnt = 0xDBD78D0u;
    static constexpr ::std::uintptr_t kRva_get_TargetCnt = 0xDBD78E0u;
    static constexpr ::std::uintptr_t kRva_set_TargetCnt = 0xDBD78F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatGodBubbleData_TypeDefinitionIndex = 87104u;
#pragma pack(push, 1)
class CatGodBubbleData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CurrentCnt_k_u_BackingField; // 0x10
    ::System::UInt32 m_TargetCnt_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBD78B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCnt { static constexpr ::std::uintptr_t rva = 0xDBD78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCnt"; using Fn = Fn_get_CurrentCnt; };
    ::System::UInt32 get_CurrentCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_CURRENTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_CURRENTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentCnt { static constexpr ::std::uintptr_t rva = 0xDBD78D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCnt"; using Fn = Fn_set_CurrentCnt; };
    ::System::Void set_CurrentCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_CURRENTCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_CURRENTCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetCnt { static constexpr ::std::uintptr_t rva = 0xDBD78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetCnt"; using Fn = Fn_get_TargetCnt; };
    ::System::UInt32 get_TargetCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_TARGETCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_GET_TARGETCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetCnt { static constexpr ::std::uintptr_t rva = 0xDBD78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetCnt"; using Fn = Fn_set_TargetCnt; };
    ::System::Void set_TargetCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_TARGETCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CATGOD_CATGODBUBBLEDATA_SET_TARGETCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatGodBubbleData) == 0x18, "CatGodBubbleData size mismatch");
static_assert(offsetof(CatGodBubbleData, m_CurrentCnt_k_u_BackingField) == 0x10, "CatGodBubbleData.m_CurrentCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(CatGodBubbleData, m_TargetCnt_k_u_BackingField) == 0x14, "CatGodBubbleData.m_TargetCnt_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CatGod
