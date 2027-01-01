#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooPreparationDecision.h"

#define ENDIJMNBDHP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F7CFF0)
#define ENDIJMNBDHP_GET_DECISION_OFFSET UNITYSDK_OFFSET(0x16F7CFD0)
#define ENDIJMNBDHP_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x16F7CFE0)

namespace offsets {
struct ENDIJMNBDHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Response_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Decision_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F7CFF0u;
    static constexpr ::std::uintptr_t kRva_get_Decision = 0x16F7CFD0u;
    static constexpr ::std::uintptr_t kRva_get_Response = 0x16F7CFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDIJMNBDHP_TypeDefinitionIndex = 87762u;
#pragma pack(push, 1)
class ENDIJMNBDHP : public ::Il2CppObject {
public:
    ::BOBEICIPCNK* m_Response_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityBangboo::BangbooPreparationDecision m_Decision_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationDecision, ::BOBEICIPCNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F7CFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityBangboo::BangbooPreparationDecision a1, ::BOBEICIPCNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDIJMNBDHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityBangboo::BangbooPreparationDecision, ::BOBEICIPCNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDIJMNBDHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Decision = ::RPG::Client::ActivityBangboo::BangbooPreparationDecision (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decision { static constexpr ::std::uintptr_t rva = 0x16F7CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decision"; using Fn = Fn_get_Decision; };
    ::RPG::Client::ActivityBangboo::BangbooPreparationDecision get_Decision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDIJMNBDHP_GET_DECISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBangboo::BangbooPreparationDecision (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDIJMNBDHP_GET_DECISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Response = ::BOBEICIPCNK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Response { static constexpr ::std::uintptr_t rva = 0x16F7CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Response"; using Fn = Fn_get_Response; };
    ::BOBEICIPCNK* get_Response(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDIJMNBDHP_GET_RESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BOBEICIPCNK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDIJMNBDHP_GET_RESPONSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDIJMNBDHP) == 0x20, "ENDIJMNBDHP size mismatch");
static_assert(offsetof(ENDIJMNBDHP, m_Response_k_u_BackingField) == 0x10, "ENDIJMNBDHP.m_Response_k_u_BackingField offset mismatch");
static_assert(offsetof(ENDIJMNBDHP, m_Decision_k_u_BackingField) == 0x18, "ENDIJMNBDHP.m_Decision_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
