#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingPauseReason.h"

#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xEC20)
#define BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_REASON_OFFSET UNITYSDK_OFFSET(0xEE50)

namespace offsets {
struct BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82748u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xEE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP_TypeDefinitionIndex = 82748u;
#pragma pack(push, 1)
struct BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP {
    ::System::UInt32 m_Version_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason m_Reason_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Version = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::UInt32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Reason = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMJNHNJGDDC_BJEAAEAKFLC_AAPLOBEBNEP_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP) == 0x8, "BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP size mismatch");
static_assert(offsetof(BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP, m_Version_k_u_BackingField) == 0x0, "BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP, m_Reason_k_u_BackingField) == 0x4, "BMJNHNJGDDC__BJEAAEAKFLC__AAPLOBEBNEP.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
