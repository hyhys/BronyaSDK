#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gl/GluttonyProgressLeaderType.h"

#define AJEEKBMHJIP_CTOR_OFFSET UNITYSDK_OFFSET(0x180A2F0)
#define AJEEKBMHJIP_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xC800)
#define AJEEKBMHJIP_GET_ELATIONPOINT_OFFSET UNITYSDK_OFFSET(0x180A310)
#define AJEEKBMHJIP_GET_CRAZYPOINT_OFFSET UNITYSDK_OFFSET(0x180A320)
#define AJEEKBMHJIP_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0x29C20)
#define AJEEKBMHJIP_GET_LEADER_OFFSET UNITYSDK_OFFSET(0x15E40)

namespace offsets {
struct AJEEKBMHJIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74961u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_ElationPoint_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_CrazyPoint_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Progress_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Leader_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x180A2F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xC800u;
    static constexpr ::std::uintptr_t kRva_get_ElationPoint = 0x180A310u;
    static constexpr ::std::uintptr_t kRva_get_CrazyPoint = 0x180A320u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0x29C20u;
    static constexpr ::std::uintptr_t kRva_get_Leader = 0x15E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJEEKBMHJIP_TypeDefinitionIndex = 74961u;
#pragma pack(push, 1)
struct AJEEKBMHJIP {
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::Double m_ElationPoint_k_u_BackingField; // 0x8
    ::System::Double m_CrazyPoint_k_u_BackingField; // 0x10
    ::System::Single m_Progress_k_u_BackingField; // 0x18
    ::RPG::GameCore::GluttonyProgressLeaderType m_Leader_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Double, ::System::Double, ::System::Single, ::RPG::GameCore::GluttonyProgressLeaderType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x180A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Double a2, ::System::Double a3, ::System::Single a4, ::RPG::GameCore::GluttonyProgressLeaderType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Double, ::System::Double, ::System::Single, ::RPG::GameCore::GluttonyProgressLeaderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ElationPoint = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationPoint { static constexpr ::std::uintptr_t rva = 0x180A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationPoint"; using Fn = Fn_get_ElationPoint; };
    ::System::Double get_ElationPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_GET_ELATIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_GET_ELATIONPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrazyPoint = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrazyPoint { static constexpr ::std::uintptr_t rva = 0x180A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrazyPoint"; using Fn = Fn_get_CrazyPoint; };
    ::System::Double get_CrazyPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_GET_CRAZYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_GET_CRAZYPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0x29C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Leader = ::RPG::GameCore::GluttonyProgressLeaderType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Leader { static constexpr ::std::uintptr_t rva = 0x15E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Leader"; using Fn = Fn_get_Leader; };
    ::RPG::GameCore::GluttonyProgressLeaderType get_Leader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJEEKBMHJIP_GET_LEADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GluttonyProgressLeaderType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJEEKBMHJIP_GET_LEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJEEKBMHJIP) == 0x20, "AJEEKBMHJIP size mismatch");
static_assert(offsetof(AJEEKBMHJIP, m_IsShow_k_u_BackingField) == 0x0, "AJEEKBMHJIP.m_IsShow_k_u_BackingField offset mismatch");
static_assert(offsetof(AJEEKBMHJIP, m_ElationPoint_k_u_BackingField) == 0x8, "AJEEKBMHJIP.m_ElationPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(AJEEKBMHJIP, m_CrazyPoint_k_u_BackingField) == 0x10, "AJEEKBMHJIP.m_CrazyPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(AJEEKBMHJIP, m_Progress_k_u_BackingField) == 0x18, "AJEEKBMHJIP.m_Progress_k_u_BackingField offset mismatch");
static_assert(offsetof(AJEEKBMHJIP, m_Leader_k_u_BackingField) == 0x1C, "AJEEKBMHJIP.m_Leader_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
