#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OEILHGDCKFM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF04520)
#define OEILHGDCKFM_GET_TARGETSKILLID_OFFSET UNITYSDK_OFFSET(0xCF04530)
#define OEILHGDCKFM_GET_TARGETDICEINDEX_OFFSET UNITYSDK_OFFSET(0xCF04540)

namespace offsets {
struct OEILHGDCKFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86522u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetDiceIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TargetSkillID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF04520u;
    static constexpr ::std::uintptr_t kRva_get_TargetSkillID = 0xCF04530u;
    static constexpr ::std::uintptr_t kRva_get_TargetDiceIndex = 0xCF04540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEILHGDCKFM_TypeDefinitionIndex = 86522u;
#pragma pack(push, 1)
class OEILHGDCKFM : public ::Il2CppObject {
public:
    ::System::Int32 m_TargetDiceIndex_k_u_BackingField; // 0x10
    ::System::UInt32 m_TargetSkillID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF04520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEILHGDCKFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEILHGDCKFM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetSkillID { static constexpr ::std::uintptr_t rva = 0xCF04530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetSkillID"; using Fn = Fn_get_TargetSkillID; };
    ::System::UInt32 get_TargetSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEILHGDCKFM_GET_TARGETSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEILHGDCKFM_GET_TARGETSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetDiceIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetDiceIndex { static constexpr ::std::uintptr_t rva = 0xCF04540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetDiceIndex"; using Fn = Fn_get_TargetDiceIndex; };
    ::System::Int32 get_TargetDiceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEILHGDCKFM_GET_TARGETDICEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEILHGDCKFM_GET_TARGETDICEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEILHGDCKFM) == 0x18, "OEILHGDCKFM size mismatch");
static_assert(offsetof(OEILHGDCKFM, m_TargetDiceIndex_k_u_BackingField) == 0x10, "OEILHGDCKFM.m_TargetDiceIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(OEILHGDCKFM, m_TargetSkillID_k_u_BackingField) == 0x14, "OEILHGDCKFM.m_TargetSkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
