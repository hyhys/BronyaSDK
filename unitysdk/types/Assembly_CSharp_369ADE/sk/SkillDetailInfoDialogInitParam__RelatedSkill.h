#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_RELATEDSKILLDETAILPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF506690)

namespace RPG::Client {
namespace offsets {
struct SkillDetailInfoDialogInitParam__RelatedSkillDetailParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75379u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DescParamList = 0x10u;
    static constexpr ::std::size_t kField_SimpleExtraEffectIDList = 0x18u;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF506690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillDetailInfoDialogInitParam__RelatedSkillDetailParam_TypeDefinitionIndex = 75379u;
#pragma pack(push, 1)
class SkillDetailInfoDialogInitParam__RelatedSkillDetailParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* DescParamList; // 0x10
    ::Il2CppArray<::System::UInt32>* SimpleExtraEffectIDList; // 0x18
    ::RPG::Client::TextID Title; // 0x20
    ::RPG::Client::TextID Desc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF506690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_RELATEDSKILLDETAILPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLDETAILINFODIALOGINITPARAM_RELATEDSKILLDETAILPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillDetailInfoDialogInitParam__RelatedSkillDetailParam) == 0x40, "SkillDetailInfoDialogInitParam__RelatedSkillDetailParam size mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam__RelatedSkillDetailParam, DescParamList) == 0x10, "SkillDetailInfoDialogInitParam__RelatedSkillDetailParam.DescParamList offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam__RelatedSkillDetailParam, SimpleExtraEffectIDList) == 0x18, "SkillDetailInfoDialogInitParam__RelatedSkillDetailParam.SimpleExtraEffectIDList offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam__RelatedSkillDetailParam, Title) == 0x20, "SkillDetailInfoDialogInitParam__RelatedSkillDetailParam.Title offset mismatch");
static_assert(offsetof(SkillDetailInfoDialogInitParam__RelatedSkillDetailParam, Desc) == 0x30, "SkillDetailInfoDialogInitParam__RelatedSkillDetailParam.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
